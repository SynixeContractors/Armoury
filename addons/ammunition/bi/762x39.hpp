// 7.62x39mm (Plastic, Black)
MAG_FAMILY_BOX(30Rnd_762x39,_Plastic_Black,30Rnd_762x39_AK12_Mag_F,mass = 11;,762x39,7.62mm 30Rnd AK Plastic Black,7.62x39mm);

// 7.62x39mm (Plastic, Tan)
class CLASS(30Rnd_762x39_Ball_Plastic_Tan): CLASS(30Rnd_762x39_Ball_Plastic_Black) {
    MACRO_762_AK12_MAGAZINE_TAN;
    displayName = "7.62mm 30Rnd AK Plastic Tan (Ball)";
    mass = 11;
};
class CLASS(30Rnd_762x39_Ball_Tracer_Plastic_Tan): CLASS(30Rnd_762x39_Ball_Tracer_Plastic_Black) {
    MACRO_762_AK12_MAGAZINE_TAN;
    displayName = "7.62mm 30Rnd AK Plastic Tan [T] (Ball)";
};
class CLASS(30Rnd_762x39_EPR_Plastic_Tan): CLASS(30Rnd_762x39_EPR_Plastic_Black) {
    MACRO_762_AK12_MAGAZINE_TAN;
    displayName = "7.62mm 30Rnd AK Plastic Tan (EPR)";
};
class CLASS(30Rnd_762x39_AP_Plastic_Tan): CLASS(30Rnd_762x39_AP_Plastic_Black) {
    MACRO_762_AK12_MAGAZINE_TAN;
    displayName = "7.62mm 30Rnd AK Plastic Tan (AP)";
};

// 7.62x39mm (Metal)
MAG_FAMILY_BOX(30Rnd_762x39,_Metal,30Rnd_762x39_Mag_F,mass = 11;,762x39,7.62mm 30Rnd AK Metal,7.62x39mm);

// 7.62x39mm (Drum) Plastic
MAG_FAMILY_BELT(75Rnd_762x39,_Drum,75rnd_762x39_AK12_Mag_F,mass = 25;,762x39,7.62mm 75Rnd Plastic Drum,7.62x39mm);

// 7.62x39mm (Drum) Metal
MAG_FAMILY_BELT(75Rnd_762x39,_Drum_Metal,75Rnd_762x39_Mag_F,mass = 25;,762x39,7.62mm 75Rnd Metal Drum,7.62x39mm);
