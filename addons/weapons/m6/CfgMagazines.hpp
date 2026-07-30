class CfgMagazines {
    class TCP_8Rnd_127x30_46_Mag;
    class GMAG(8Rnd_127x30_46): TCP_8Rnd_127x30_46_Mag
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        MAG_8rd_127x30_MASS;
        ammo = QGAMMO(127x30_Ball);
    };
    class GMAG(8Rnd_127x30_52): GMAG(8Rnd_127x30_46)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x30_Ball);
        modelSpecial = "\TCP\Weapons\Ammo\127x30\Ball\mag_127x30mm_52_8rnd.p3d";
    };
    class GMAG(8Rnd_127x30_46_Green): GMAG(8Rnd_127x30_46)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag (Green)";
        ammo = QGAMMO(127x30_Ball_Tracer_Green);
        lastRoundsTracer = 8;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(8Rnd_127x30_46_Red): GMAG(8Rnd_127x30_46_Green)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag (Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        displayNameShort = "Tracer (Red)";
    };
    class GMAG(8Rnd_127x30_46_Yellow): GMAG(8Rnd_127x30_46_Green)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag (Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(8Rnd_127x30_52_Green): GMAG(8Rnd_127x30_52)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag (Green)";
        ammo = QGAMMO(127x30_Ball_Tracer_Green);
        lastRoundsTracer = 8;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(8Rnd_127x30_52_Red): GMAG(8Rnd_127x30_52_Green)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag (Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        displayNameShort = "Tracer (Red)";
    };
    class GMAG(8Rnd_127x30_52_Yellow): GMAG(8Rnd_127x30_52_Green)
    {
        displayname = "[12th] 12.7x30mm 8Rnd Mag (Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        displayNameShort = "Tracer (Yellow)";
    };
    class TCP_12Rnd_127x30_46_Mag;
    class GMAG(12Rnd_127x30_46): TCP_12Rnd_127x30_46_Mag
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        MAG_12rd_127x30_MASS;
        ammo = QGAMMO(127x30_Ball);
    };
    class GMAG(12Rnd_127x30_46_Green): GMAG(12Rnd_127x30_46)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag (Green)";
        ammo = QGAMMO(127x30_Ball_Tracer_Green);
        lastRoundsTracer = 12;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(12Rnd_127x30_46_Red): GMAG(12Rnd_127x30_46_Green)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag (Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        displayNameShort = "Tracer (Red)";
    };
    class GMAG(12Rnd_127x30_46_Yellow): GMAG(12Rnd_127x30_46_Green)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag (Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(12Rnd_127x30_52): GMAG(12Rnd_127x30_46)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x30_Ball);
        modelSpecial = "\TCP\Weapons\Ammo\127x30\Ball\mag_127x30mm_52_12rnd.p3d";
    };
    class GMAG(12Rnd_127x30_52_Green): GMAG(12Rnd_127x30_52)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag (Green)";
        ammo = QGAMMO(127x30_Ball_Tracer_Green);
        lastRoundsTracer = 12;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(12Rnd_127x30_52_Red): GMAG(12Rnd_127x30_52_Green)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag (Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        displayNameShort = "Tracer (Red)";
    };
    class GMAG(12Rnd_127x30_52_Yellow): GMAG(12Rnd_127x30_52_Green)
    {
        displayname = "[12th] 12.7x30mm 12Rnd Mag (Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        displayNameShort = "Tracer (Yellow)";
    };
    class TCP_24Rnd_127x30_Mag;
    class GMAG(24Rnd_127x30): TCP_24Rnd_127x30_Mag
    {
        MAG_24rd_127x30_MASS;
        displayname = "[12th] 12.7x30mm 24Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x30_Ball);
    };
    class GMAG(24Rnd_127x30_Green): GMAG(24Rnd_127x30)
    {
        displayname = "[12th] 12.7x30mm 24Rnd Mag (Green)";
        ammo = QGAMMO(127x30_Ball_Tracer_Green);
        lastRoundsTracer = 24;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(24Rnd_127x30_Red): GMAG(24Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 24Rnd Mag (Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        displayNameShort = "Tracer (Red)";
    };
    class GMAG(24Rnd_127x30_Yellow): GMAG(24Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 24Rnd Mag (Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        displayNameShort = "Tracer (Yellow)";
    };
    class TCP_36Rnd_127x30_Mag;
    class GMAG(36Rnd_127x30): TCP_36Rnd_127x30_Mag
    {
        MAG_36rd_127x30_MASS;
        displayname = "[12th] 12.7x30mm 36Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x30_Ball);
    };
    class GMAG(36Rnd_127x30_Green): GMAG(36Rnd_127x30)
    {
        displayname = "[12th] 12.7x30mm 36Rnd Mag (Green)";
        ammo = QGAMMO(127x30_Ball_Tracer_Green);
        lastRoundsTracer = 36;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(36Rnd_127x30_Red): GMAG(36Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 36Rnd Mag (Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        displayNameShort = "Tracer (Red)";
    };
    class GMAG(36Rnd_127x30_Yellow): GMAG(36Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 36Rnd Mag (Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        displayNameShort = "Tracer (Yellow)";
    };
    class GMAG(36Rnd_127x30_MixedGreen): GMAG(36Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 36Rnd Mag (Mixed, Green)";
        lastRoundsTracer = 12;
        tracersEvery = 3;
        displayNameShort = "Tracer (Mixed, Green)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(36Rnd_127x30_MixedRed): GMAG(36Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 36Rnd Mag (Mixed, Red)";
        ammo = QGAMMO(127x30_Ball_Tracer_Red);
        lastRoundsTracer = 12;
        tracersEvery = 3;
        displayNameShort = "Tracer (Mixed, Red)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(36Rnd_127x30_MixedYellow): GMAG(36Rnd_127x30_Green)
    {
        displayname = "[12th] 12.7x30mm 36Rnd Mag (Mixed, Yellow)";
        ammo = QGAMMO(127x30_Ball_Tracer_Yellow);
        lastRoundsTracer = 12;
        tracersEvery = 3;
        displayNameShort = "Tracer (Mixed, Yellow)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
};
