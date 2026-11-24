class CfgMagazines {
    class JCA_30Rnd_300BLK_EMAG;
    class CLASS(30Rnd_300BLK_Ball_EMAG_JCA): JCA_30Rnd_300BLK_EMAG {
        MACRO_SCOPE;
        ammo = QCLASS(300BLK_Ball);
        displayName = ".300 30Rnd EMAG (Ball)";
        displayNameShort = "Ball";
        descriptionShort = ".300 Ball Reload Tracer";
        lastRoundsTracer = 4;
        tracersEvery = 4;
    };
    class CLASS(30Rnd_300BLK_Ball_Tracer_EMAG_JCA): CLASS(30Rnd_300BLK_Ball_EMAG_JCA) {
        displayName = ".300 30Rnd EMAG [T] (Ball)";
        displayNameShort = "Ball Tracer";
        descriptionShort = ".300 Ball Tracer";
        tracersEvery = 1;
    };
    class CLASS(30Rnd_300BLK_EPR_EMAG_JCA): CLASS(30Rnd_300BLK_Ball_EMAG_JCA) {
        ammo = QCLASS(300BLK_EPR);
        displayName = ".300 30Rnd EMAG (EPR)";
        displayNameShort = "EPR";
        descriptionShort = ".300 EPR Reload Tracer";
    };
    class CLASS(30Rnd_300BLK_AP_EMAG_JCA): CLASS(30Rnd_300BLK_EPR_EMAG_JCA) {
        ammo = QCLASS(300BLK_AP);
        displayName = ".300 30Rnd EMAG (AP)";
        displayNameShort = "AP";
        descriptionShort = ".300 AP Reload Tracer";
    };
};
