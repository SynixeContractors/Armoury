# Ammunition

Replaces the base game, Aegis, Atlas, RF, WS and JCA magazines with Ball, EPR and
AP variants.

- **Ball:** standard rounds.
- **EPR:** better penetration and slightly more damage.
- **AP:** best penetration and slightly more damage again.
- **JHP:** pistol calibers only. Most damage, Ball penetration.

`caliber` only affects penetration of vehicles and terrain objects. `hit` is
raised per type to simulate the real penetration differences. ACE ballistics
come from the ACE class for the same cartridge, unless noted in `CfgAmmo.hpp`.

## Balance

Each cell shows `caliber` / `hit`, and "-" means no such ammo. The values are
taken from the built config, so update this table when either value changes.

### Rifles and machine guns

| Cartridge | Ball | EPR | AP |
| --- | --- | --- | --- |
| 5.45x39 | 0.3 / 10 | 1 / 11 | 1.3 / 11.5 |
| 5.56x45 | 0.4 / 11 | 1.5 / 12 | 2 / 12.5 |
| 5.8x42 | 0.25 / 10 | 1.35 / 10.5 | 1.65 / 11 |
| 6.5x39 | 0.35 / 10.8 | 1.6 / 11.8 | 2 / 12.3 |
| 6.8x43 ¹ | 0.35 / 11 | 1.8 / 12 | 2.3 / 12.5 |
| .300 BLK (JCA) | 0.19 / 12 | 1.2 / 13 | 1.4 / 13.5 |
| 7.62x39 | 0.25 / 11.3 | 1.55 / 12.3 | 1.78 / 12.8 |
| 7.62x51 | 0.28 / 12.8 | 1.85 / 13.8 | 2.3 / 14.3 |
| 7.62x54R | 0.33 / 13 | 2 / 14 | 2.5 / 14.5 |
| .300 WM ¹ | - | 2.2 / 14.5 | 2.6 / 14.9 |
| 9.3x64 | 0.4 / 14 | 2.3 / 14.5 | 2.7 / 14.9 |
| .338 NM | 0.5 / 15 | 2.5 / 16 | 3 / 16 |
| .408 CT | - | 2.6 / 17 | 3.1 / 18 |
| 12.7x99 ¹ | 2 / 20 | - | 8 / 20 |
| 12.7x108 | 2 / 20 | - | 8 / 20 (APDS: 10 / 18) |

### Pistols and SMGs

| Cartridge | Ball | JHP | AP |
| --- | --- | --- | --- |
| 9x18 | 0.1 / 8 | 0.1 / 12 | 1.3 / 9.5 |
| 9x19 | 0.1 / 8 | 0.1 / 12 | 1.3 / 9.5 |
| 9x21 | 0.1 / 8 | 0.1 / 12 | 1.3 / 9.5 |
| .45 ACP | 0.15 / 11 (+P: 0.2 / 11) | 0.15 / 14 | - |
| 10mm | base / 12 | - | - |
| .357 Magnum ¹ | base / 12 | - | - |
| .44 Magnum ¹ | base / 13 | - | - |
| .50 AE (RF) | 1.8 / 10 | 1 / 14 | - |
| 5.7x28 | - | - | 1.5 / 9 |
| 4.6x30 | - | - | 1.5 / 8 |

¹ Defined in `CfgAmmo.hpp`, but no magazine uses it yet.

"base" means the value is inherited from the base game class. 5.7x28 and
4.6x30 only come as AP, because all of their real-world ammunition is
considered AP. 12g is not listed: buckshot and slugs use submunitions.

## Adding a magazine family

A standard family (Ball, Ball tracer, EPR, AP) is a single macro call from
`script_macros.hpp`:

```cpp
MAG_FAMILY_BOX(30Rnd_556x45,_Metal,30Rnd_556x45_Stanag,mass = 8.5;,556x45,5.56mm 30Rnd Metal,5.56x45mm);
```

- Use `MAG_FAMILY_BOX` for magazines with tracers in the last rounds.
- Use `MAG_FAMILY_BELT` for belts and drums with a tracer every 4th round.
- Add the new classes to a magazine well in `magwells/`, or no weapon can load
  them. CI's `tools/config_lint.py` fails the build if you forget.
