#!/usr/bin/env python3
"""Config checks that HEMTT does not do (yet).

Run after `hemtt build`. Unpacks the built PBOs with `hemtt utils pbo unpack -r`,
merges every addon's config the way the engine would, and checks:

  1. references    - strings naming a synixe_armoury_ class that does not exist
  2. unreachable   - scope 2 magazines that no weapon or magwell can load
  3. count         - "NRnd" in displayName differs from the resolved count

Exits non-zero if anything is found. See hemtt.md for the background.

Usage: python tools/config_lint.py [build_dir]   (default: .hemttout/build)
"""

import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

PREFIX = "synixe_armoury_"

# Magazines that are intentionally not loadable by any weapon.
UNREACHABLE_ALLOWED = {
    "synixe_armoury_10mm_ball_special",  # mission item, no 10mm weapon exists
}

# property -> root class the referenced name must exist in
REFERENCE_PROPS = {
    "ammo": "cfgammo",
    "submunitionammo": "cfgammo",
    "magazines": "cfgmagazines",
    "defaultmagazine": "cfgmagazines",
    "ace_explosives_magazine": "cfgmagazines",
    "baseweapon": "cfgweapons",
    "assembleto": "cfgvehicles",
    "dissasembleto": "cfgvehicles",
}

# ---------------------------------------------------------------- parsing

TOKEN = re.compile(r'\s*(?:(//[^\n]*)|("(?:[^"]|"")*")|(\w+\[\])|([\w.\-+]+)|([{}:;=,]))', re.S)


def tokens(text):
    pos = 0
    while pos < len(text):
        match = TOKEN.match(text, pos)
        if not match or match.end() == pos:
            if not text[pos:].strip():
                return
            pos += 1
            continue
        pos = match.end()
        if match.group(1):
            continue
        yield next(g for g in match.groups()[1:] if g is not None)


def new_class(name, parent, declared_only=False):
    return {"name": name, "parent": parent, "declared": declared_only, "props": {}, "append": set(), "classes": {}}


def parse_body(toks):
    node = new_class(None, None)
    for tok in toks:
        if tok == "}":
            next(toks)  # ;
            return node
        if tok == "class":
            name = next(toks)
            parent = None
            nxt = next(toks)
            if nxt == ":":
                parent = next(toks)
                nxt = next(toks)
            if nxt == ";":
                node["classes"].setdefault(name.lower(), new_class(name, parent, True))
                continue
            child = parse_body(toks)
            child["name"], child["parent"] = name, parent
            node["classes"][name.lower()] = child
            continue
        if tok == "delete":
            next(toks)
            next(toks)
            continue
        key, op = tok, next(toks)
        if key.endswith("[]"):
            if op == "+":
                next(toks)  # =
                node["append"].add(key[:-2].lower())
            next(toks)  # {
            values, depth = [], 1
            for value in toks:
                if value == "{":
                    depth += 1
                elif value == "}":
                    depth -= 1
                    if depth == 0:
                        break
                elif value != ",":
                    values.append(value.strip('"'))
            next(toks)  # ;
            node["props"][key[:-2].lower()] = values
        else:
            value = next(toks)
            next(toks)  # ;
            node["props"][key.lower()] = value.strip('"')
    return node


def merge(into, other):
    """Merge a reopened class into an existing one, like the engine does."""
    if other["declared"]:
        return
    if into["declared"]:
        into["declared"] = False
        into["parent"] = other["parent"]
    for key, value in other["props"].items():
        existing = into["props"].get(key)
        if key in other["append"] and isinstance(existing, list):
            into["props"][key] = existing + value  # `+=` appends across addons
        else:
            into["props"][key] = value
    for key, child in other["classes"].items():
        if key in into["classes"]:
            merge(into["classes"][key], child)
        else:
            into["classes"][key] = child


# ---------------------------------------------------------------- loading

