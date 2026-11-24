#define MACRO_SCOPE \
    scope = 2; \
    scopeArsenal = 2; \
    author = ECSTRING(main,Author)

#define MACRO_TRACERS \
    model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow.p3d"; \
    tracerEndTime = 1; \
    tracerScale = 0.5; \
    tracerstartTime = 0.05

#define MACRO_65_MAGAZINE_MX_Black \
    hiddenSelections[] = {"camo"}; \
    hiddenSelectionsTextures[] = {"\A3\Weapons_F_EPB\Rifles\MX_Black\Data\XMX_Base_Black_co.paa"}; \
    picture = "\a3\Weapons_F\MagazineProxies\data\UI\icon_30Rnd_65x39_caseless_black_mag_CA.paa"

#define MACRO_65_MAGAZINE_MX_Khaki \
    hiddenSelections[] = {"camo"}; \
    hiddenSelectionsTextures[] = {"\A3\Weapons_F_Exp\Rifles\MX\Data\XMX_Base_khk_co.paa"}; \
    picture = "\a3\Weapons_F\MagazineProxies\data\UI\icon_30Rnd_65x39_caseless_khaki_mag_CA.paa"

#define MACRO_65_MAGAZINE_MX_LSW_Black \
    hiddenSelections[] = {"camo"}; \
    hiddenSelectionsTextures[] = {"\A3\Weapons_F_EPB\Rifles\MX_Black\Data\XMX_lmg_Black_co.paa"}; \
    picture = "\a3\Weapons_F\MagazineProxies\data\UI\icon_100Rnd_65x39_caseless_black_mag_CA.paa"

#define MACRO_65_MAGAZINE_MX_LSW_Khaki \
    hiddenSelections[] = {"camo"}; \
    hiddenSelectionsTextures[] = {"\A3\Weapons_F_Exp\Rifles\MX\Data\XMX_LMG_khk_co.paa"}; \
    picture = "\a3\Weapons_F\MagazineProxies\data\UI\icon_100Rnd_65x39_caseless_khaki_mag_CA.paa"

#define MACRO_762_AK12_MAGAZINE_TAN \
    hiddenSelections[] = {"Camo"}; \
    hiddenSelectionsMaterials[] = {"a3\Weapons_F_Enoch\Rifles\AK12\Data\AK12_F_2_camo.rvmat"}; \
    hiddenSelectionsTextures[] = {"a3\Weapons_F_Enoch\Rifles\AK12\Data\ak12_ak12_2_camo_co.paa"}; \
    picture = "\a3\Weapons_F_Enoch\MagazineProxies\data\UI\icon_30rnd_762x39_AK12_Arid_Mag_F_CA.paa"

#define AMMO_DESCRIPTION(CALIBER, BULLET_TYPE, BULLET_COUNT, TRACER, MAG_TYPE)  \
  displayName = QUOTE(##CALIBER## ##MAG_TYPE## ##BULLET_COUNT##Rnd (##BULLET_TYPE##)); \
  displayNameShort = QUOTE(BULLET_TYPE); \
  descriptionShort = QUOTE(##CALIBER## ##BULLET_TYPE## ##TRACER##)

/*
 * Magazine families. Each macro defines the Ball, Ball tracer, EPR and AP
 * magazines of one family, so names, tracers and ammo stay consistent.
 *
 * Classes are named STEM_Ball##SUFFIX, STEM_Ball_Tracer##SUFFIX,
 * STEM_EPR##SUFFIX and STEM_AP##SUFFIX, e.g. STEM 30Rnd_65x39 with
 * SUFFIX _MX_Sand. SUFFIX may be empty.
 *
 * NAME     start of displayName, e.g. 5.56mm 30Rnd Metal
 * CALIBER  start of descriptionShort, e.g. 5.56x45mm
 * EXTRA    extra properties for the Ball magazine (inherited by the rest),
 *          e.g. mass = 10; or empty. It comes before NAME because
 *          HEMTT does not accept an empty last argument.
 */

// Box magazines: tracers in the last rounds, AP inherits from EPR
#define MAG_FAMILY_BOX(STEM,SUFFIX,BASE,EXTRA,AMMO,NAME,CALIBER) \
    class CLASS(STEM##_Ball##SUFFIX): BASE { \
        MACRO_SCOPE; \
        ammo = QCLASS(AMMO##_Ball); \
        displayName = QUOTE(NAME (Ball)); \
        displayNameShort = "Ball"; \
        descriptionShort = QUOTE(CALIBER Ball Reload Tracer); \
        lastRoundsTracer = 4; \
        tracersEvery = 4; \
        EXTRA \
    }; \
    class CLASS(STEM##_Ball_Tracer##SUFFIX): CLASS(STEM##_Ball##SUFFIX) { \
        displayName = QUOTE(NAME [T] (Ball)); \
        displayNameShort = "Ball Tracer"; \
        descriptionShort = QUOTE(CALIBER Ball Tracer); \
        tracersEvery = 1; \
    }; \
    class CLASS(STEM##_EPR##SUFFIX): CLASS(STEM##_Ball##SUFFIX) { \
        ammo = QCLASS(AMMO##_EPR); \
        displayName = QUOTE(NAME (EPR)); \
        displayNameShort = "EPR"; \
        descriptionShort = QUOTE(CALIBER EPR Reload Tracer); \
    }; \
    class CLASS(STEM##_AP##SUFFIX): CLASS(STEM##_EPR##SUFFIX) { \
        ammo = QCLASS(AMMO##_AP); \
        displayName = QUOTE(NAME (AP)); \
        displayNameShort = "AP"; \
        descriptionShort = QUOTE(CALIBER AP Reload Tracer); \
    }

// Belts and drums: tracer every 4th round, EPR and AP inherit from Ball
#define MAG_FAMILY_BELT(STEM,SUFFIX,BASE,EXTRA,AMMO,NAME,CALIBER) \
    class CLASS(STEM##_Ball##SUFFIX): BASE { \
        MACRO_SCOPE; \
        ammo = QCLASS(AMMO##_Ball); \
        displayName = QUOTE(NAME [TE4] (Ball)); \
        displayNameShort = "Ball TE4"; \
        descriptionShort = QUOTE(CALIBER Ball Tracer Every 4); \
        tracersEvery = 4; \
        EXTRA \
    }; \
    class CLASS(STEM##_Ball_Tracer##SUFFIX): CLASS(STEM##_Ball##SUFFIX) { \
        displayName = QUOTE(NAME [T] (Ball)); \
        displayNameShort = "Ball Tracer"; \
        descriptionShort = QUOTE(CALIBER Ball Tracer); \
        tracersEvery = 1; \
    }; \
    class CLASS(STEM##_EPR##SUFFIX): CLASS(STEM##_Ball##SUFFIX) { \
        ammo = QCLASS(AMMO##_EPR); \
        displayName = QUOTE(NAME [TE4] (EPR)); \
        displayNameShort = "EPR TE4"; \
        descriptionShort = QUOTE(CALIBER EPR Tracer Every 4); \
    }; \
    class CLASS(STEM##_AP##SUFFIX): CLASS(STEM##_Ball##SUFFIX) { \
        ammo = QCLASS(AMMO##_AP); \
        displayName = QUOTE(NAME [TE4] (AP)); \
        displayNameShort = "AP TE4"; \
        descriptionShort = QUOTE(CALIBER AP Tracer Every 4); \
    }
