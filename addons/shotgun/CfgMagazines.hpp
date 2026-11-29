class CfgMagazines {
    class CLASS(30Rnd_556x45_Ball_Metal);
    class CLASS(30Rnd_556x45_Shot_Metal): CLASS(30Rnd_556x45_Ball_Metal) {
        ammo = QCLASS(Intermediate_Rifle_Pellets);
        AMMO_DESCRIPTION(5.56mm,No4 Buck,30,No Tracer,Metal);
    };
};
