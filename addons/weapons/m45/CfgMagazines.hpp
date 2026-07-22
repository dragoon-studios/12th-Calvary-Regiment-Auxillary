class CfgMagazines {
    class TCP_1Rnd_12Gauge_Shell_Slug;
    class TCP_1Rnd_12Gauge_Shell_Pellets;
    class TCP_1Rnd_12Gauge_Shell_Signal_Green;
    class TCP_1Rnd_12Gauge_Shell_Signal_Red;
    class TCP_1Rnd_12Gauge_Shell_Signal_White;
    class TCP_1Rnd_12Gauge_Shell_Signal_Yellow;
    class GMAG(8Rnd_12Gauge_Slug): TCP_1Rnd_12Gauge_Shell_Slug
    {
        displayname = "[12th] 12 Gauge 8Rnd Slug";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_Pellets): TCP_1Rnd_12Gauge_Shell_Pellets
    {
        displayname = "[12th] 12 Gauge 8Rnd Pellets";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_Signal_Green): TCP_1Rnd_12Gauge_Shell_Signal_Green
    {
        displayname = "[12th] 12 Gauge 8Rnd Signal (Green)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_Signal_Red): TCP_1Rnd_12Gauge_Shell_Signal_Red
    {
        displayname = "[12th] 12 Gauge 8Rnd Signal (Red)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_Signal_White): TCP_1Rnd_12Gauge_Shell_Signal_White
    {
        displayname = "[12th] 12 Gauge 8Rnd Signal (White)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_Signal_Yellow): TCP_1Rnd_12Gauge_Shell_Signal_Yellow
    {
        displayname = "[12th] 12 Gauge 8Rnd Signal (Yellow)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_HE): TCP_1Rnd_12Gauge_Shell_Slug
    {
        displayname = "[12th] 12 Gauge 8Rnd HE";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = "OPTRE_8Gauge_HEDP";
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_DB): TCP_1Rnd_12Gauge_Shell_Slug
    {
        displayname = "[12th] 12 Gauge 8Rnd Dragonbreath";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(dragonbreath);
        count = 8;
    };
    class GMAG(8Rnd_12Gauge_Beanbag): TCP_1Rnd_12Gauge_Shell_Slug
    {
        displayname = "[12th] 12 Gauge 8Rnd Beanbag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(beanbag);
        count = 8;
    };
};
