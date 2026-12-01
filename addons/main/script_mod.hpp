#define MAINPREFIX s
#define PREFIX synixe_armoury
#define SUBPREFIX addons

#include "script_version.hpp"

// Without these, CBA's script_macros_common.hpp falls back to VERSION 0
#define VERSION MAJOR.MINOR
#define VERSION_STR MAJOR.MINOR.PATCH
#define VERSION_AR MAJOR,MINOR,PATCH
#define VERSION_CONFIG version = VERSION; versionStr = QUOTE(VERSION_STR); versionAr[] = {VERSION_AR}

#define REQUIRED_VERSION 2.16

#ifdef COMPONENT_BEAUTIFIED
    #define COMPONENT_NAME QUOTE(Synixe Armoury - COMPONENT_BEAUTIFIED)
#else
    #define COMPONENT_NAME QUOTE(Synixe Armoury - COMPONENT)
#endif
