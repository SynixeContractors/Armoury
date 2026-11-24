// 6.5x39mm (MX, Sand)
MAG_FAMILY_BOX(30Rnd_65x39,_MX_Sand,30Rnd_65x39_caseless_mag,,65x39,6.5mm 30Rnd MX Sand,6.5x39mm);

// 6.5x39mm (MX, Black)
class CLASS(30Rnd_65x39_Ball_MX_Black): CLASS(30Rnd_65x39_Ball_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Black;
    displayName = "6.5mm 30Rnd MX Black (Ball)";
};
class CLASS(30Rnd_65x39_Ball_Tracer_MX_Black): CLASS(30Rnd_65x39_Ball_Tracer_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Black;
    displayName = "6.5mm 30Rnd MX Black [T] (Ball)";
};
class CLASS(30Rnd_65x39_EPR_MX_Black): CLASS(30Rnd_65x39_EPR_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Black;
    displayName = "6.5mm 30Rnd MX Black (EPR)";
};
class CLASS(30Rnd_65x39_AP_MX_Black): CLASS(30Rnd_65x39_AP_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Black;
    displayName = "6.5mm 30Rnd MX Black (AP)";
};

// 6.5x39mm (MX, Khaki)
class CLASS(30Rnd_65x39_Ball_MX_Khaki): CLASS(30Rnd_65x39_Ball_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Khaki;
    displayName = "6.5mm 30Rnd MX Khaki (Ball)";
};
class CLASS(30Rnd_65x39_Ball_Tracer_MX_Khaki): CLASS(30Rnd_65x39_Ball_Tracer_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Khaki;
    displayName = "6.5mm 30Rnd MX Khaki [T] (Ball)";
};
class CLASS(30Rnd_65x39_EPR_MX_Khaki): CLASS(30Rnd_65x39_EPR_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Khaki;
    displayName = "6.5mm 30Rnd MX Khaki (EPR)";
};
class CLASS(30Rnd_65x39_AP_MX_Khaki): CLASS(30Rnd_65x39_AP_MX_Sand) {
    MACRO_65_MAGAZINE_MX_Khaki;
    displayName = "6.5mm 30Rnd MX Khaki (AP)";
};

// 6.5x39mm (MX, MG Sand)
MAG_FAMILY_BELT(100Rnd_65x39,_MX_LSW_Sand,100Rnd_65x39_caseless_mag,,65x39,6.5mm 100Rnd MX LSW Sand,6.5x39mm);

// 6.5x39mm (MX, MG Black)
class CLASS(100Rnd_65x39_Ball_MX_LSW_Black): CLASS(100Rnd_65x39_Ball_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Black;
    displayName = "6.5mm 100Rnd MX LSW Black [TE4] (Ball)";
};
class CLASS(100Rnd_65x39_Ball_Tracer_MX_LSW_Black): CLASS(100Rnd_65x39_Ball_Tracer_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Black;
    displayName = "6.5mm 100Rnd MX LSW Black [T] (Ball)";
};
class CLASS(100Rnd_65x39_EPR_MX_LSW_Black): CLASS(100Rnd_65x39_EPR_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Black;
    displayName = "6.5mm 100Rnd MX LSW Black [TE4] (EPR)";
};
class CLASS(100Rnd_65x39_AP_MX_LSW_Black): CLASS(100Rnd_65x39_AP_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Black;
    displayName = "6.5mm 100Rnd MX LSW Black [TE4] (AP)";
};

// 6.5x39mm (MX, MG Khaki)
class CLASS(100Rnd_65x39_Ball_MX_LSW_Khaki): CLASS(100Rnd_65x39_Ball_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Khaki;
    displayName = "6.5mm 100Rnd MX LSW Khaki [TE4] (Ball)";
};
class CLASS(100Rnd_65x39_Ball_Tracer_MX_LSW_Khaki): CLASS(100Rnd_65x39_Ball_Tracer_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Khaki;
    displayName = "6.5mm 100Rnd MX LSW Khaki [T] (Ball)";
};
class CLASS(100Rnd_65x39_EPR_MX_LSW_Khaki): CLASS(100Rnd_65x39_EPR_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Khaki;
    displayName = "6.5mm 100Rnd MX LSW Khaki [TE4] (EPR)";
};
class CLASS(100Rnd_65x39_AP_MX_LSW_Khaki): CLASS(100Rnd_65x39_AP_MX_LSW_Sand) {
    MACRO_65_MAGAZINE_MX_LSW_Khaki;
    displayName = "6.5mm 100Rnd MX LSW Khaki [TE4] (AP)";
};

// 6.5x39mm (GROT/MSBS)
MAG_FAMILY_BOX(30Rnd_65x39,_MSBS,30Rnd_65x39_caseless_msbs_mag,,65x39,6.5mm 30Rnd MSBS,6.5x39mm);

// 6.5x39mm Katiba/Type-115
MAG_FAMILY_BOX(30Rnd_65x39,_Katiba,30Rnd_65x39_caseless_green,,65x39,6.5mm 30Rnd Katiba,6.5x39mm);

// 6.5x39mm Belt
MAG_FAMILY_BELT(200Rnd_65x39,_Belt,200Rnd_65x39_cased_Box,,65x39,6.5mm 200Rnd Belt,6.5x39mm);

// 6.5x39mm DMR
class CLASS(20Rnd_65x39_Ball): 20Rnd_650x39_Cased_Mag_F {
    MACRO_SCOPE;
    ammo = QCLASS(65x39_Ball);
    displayName = "6.5mm 20Rnd (Ball)";
    displayNameShort = "Ball";
    descriptionShort = "6.5x39mm Ball Reload Tracer";
    lastRoundsTracer = 2;
    tracersEvery = 4;
};
class CLASS(20Rnd_65x39_Ball_Tracer): CLASS(20Rnd_65x39_Ball) {
    displayName = "6.5mm 20Rnd [T] (Ball)";
    displayNameShort = "Ball Tracer";
    descriptionShort = "6.5x39mm Ball Tracer";
    tracersEvery = 1;
};
class CLASS(20Rnd_65x39_AP): CLASS(20Rnd_65x39_Ball) {
    ammo = QCLASS(65x39_AP);
    displayName = "6.5mm 20Rnd (AP)";
    displayNameShort = "AP";
    descriptionShort = "6.5x39mm AP Reload Tracer";
};
