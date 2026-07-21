class CfgMagazines {
    class TCP_36Rnd_95x40_Mag;
    class GMAG(36rd_95x40): TCP_36Rnd_95x40_Mag
    {
        displayname = "[12th] 9.5x40mm 36Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(36rd_95x40_BallRed): GMAG(36rd_95x40)
    {
        displayname = "[12th] 9.5x40mm 36Rnd R-Tracer Mag (Red)";
        lastRoundsTracer = 4;
        ammo = "TCP_B_95x40_Ball_Tracer_Red";
    };
    class GMAG(36rd_95x40_BallGreen): GMAG(36rd_95x40_BallRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd R-Tracer Mag (Green)";
        ammo = "TCP_B_95x40_Ball_Tracer_Green";
    };
    class GMAG(36rd_95x40_BallYellow): GMAG(36rd_95x40_BallRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd R-Tracer Mag (Yellow)";
        ammo = "TCP_B_95x40_Ball_Tracer_Yellow";
    };
    class GMAG(36rd_95x40_BallDIM): GMAG(36rd_95x40_BallRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd R-Tracer Mag (IR)";
        ammo = "TCP_B_95x40_Ball_Tracer_DIM";
    };
    class GMAG(36rd_95x40_Red): GMAG(36rd_95x40_BallRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Tracer Mag (Red)";
        lastRoundsTracer = 36;
        tracersEvery = 1;
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(36rd_95x40_Green): GMAG(36rd_95x40_Red)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Tracer Mag (Green)";
        ammo = "TCP_B_95x40_Ball_Tracer_Green";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(36rd_95x40_Yellow): GMAG(36rd_95x40_Red)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_95x40_Ball_Tracer_Yellow";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(36rd_95x40_DIM): GMAG(36rd_95x40_Red)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Tracer Mag (IR)";
        ammo = "TCP_B_95x40_Ball_Tracer_DIM";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(36rd_95x40_MixedRed): GMAG(36rd_95x40_Red)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Mag (Mixed, Red Tracer)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(36rd_95x40_MixedGreen): GMAG(36rd_95x40_MixedRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Mag (Mixed, Green Tracer)";
        ammo = "TCP_B_95x40_Ball_Tracer_Green";
    };
    class GMAG(36rd_95x40_MixedYellow): GMAG(36rd_95x40_MixedRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Mag (Mixed, Yellow Tracer)";
        ammo = "TCP_B_95x40_Ball_Tracer_Yellow";
    };
    class GMAG(36rd_95x40_MixedDIM): GMAG(36rd_95x40_MixedRed)
    {
        displayname = "[12th] 9.5x40mm 36Rnd Mag (Mixed, IR Tracer)";
        ammo = "TCP_B_95x40_Ball_Tracer_DIM";
    };
};
