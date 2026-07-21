class CfgMagazines {
    class TCP_100Rnd_762x51_Mag;
    class GMAG(100rd_762x51): TCP_100Rnd_762x51_Mag
    {
        displayname = "[12th] 7.62x51mm 100Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(100rd_762x51_DP): GMAG(100rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Tracer Dual-Purpose Mag";
        ammo = "TCP_B_762x51_Dual";
        displayNameShort = "Dual Purpose";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(100rd_762x51_Red): GMAG(100rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Tracer Mag (Red)";
        lastRoundsTracer = 15;
        ammo = "TCP_B_762x51_Ball_Tracer_Red";
        tracersEvery = 1;
        displayNameShort = "Tracer (Red)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(100rd_762x51_Yellow): GMAG(100rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
        displayNameShort = "Tracer (Yellow)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(100rd_762x51_Green):  GMAG(100rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Tracer Mag (Green)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(100rd_762x51_DIM):  GMAG(100rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Tracer Mag (IR)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
        displayNameShort = "Tracer (IR)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(100rd_762x51_BallRed): GMAG(100rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 100Rnd R-Tracer Mag (Red)";
        lastRoundsTracer = 4;
        ammo = "TCP_B_762x51_Ball_Tracer_Red";
    };
    class GMAG(100rd_762x51_BallYellow): GMAG(100rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 100Rnd R-Tracer Mag (Yellow)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(100rd_762x51_BallGreen): GMAG(100rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 100Rnd R-Tracer Mag (Green)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(100rd_762x51_BallDIM): GMAG(100rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 100Rnd R-Tracer Mag (IR)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(100rd_762x51_MixedRed): GMAG(100rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
    };
    class GMAG(100rd_762x51_MixedYellow): GMAG(100rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(100rd_762x51_MixedGreen): GMAG(100rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(100rd_762x51_MixedDIM): GMAG(100rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 100Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class TCP_200Rnd_762x51_Mag;
    class GMAG(200rd_762x51): TCP_200Rnd_762x51_Mag
    {
        displayname = "[12th] 7.62x51mm 200Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(200rd_762x51_DP): GMAG(200rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Tracer Dual-Purpose Mag";
        ammo = "TCP_B_762x51_Dual";
        displayNameShort = "Dual Purpose";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(200rd_762x51_Red): GMAG(200rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Tracer Mag (Red)";
        lastRoundsTracer = 15;
        ammo = "TCP_B_762x51_Ball_Tracer_Red";
        tracersEvery = 1;
        displayNameShort = "Tracer (Red)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(200rd_762x51_Yellow): GMAG(200rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(200rd_762x51_Green):  GMAG(200rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Tracer Mag (Green)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
        displayNameShort = "Tracer (Green)";
    };
    class GMAG(200rd_762x51_DIM):  GMAG(200rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Tracer Mag (IR)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
        displayNameShort = "Tracer (IR)";
    };
    class GMAG(200rd_762x51_BallRed): GMAG(200rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 200Rnd R-Tracer Mag (Red)";
        lastRoundsTracer = 4;
        ammo = "TCP_B_762x51_Ball_Tracer_Red";
    };
    class GMAG(200rd_762x51_BallYellow): GMAG(200rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 200Rnd R-Tracer Mag (Yellow)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(200rd_762x51_BallGreen): GMAG(200rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 200Rnd R-Tracer Mag (Green)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(200rd_762x51_BallDIM): GMAG(200rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 200Rnd R-Tracer Mag (IR)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(200rd_762x51_MixedRed): GMAG(200rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(200rd_762x51_MixedYellow): GMAG(200rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(200rd_762x51_MixedGreen): GMAG(200rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(200rd_762x51_MixedDIM): GMAG(200rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 200Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
};
