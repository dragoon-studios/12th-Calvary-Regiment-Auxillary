class CfgMagazines {
    class TCP_48Rnd_5x23_Mag;
    class GMAG(48Rnd_5x23_Mag): TCP_48Rnd_5x23_Mag
    {
        MAG_48rd_5x23_MASS;
        displayname = "[12th] 5x23mm 48Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(48Rnd_5x23_Mag_Red): GMAG(48Rnd_5x23_Mag)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Red)";
        lastRoundsTracer = 15;
        ammo = "TCP_B_5x23_Ball_Tracer_Red";
        tracersEvery = 1;
        displayNameShort = "Tracer (Red)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(48Rnd_5x23_Mag_Yellow): GMAG(48Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_5x23_Ball_Tracer_Yellow";
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(48Rnd_5x23_Mag_Green):  GMAG(48Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Green)";
        ammo = "TCP_B_5x23_Ball_Tracer_Green";
        displayNameShort = "Tracer (Green)";
    };
    class GMAG(48Rnd_5x23_Mag_DIM):  GMAG(48Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (IR)";
        ammo = "TCP_B_5x23_Ball_Tracer_DIM";
        displayNameShort = "Tracer (IR)";
    };
    class GMAG(48Rnd_5x23_MixedRed): GMAG(48Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Mixed, Red)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(48Rnd_5x23_MixedYellow): GMAG(48Rnd_5x23_MixedRed)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Mixed, Yellow)";
        ammo = "TCP_B_5x23_Ball_Tracer_Yellow";
    };
    class GMAG(48Rnd_5x23_MixedGreen): GMAG(48Rnd_5x23_MixedRed)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Mixed, Green)";
        ammo = "TCP_B_5x23_Ball_Tracer_Green";
    };
    class GMAG(48Rnd_5x23_MixedDIM): GMAG(48Rnd_5x23_MixedRed)
    {
        displayname = "[12th] 5x23mm 48Rnd Tracer Mag (Mixed, IR)";
        ammo = "TCP_B_5x23_Ball_Tracer_DIM";
    };
    class TCP_60Rnd_5x23_Mag;
    class GMAG(60Rnd_5x23_Mag): TCP_60Rnd_5x23_Mag
    {
        MAG_60rd_5x23_MASS;
        displayname = "[12th] 5x23mm 60Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(60Rnd_5x23_Mag_Red): GMAG(60Rnd_5x23_Mag)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Red)";
        lastRoundsTracer = 15;
        ammo = "TCP_B_5x23_Ball_Tracer_Red";
        tracersEvery = 1;
        displayNameShort = "Tracer (Red)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(60Rnd_5x23_Mag_Yellow): GMAG(60Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Yellow)";
        ammo = "TCP_B_5x23_Ball_Tracer_Yellow";
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(60Rnd_5x23_Mag_Green):  GMAG(60Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Green)";
        ammo = "TCP_B_5x23_Ball_Tracer_Green";
        displayNameShort = "Tracer (Green)";
    };
    class GMAG(60Rnd_5x23_Mag_DIM):  GMAG(60Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (IR)";
        ammo = "TCP_B_5x23_Ball_Tracer_DIM";
        displayNameShort = "Tracer (IR)";
    };
    class GMAG(60Rnd_5x23_MixedRed): GMAG(60Rnd_5x23_Mag_Red)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Mixed, Red)";
        lastRoundsTracer = 4;
        tracersEvery = 4;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(60Rnd_5x23_MixedYellow): GMAG(60Rnd_5x23_MixedRed)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Mixed, Yellow)";
        ammo = "TCP_B_5x23_Ball_Tracer_Yellow";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(60Rnd_5x23_MixedGreen): GMAG(60Rnd_5x23_MixedRed)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Mixed, Green)";
        ammo = "TCP_B_5x23_Ball_Tracer_Green";
    };
    class GMAG(60Rnd_5x23_MixedDIM): GMAG(60Rnd_5x23_MixedRed)
    {
        displayname = "[12th] 5x23mm 60Rnd Tracer Mag (Mixed, IR)";
        ammo = "TCP_B_5x23_Ball_Tracer_DIM";
    };
};
