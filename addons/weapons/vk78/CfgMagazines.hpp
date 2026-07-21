class CfgMagazines {
    class TCP_20Rnd_65x48_Mag;
    class GMAG(20Rnd_65x48): TCP_20Rnd_65x48_Mag
    {
        displayname = "[12th] 6.5x48mm 20Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class TCP_20Rnd_65x48_Mag_Red;
    class GMAG(20Rnd_65x48_Red): TCP_20Rnd_65x48_Mag_Red
    {
        displayname = "[12th] 6.5x48mm 20Rnd Tracer Mag (Red)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(20Rnd_65x48_Yellow): GMAG(20Rnd_65x48_Red)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_65x48_Ball_Tracer_Yellow";
    };
    class GMAG(20Rnd_65x48_Green):  GMAG(20Rnd_65x48_Red)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Tracer Mag (Green)";
        ammo = "TCP_B_65x48_Ball_Tracer_Green";
    };
    class GMAG(20Rnd_65x48_DIM):  GMAG(20Rnd_65x48_Red)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Tracer Mag (IR)";
        ammo = "TCP_B_65x48_Ball_Tracer_DIM";
    };
    class GMAG(20Rnd_65x48_BallRed): GMAG(20Rnd_65x48)
    {
        displayname = "[12th] 6.5x48mm 20Rnd R-Tracer Mag (Red)";
        lastRoundsTracer = 4;
        ammo = "TCP_B_65x48_Ball_Tracer_Red";
    };
    class GMAG(20Rnd_65x48_BallYellow): GMAG(20Rnd_65x48_BallRed)
    {
        displayname = "[12th] 6.5x48mm 20Rnd R-Tracer Mag (Yellow)";
        ammo = "TCP_B_65x48_Ball_Tracer_Yellow";
    };
    class GMAG(20Rnd_65x48_BallGreen): GMAG(20Rnd_65x48_BallRed)
    {
        displayname = "[12th] 6.5x48mm 20Rnd R-Tracer Mag (Green)";
        ammo = "TCP_B_65x48_Ball_Tracer_Green";
    };
    class GMAG(20Rnd_65x48_BallDIM): GMAG(20Rnd_65x48_BallRed)
    {
        displayname = "[12th] 6.5x48mm 20Rnd R-Tracer Mag (IR)";
        ammo = "TCP_B_65x48_Ball_Tracer_DIM";
    };
    class GMAG(20rnd_65x48_MixedRed): GMAG(20Rnd_65x48)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Mixed Mag (Red)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        ammo = "TCP_B_65x48_Ball_Tracer_Red";
    };
    class GMAG(20rnd_65x48_MixedYellow): GMAG(20Rnd_65x48)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Mixed Mag (Yellow)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        ammo = "TCP_B_65x48_Ball_Tracer_Yellow";
    };
    class GMAG(20rnd_65x48_MixedGreen): GMAG(20Rnd_65x48)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Mixed Mag (Green)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        ammo = "TCP_B_65x48_Ball_Tracer_Green";
    };
    class GMAG(20rnd_65x48_MixedDIM): GMAG(20Rnd_65x48)
    {
        displayname = "[12th] 6.5x48mm 20Rnd Mixed Mag (IR)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        ammo = "TCP_B_65x48_Ball_Tracer_DIM";
    };
};
