class CfgMagazines {
    //5.56
    class CLASS(30Rnd_556x45_Ball_Metal);
    class CLASS(30Rnd_556x45_Shot_Metal): CLASS(30Rnd_556x45_Ball_Metal) {
        ammo = QCLASS(556x45_Buck);
        AMMO_DESCRIPTION(5.56mm,No4 Buck,30,No Tracer,Metal);
    };
    class CLASS(75Rnd_556x45_Ball_Surefire);
    class CLASS(75Rnd_556x45_Shot_Surefire): CLASS(75Rnd_556x45_Ball_Surefire) {
        ammo = QCLASS(556x45_Buck);
        AMMO_DESCRIPTION(5.56mm,No4 Buck,75,No Tracer,Surefire);
    };
    //6.5
    class CLASS(30Rnd_65x39_Ball_MX_Black);
    class CLASS(30Rnd_65x39_Shot_MX_Black): CLASS(30Rnd_65x39_Ball_MX_Black) {
        ammo = QCLASS(65x39_Buck);
        AMMO_DESCRIPTION(6.5x39,No3 Buck,30,No Tracer,MX Black);
    };
    class CLASS(100Rnd_65x39_Ball_MX_LSW_Black);
    class CLASS(100Rnd_65x39_Buck_MX_LSW_Black): CLASS(100Rnd_65x39_Ball_MX_LSW_Black) {
        ammo = QCLASS(65x39_Buck);
        AMMO_DESCRIPTION(6.5x39,No3 Buck,100,No Tracer,MX LSW Black);
    };
    class CLASS(30Rnd_65x39_Ball_MSBS);
    class CLASS(30Rnd_65x39_Shot_MSBS): CLASS(30Rnd_65x39_Ball_MSBS) {
        ammo = QCLASS(65x39_Buck);
        AMMO_DESCRIPTION(6.5x39,No3 Buck,30,No Tracer,MSBS);
    };
    //7.62
    class CLASS(30Rnd_762x39_Ball_Metal);
    class CLASS(30Rnd_762x39_Buck_Metal): CLASS(30Rnd_762x39_Ball_Metal) {
        ammo = QCLASS(762x39_Buck);
        AMMO_DESCRIPTION(5.56mm,No3 Buck,30,No Tracer,Metal);
    };
    class CLASS(75Rnd_762x39_Ball_Drum_Metal);
    class CLASS(75Rnd_762x39_Buck_Drum_Metal): CLASS(75Rnd_762x39_Ball_Drum_Metal) {
        ammo = QCLASS(762x39_Buck);
        AMMO_DESCRIPTION(5.56mm,No3 Buck,75,No Tracer,Metal Drum);
    };
};