def load(build_dir):
    pbos = sorted(Path(build_dir, "addons").glob("*.pbo"))
    if not pbos:
        sys.exit(f"no PBOs in {build_dir}/addons, run `hemtt build` first")
    work = Path(tempfile.mkdtemp(prefix="config_lint_"))
    try:
        for pbo in pbos:
            subprocess.run(
                ["hemtt", "utils", "pbo", "unpack", "-r", str(pbo), str(work / pbo.stem)],
                check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
            )
        # Parent addons before their sub-addons, which is the order
        # requiredAddons gives in this project.
        configs = sorted(work.rglob("config.cpp"), key=lambda p: len(p.parts))
        root = new_class("root", None)
        sources = {}
        for path in configs:
            tree = parse_body(tokens(path.read_text(encoding="utf-8", errors="replace") + "\n};"))
            rel = path.relative_to(work).as_posix()
            for section, cls in tree["classes"].items():
                for key, child in cls["classes"].items():
                    if not child["declared"]:
                        sources.setdefault((section, key), rel)
            merge(root, tree)
        return root, sources
    finally:
        shutil.rmtree(work, ignore_errors=True)


def resolve(section, key, prop, depth=0):
    """Look up prop through inheritance. Returns (value, defining_class, external)."""
    cls = section["classes"].get(key)
    if cls is None or depth > 64:
        return None, key, True
    if prop in cls["props"]:
        return cls["props"][prop], key, False
    if cls["declared"] or not cls["parent"]:
        return None, key, cls["declared"]
    return resolve(section, cls["parent"].lower(), prop, depth + 1)


def walk(node):
    yield node
    for child in node["classes"].values():
        yield from walk(child)


# ---------------------------------------------------------------- checks

def main():
    build_dir = sys.argv[1] if len(sys.argv) > 1 else ".hemttout/build"
    root, sources = load(build_dir)
    sections = {k: root["classes"].get(k, new_class(k, None)) for k in
                ("cfgammo", "cfgmagazines", "cfgweapons", "cfgvehicles", "cfgmagazinewells")}
    problems = []

    def where(section, key):
        return sources.get((section, key), "?")

    # 1. references
    for section_name in ("cfgammo", "cfgmagazines", "cfgweapons", "cfgvehicles"):
        for top_key, top in sections[section_name]["classes"].items():
            if top["declared"]:
                continue
            for node in walk(top):
                for prop, target in REFERENCE_PROPS.items():
                    values = node["props"].get(prop)
                    if values is None:
                        continue
                    for value in values if isinstance(values, list) else [values]:
                        if value.lower().startswith(PREFIX) and value.lower() not in sections[target]["classes"]:
                            problems.append(
                                f"references: {where(section_name, top_key)}: {node['name']}.{prop} "
                                f"= {value}, which is not defined in {target}")

    # 2. unreachable magazines
    loadable = set()
    for section in sections.values():
        for top in section["classes"].values():
            for node in walk(top):
                for value in node["props"].get("magazines", []) if isinstance(node["props"].get("magazines"), list) else []:
                    loadable.add(value.lower())
    for well in sections["cfgmagazinewells"]["classes"].values():
        for values in well["props"].values():
            if isinstance(values, list):
                loadable.update(v.lower() for v in values)
    mags = sections["cfgmagazines"]
    for key, mag in mags["classes"].items():
        if mag["declared"] or not key.startswith(PREFIX) or key in loadable or key in UNREACHABLE_ALLOWED:
            continue
        scope, _, _ = resolve(mags, key, "scope")
        if scope is not None and float(scope) >= 2:
            problems.append(f"unreachable: {where('cfgmagazines', key)}: {mag['name']} is scope 2 "
                            f"but no weapon magazines[] or magazine well lists it")

    # 3. count vs displayName
    for key, mag in mags["classes"].items():
        if mag["declared"] or not key.startswith(PREFIX):
            continue
        name, _, _ = resolve(mags, key, "displayname")
        found = re.search(r"(\d+)\s*Rnd", name or "")
        if not found:
            continue
        count, owner, external = resolve(mags, key, "count")
        if external or count is None:
            continue  # only the game knows the count; see hemtt.md
        if int(float(count)) != int(found.group(1)):
            problems.append(f"count: {where('cfgmagazines', key)}: {mag['name']} is named "
                            f"\"{name}\" but count = {count} (set in {owner})")

    for problem in problems:
        print(problem)
    print(f"config_lint: {len(problems)} problem(s)")
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
