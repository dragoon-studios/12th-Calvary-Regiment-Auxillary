class CfgMagazines {
    class TCP_15Rnd_762x51_Mag;
    class GMAG(15rd_762x51): TCP_15Rnd_762x51_Mag
    {
        displayname = "[12th] 7.62x51mm 15Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        MAG_15rd_762x51_MASS;
        MAG_15rd_762x51_MODEL;
    };
    class GMAG(15rd_762x51_DP): GMAG(15rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Tracer Dual-Purpose Mag";
        ammo = "TCP_B_762x51_Dual";
        displayNameShort = "Dual Purpose";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(15rd_762x51_Red): GMAG(15rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Tracer Mag (Red)";
        lastRoundsTracer = 15;
        ammo = "TCP_B_762x51_Ball_Tracer_Red";
        tracersEvery = 1;
        displayNameShort = "Tracer (Red)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(15rd_762x51_Yellow): GMAG(15rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(15rd_762x51_Green):  GMAG(15rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Tracer Mag (Green)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
        displayNameShort = "Tracer (Green)";
    };
    class GMAG(15rd_762x51_DIM):  GMAG(15rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Tracer Mag (IR)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
        displayNameShort = "Tracer (IR)";
    };
    class GMAG(15rd_762x51_BallRed): GMAG(15rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 15Rnd R-Tracer Mag (Red)";
        lastRoundsTracer = 4;
        ammo = "TCP_B_762x51_Ball_Tracer_Red";
    };
    class GMAG(15rd_762x51_BallYellow): GMAG(15rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 15Rnd R-Tracer Mag (Yellow)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(15rd_762x51_BallGreen): GMAG(15rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 15Rnd R-Tracer Mag (Green)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(15rd_762x51_BallDIM): GMAG(15rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 15Rnd R-Tracer Mag (IR)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(30rd_762x51): GMAG(15rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Mag";
        count = 30;
    };
    class GMAG(30rd_762x51_DP): GMAG(15rd_762x51_DP)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Tracer Dual-Purpose Mag";
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_Red): GMAG(15rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Tracer Mag (Red)";
        lastRoundsTracer = 30;
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_Yellow): GMAG(15rd_762x51_Yellow)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Tracer Mag (Yellow)";
        lastRoundsTracer = 30;
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_Green):  GMAG(15rd_762x51_Green)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Tracer Mag (Green)";
        lastRoundsTracer = 30;
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_DIM):  GMAG(15rd_762x51_DIM)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Tracer Mag (IR)";
        lastRoundsTracer = 30;
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_BallRed): GMAG(15rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 30Rnd R-Tracer Mag (Red)";
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_BallYellow): GMAG(15rd_762x51_BallYellow)
    {
        displayname = "[12th] 7.62x51mm 30Rnd R-Tracer Mag (Yellow)";
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_BallGreen): GMAG(15rd_762x51_BallGreen)
    {
        displayname = "[12th] 7.62x51mm 30Rnd R-Tracer Mag (Green)";
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(30rd_762x51_BallDIM): GMAG(15rd_762x51_BallDIM)
    {
        displayname = "[12th] 7.62x51mm 30Rnd R-Tracer Mag (IR)";
        count = 30;
        MAG_30rd_762x51_MASS;
        MAG_30rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51): GMAG(30rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Mag";
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_DP): GMAG(30rd_762x51_DP)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Tracer Dual-Purpose Mag";
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_Red): GMAG(30rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Tracer Mag (Red)";
        lastRoundsTracer = 32;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_Yellow): GMAG(30rd_762x51_Yellow)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Tracer Mag (Yellow)";
        lastRoundsTracer = 32;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_Green):  GMAG(30rd_762x51_Green)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Tracer Mag (Green)";
        lastRoundsTracer = 32;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_DIM):  GMAG(30rd_762x51_DIM)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Tracer Mag (IR)";
        lastRoundsTracer = 32;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_BallRed): GMAG(30rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 32Rnd R-Tracer Mag (Red)";
        lastRoundsTracer = 8;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_BallYellow): GMAG(30rd_762x51_BallYellow)
    {
        displayname = "[12th] 7.62x51mm 32Rnd R-Tracer Mag (Yellow)";
        lastRoundsTracer = 8;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_BallGreen): GMAG(30rd_762x51_BallGreen)
    {
        displayname = "[12th] 7.62x51mm 32Rnd R-Tracer Mag (Green)";
        lastRoundsTracer = 8;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(32rd_762x51_BallDIM): GMAG(30rd_762x51_BallDIM)
    {
        displayname = "[12th] 7.62x51mm 32Rnd R-Tracer Mag (IR)";
        lastRoundsTracer = 8;
        count = 32;
        MAG_32rd_762x51_MASS;
        MAG_32rd_762x51_MODEL;
    };
    class GMAG(15rd_762x51_MixedRed): GMAG(15rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(15rd_762x51_MixedYellow): GMAG(15rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(15rd_762x51_MixedGreen): GMAG(15rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(15rd_762x51_MixedDIM): GMAG(15rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 15Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(30rd_762x51_MixedRed): GMAG(30rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(30rd_762x51_MixedYellow): GMAG(30rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(30rd_762x51_MixedGreen): GMAG(30rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(30rd_762x51_MixedDIM): GMAG(30rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 30Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(32rd_762x51_MixedRed): GMAG(32rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(32rd_762x51_MixedYellow): GMAG(32rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(32rd_762x51_MixedGreen): GMAG(32rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(32rd_762x51_MixedDIM): GMAG(32rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 32Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(36rd_762x51): GMAG(32rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Mag";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_DP): GMAG(32rd_762x51_DP)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Tracer Dual-Purpose Mag";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_Red): GMAG(32rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Tracer Mag (Red)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_Yellow): GMAG(32rd_762x51_Yellow)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Tracer Mag (Yellow)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_Green):  GMAG(32rd_762x51_Green)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Tracer Mag (Green)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_DIM):  GMAG(32rd_762x51_DIM)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Tracer Mag (IR)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_BallRed): GMAG(32rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 36Rnd R-Tracer Mag (Red)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_BallYellow): GMAG(32rd_762x51_BallYellow)
    {
        displayname = "[12th] 7.62x51mm 36Rnd R-Tracer Mag (Yellow)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_BallGreen): GMAG(32rd_762x51_BallGreen)
    {
        displayname = "[12th] 7.62x51mm 36Rnd R-Tracer Mag (Green)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_BallDIM): GMAG(32rd_762x51_BallDIM)
    {
        displayname = "[12th] 7.62x51mm 36Rnd R-Tracer Mag (IR)";
        count = 36;
        MAG_36rd_762x51_MASS;
        MAG_36rd_762x51_MODEL;
    };
    class GMAG(36rd_762x51_MixedRed): GMAG(36rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(36rd_762x51_MixedYellow): GMAG(36rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Yellow";
    };
    class GMAG(36rd_762x51_MixedGreen): GMAG(36rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_Green";
    };
    class GMAG(36rd_762x51_MixedDIM): GMAG(36rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 36Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_762x51_Ball_Tracer_DIM";
    };
    class GMAG(60rd_762x51): GMAG(36rd_762x51)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Mag";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_DP): GMAG(36rd_762x51_DP)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Tracer Dual-Purpose Mag";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_Red): GMAG(36rd_762x51_Red)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Tracer Mag (Red)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_Yellow): GMAG(36rd_762x51_Yellow)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Tracer Mag (Yellow)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_Green):  GMAG(36rd_762x51_Green)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Tracer Mag (Green)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_DIM):  GMAG(36rd_762x51_DIM)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Tracer Mag (IR)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_BallRed): GMAG(36rd_762x51_BallRed)
    {
        displayname = "[12th] 7.62x51mm 60Rnd R-Tracer Mag (Red)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_BallYellow): GMAG(36rd_762x51_BallYellow)
    {
        displayname = "[12th] 7.62x51mm 60Rnd R-Tracer Mag (Yellow)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_BallGreen): GMAG(36rd_762x51_BallGreen)
    {
        displayname = "[12th] 7.62x51mm 60Rnd R-Tracer Mag (Green)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_BallDIM): GMAG(36rd_762x51_BallDIM)
    {
        displayname = "[12th] 7.62x51mm 60Rnd R-Tracer Mag (IR)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_MixedRed): GMAG(36rd_762x51_MixedRed)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_MixedYellow): GMAG(36rd_762x51_MixedYellow)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Mag (Mixed, Yellow Tracer)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_MixedGreen): GMAG(36rd_762x51_MixedGreen)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Mag (Mixed, Green Tracer)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
    class GMAG(60rd_762x51_MixedDIM): GMAG(36rd_762x51_MixedDIM)
    {
        displayname = "[12th] 7.62x51mm 60Rnd Mag (Mixed, IR Tracer)";
        count = 60;
        MAG_60rd_762x51_MASS;
        MAG_60rd_762x51_MODEL;
    };
};
