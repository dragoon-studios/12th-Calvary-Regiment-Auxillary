class CfgMagazines {
    class TCP_4Rnd_127x99_Mag_APFSDS;
    class TCP_4Rnd_127x99_Mag_HVAP;
    class TCP_4Rnd_127x99_Mag_HEAP;
    class TCP_4Rnd_127x99_Mag;
    class GMAG(4rd_145x114_APFSDS): TCP_4Rnd_127x99_Mag_APFSDS
    {
        count = 4;
        ammo = QGAMMO(145x114_APFSDS);
        lastRoundsTracer = 4;
        initSpeed = 1400;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        displayname = "[12th] 14.5x114mm 4Rnd APFSDS Mag";
        displayNameShort = "APFSDS";
    };
    class GMAG(4rd_145x114_HVAP): TCP_4Rnd_127x99_Mag_HVAP
    {
        count = 4;
        displayname = "[12th] 14.5x114mm 4Rnd HVAP Mag";
        displayNameShort = "HVAP";
        ammo = QGAMMO(145x114_HVAP);
        lastRoundsTracer = 4;
        initSpeed = 1300;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(4rd_127x99): TCP_4Rnd_127x99_Mag
    {
        displayname = "[12th] 12.7x99mm 4Rnd Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x99_Ball);
    };
    class GMAG(4rd_127x99_Green): GMAG(4rd_127x99)
    {
        displayname = "[12th] 12.7x99mm 4Rnd Mag (Green)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        ammo = QGAMMO(127x99_Ball_Tracer_Green);
    };
    class GMAG(4rd_127x99_Red): GMAG(4rd_127x99)
    {
        displayname = "[12th] 12.7x99mm 4Rnd Mag (Red)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (Red)";
        ammo = QGAMMO(127x99_Ball_Tracer_Red);
    };
    class GMAG(4rd_127x99_Yellow): GMAG(4rd_127x99)
    {
        displayname = "[12th] 12.7x99mm 4Rnd Mag (Yellow)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (Yellow)";
        ammo = QGAMMO(127x99_Ball_Tracer_Yellow);
    };
    class GMAG(4rd_127x99_DIM): GMAG(4rd_127x99_Yellow)
    {
        displayname = "[12th] 12.7x99mm 4Rnd Mag (DIM)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (DIM)";
        ammo = QGAMMO(127x99_Ball_Tracer_DIM);
    };
    class GMAG(4rd_127x99_APFSDS): TCP_4Rnd_127x99_Mag_APFSDS
    {
        displayname = "[12th] 12.7x99mm 4Rnd APFSDS Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x99_APFSDS);
    };
    class GMAG(4rd_127x99_APFSDS_Green): GMAG(4rd_127x99_APFSDS)
    {
        displayname = "[12th] 12.7x99mm 4Rnd APFSDS Mag (Green)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        ammo = QGAMMO(127x99_APFSDS_Tracer_Green);
    };
    class GMAG(4rd_127x99_APFSDS_Red): GMAG(4rd_127x99_APFSDS_Green)
    {
        displayname = "[12th] 12.7x99mm 4Rnd APFSDS Mag (Red)";
        displayNameShort = "Tracer (Red)";
        ammo = QGAMMO(127x99_APFSDS_Tracer_Red);
    };
    class GMAG(4rd_127x99_APFSDS_Yellow): GMAG(4rd_127x99_APFSDS_Green)
    {
        displayname = "[12th] 12.7x99mm 4Rnd APFSDS Mag (Yellow)";
        displayNameShort = "Tracer (Yellow)";
        ammo = QGAMMO(127x99_APFSDS_Tracer_Yellow);
    };
    class GMAG(4rd_127x99_APFSDS_DIM): GMAG(4rd_127x99_APFSDS_Yellow)
    {
        displayname = "[12th] 12.7x99mm 4Rnd APFSDS Mag (DIM)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (DIM)";
        ammo = QGAMMO(127x99_APFSDS_Tracer_DIM);
    };
    class GMAG(4rd_127x99_HEAP): TCP_4Rnd_127x99_Mag_HEAP
    {
        displayname = "[12th] 12.7x99mm 4Rnd HEAP Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x99_HEAP);
    };
    class GMAG(4rd_127x99_HEAP_Green): GMAG(4rd_127x99_HEAP)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HEAP Mag (Green)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        ammo = QGAMMO(127x99_HEAP_Tracer_Green);
    };
    class GMAG(4rd_127x99_HEAP_Red): GMAG(4rd_127x99_HEAP_Green)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HEAP Mag (Red)";
        displayNameShort = "Tracer (Red)";
        ammo = QGAMMO(127x99_HEAP_Tracer_Red);
    };
    class GMAG(4rd_127x99_HEAP_Yellow): GMAG(4rd_127x99_HEAP_Green)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HEAP Mag (Yellow)";
        displayNameShort = "Tracer (Yellow)";
        ammo = QGAMMO(127x99_HEAP_Tracer_Yellow);
    };
    class GMAG(4rd_127x99_HEAP_DIM): GMAG(4rd_127x99_HEAP_Yellow)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HEAP Mag (DIM)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (DIM)";
        ammo = QGAMMO(127x99_HEAP_Tracer_DIM);
    };
    class GMAG(4rd_127x99_HVAP): TCP_4Rnd_127x99_Mag_HVAP
    {
        displayname = "[12th] 12.7x99mm 4Rnd HVAP Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x99_HVAP);
    };
    class GMAG(4rd_127x99_HVAP_Green): GMAG(4rd_127x99_HVAP)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HVAP Mag (Green)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (Green)";
        ammo = QGAMMO(127x99_HVAP_Tracer_Green);
    };
    class GMAG(4rd_127x99_HVAP_Red): GMAG(4rd_127x99_HVAP_Green)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HVAP Mag (Red)";
        displayNameShort = "Tracer (Red)";
        ammo = QGAMMO(127x99_HVAP_Tracer_Red);
    };
    class GMAG(4rd_127x99_HVAP_Yellow): GMAG(4rd_127x99_HVAP_Green)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HVAP Mag (Yellow)";
        displayNameShort = "Tracer (Yellow)";
        ammo = QGAMMO(127x99_HVAP_Tracer_Yellow);
    };
    class GMAG(4rd_127x99_HVAP_DIM): GMAG(4rd_127x99_HVAP_Yellow)
    {
        displayname = "[12th] 12.7x99mm 4Rnd HVAP Mag (DIM)";
        lastRoundsTracer = 4;
        tracersEvery = 1;
        displayNameShort = "Tracer (DIM)";
        ammo = QGAMMO(127x99_HVAP_Tracer_DIM);
    };
    class GMAG(4rnd_127x99_IAP): TCP_4Rnd_127x99_Mag_APFSDS
    {
        displayname = "[12th] 12.7x99mm 4Rnd IAP Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(127x99_IAP);
        displayNameShort = "Incendiary AP";
    };
};
