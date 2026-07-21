class CfgMagazines {
    class TCP_15Rnd_762x51_Mag_BTHP;
    class TCP_15Rnd_762x51_Mag_BTHP_Green;
    class TCP_15Rnd_762x51_Mag_BTHP_Tracer_Green;
    class GMAG(15rd_762x51_BTHP): TCP_15Rnd_762x51_Mag_BTHP
    {
        ammo = QGAMMO(762x51_BTHP);
        displayName = "[12th] 15Rnd 7.62mm BTHP";
        descriptionShort = "7.62mm BTHP";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(15rd_762x51_BTHP_BallGreen): TCP_15Rnd_762x51_Mag_BTHP_Green
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_Green);
        displayName = "[12th] 15Rnd 7.62mm BTHP R-Tracer (Green)";
        descriptionShort = "7.62mm BTHP";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(15rd_762x51_BTHP_BallRed): GMAG(15rd_762x51_BTHP_BallGreen)
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_Red);
        displayName = "[12th] 15Rnd 7.62mm BTHP R-Tracer (Red)";
        descriptionShort = "7.62mm BTHP";
    };
    class GMAG(15rd_762x51_BTHP_BallYellow): GMAG(15rd_762x51_BTHP_BallGreen)
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_Yellow);
        displayName = "[12th] 15Rnd 7.62mm BTHP R-Tracer (Yellow)";
        descriptionShort = "7.62mm BTHP";
    };
    class GMAG(15rd_762x51_BTHP_BallDIM): GMAG(15rd_762x51_BTHP_BallGreen)
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_DIM);
        displayName = "[12th] 15Rnd 7.62mm BTHP R-Tracer (IR)";
        descriptionShort = "7.62mm BTHP";
    };
    class GMAG(15rd_762x51_BTHP_Green): TCP_15Rnd_762x51_Mag_BTHP_Tracer_Green
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_Green);
        displayName = "[12th] 15Rnd 7.62mm BTHP Tracer (Green)";
        descriptionShort = "7.62mm BTHP";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(15rd_762x51_BTHP_Red): GMAG(15rd_762x51_BTHP_Green)
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_Red);
        displayName = "[12th] 15Rnd 7.62mm BTHP Tracer (Red)";
        descriptionShort = "7.62mm BTHP";
    };
    class GMAG(15rd_762x51_BTHP_Yellow): GMAG(15rd_762x51_BTHP_Green)
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_Yellow);
        displayName = "[12th] 15Rnd 7.62mm BTHP Tracer (Yellow)";
        descriptionShort = "7.62mm BTHP";
    };
    class GMAG(15rd_762x51_BTHP_DIM): GMAG(15rd_762x51_BTHP_Green)
    {
        ammo = QGAMMO(762x51_BTHP_Tracer_DIM);
        displayName = "[12th] 15Rnd 7.62mm BTHP Tracer (IR)";
        descriptionShort = "7.62mm BTHP";
    };
    class GMAG(15rd_762x51_BTHP_MixedRed): GMAG(15rd_762x51_BTHP_Red)
    {
        displayname = "[12th] 7.62x51mm 15Rnd BTHP Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(15rd_762x51_BTHP_MixedYellow): GMAG(15rd_762x51_BTHP_Yellow)
    {
        displayname = "[12th] 7.62x51mm 15Rnd BTHP Mag (Mixed, Yellow Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(15rd_762x51_BTHP_MixedGreen): GMAG(15rd_762x51_BTHP_Green)
    {
        displayname = "[12th] 7.62x51mm 15Rnd BTHP Mag (Mixed, Green Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(15rd_762x51_BTHP_MixedDIM): GMAG(15rd_762x51_BTHP_DIM)
    {
        displayname = "[12th] 7.62x51mm 15Rnd BTHP Mag (Mixed, IR Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
};
