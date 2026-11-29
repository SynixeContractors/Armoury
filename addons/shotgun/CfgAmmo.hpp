class CfgAmmo {
    class B_12Gauge_Pellets_Submunition;
    class CLASS(Intermediate_Rifle_Pellets): B_12Gauge_Pellets_Submunition {
        //from ace No4 buck
        //No4 is smiliar size to 556 caliber
        caliber = 0.4;
        submunitionAmmo = "ACE_12Gauge_Pellets_Submunition_No4_Buck_Deploy";
        submunitionConeAngle = 0.89;
        // it fits visually 6 balls
        submunitionConeType[] = {"poissondisc", 6};
    };
    class CLASS(556x45_Buck): CLASS(Intermediate_Rifle_Pellets) {};
    class CLASS(545x39_Buck): CLASS(Intermediate_Rifle_Pellets) {
        //5.45 is longer bullet and russian rounds ones fit 7
        submunitionConeType[] = {"poissondisc", 7};
    };
    class CLASS(65x39_Buck): CLASS(Intermediate_Rifle_Pellets) {
        //bigger balls
        submunitionAmmo = "ACE_12Gauge_Pellets_Submunition_No3_Buck_Deploy";
    };
    class CLASS(762x39_Buck): CLASS(Intermediate_Rifle_Pellets) {
        //bigger balls
        submunitionAmmo = "ACE_12Gauge_Pellets_Submunition_No3_Buck_Deploy";
    };
};
