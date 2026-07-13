class CfgMagazines{
    class 500Rnd_Cannon_30mm_Plane_CAS_02_F;
    class GVAR(MP): 500Rnd_Cannon_30mm_Plane_CAS_02_F{
        displayName = "1200Rnd Springbok Autocannon Belt (MP)";
        displayNameShort = "MP";
        descriptionShort = "Multi-Purpose";
        ammo = QGVAR(30mm_MP);
        count = 1200;
        initSpeed = 900;
        lastRoundsTracer = 1000;
    };
    class GVAR(AP): GVAR(MP){
        displayName = "1200Rnd Springbok Autocannon Belt (AP)";
        displayNameShort = "AP";
        descriptionShort = "Armor-Piercing";
        ammo = QGVAR(30mm_AP);
    };
    class 5Rnd_GAT_missiles;
    class GVAR(ATGM): 5Rnd_GAT_missiles
    {
        displayName = "4X ATGM Magazine";
        displayNameShort = "ATGM";
        ammo = QGVAR(ATGM);
        count = 4;
        initSpeed = 278;
        maxLeadSpeed = 278;
        sound[] = {"A3\Sounds_F\weapons\Rockets\titan_2.wss",1.25893,1,1000};
        soundFly[] = {"A3\Sounds_F\weapons\Rockets\rocket_fly_2.wss",0.501187,1.3,400};
        nameSound = "missiles";
    };
    class 100Rnd_127x99_mag_Tracer_Red;
    class GVAR(coax): 100Rnd_127x99_mag_Tracer_Red {
        displayName = "Springbok Coaxial Magazine";
        displayNameShort = "Coaxial";
        ammo = QGVAR(coax);
        count = 1500;
        tracersEvery = 1;
    };
    class DMNS_24ARnd_105mm_SAPHE;
    class DMNS_24Rnd_105mm_HEAT;
    class GVAR(MGS_HE): DMNS_24ARnd_105mm_SAPHE {
        count = 12;
    };
    class GVAR(MGS_AP): DMNS_24Rnd_105mm_HEAT {
        count = 12;
    };
};
