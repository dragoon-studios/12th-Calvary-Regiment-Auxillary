class CfgMagazines {
    class TCP_1Rnd_12Gauge_Shell_Signal_Green;
    class TCP_1Rnd_12Gauge_Shell_Signal_Red;
    class TCP_1Rnd_12Gauge_Shell_Signal_Yellow;
    class TCP_1Rnd_12Gauge_Shell_Signal_White;
    class TCP_1Rnd_12Gauge_Shell_Pellets;
    class TCP_1Rnd_12Gauge_Shell_Slug;
    class GMAG(1rd_flare_shellsignal_green): TCP_1Rnd_12Gauge_Shell_Signal_Green
    {
        displayname = "[12th] Signal Flare (Green)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_green);
    };
    class GMAG(1rd_flare_shellsignal_red): TCP_1Rnd_12Gauge_Shell_Signal_Red
    {
        displayname = "[12th] Signal Flare (Red)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_red);
    };
    class GMAG(1rd_flare_shellsignal_yellow): TCP_1Rnd_12Gauge_Shell_Signal_Yellow
    {
        displayname = "[12th] Signal Flare (Yellow)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_yellow);
    };
    class GMAG(1rd_flare_shellsignal_white): TCP_1Rnd_12Gauge_Shell_Signal_White
    {
        displayname = "[12th] Signal Flare (White)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_white);
    };
    class GMAG(1rd_flare_shellsignal_blue): TCP_1Rnd_12Gauge_Shell_Signal_Green
    {
        displayname = "[12th] Signal Flare (Blue)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_blue);
    };
    class GMAG(1rd_flare_shellsignal_pink): TCP_1Rnd_12Gauge_Shell_Signal_Green
    {
        displayname = "[12th] Signal Flare (Pink)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_pink);
    };
    class GMAG(1rd_flare_shellsignal_orange): TCP_1Rnd_12Gauge_Shell_Signal_Green
    {
        displayname = "[12th] Signal Flare (Orange)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_orange);
    };
    class GMAG(1rd_flare_shellsignal_purple): TCP_1Rnd_12Gauge_Shell_Signal_Green
    {
        displayname = "[12th] Signal Flare (Purple)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(flare_shellsignal_purple);
    };
    

    // Signal Smokes
    class GMAG(1rd_signalsmoke_red): TCP_1Rnd_12Gauge_Shell_Signal_Red
    {
        displayname = "[12th] Signal Smoke Flare (Red)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(signalsmoke_red);
        initSpeed = 30;
        maxLeadSpeed = 25;
    };
    class GMAG(1rd_signalsmoke_green): GMAG(1rd_signalsmoke_red)
    {
        displayname = "[12th] Signal Smoke Flare (Green)";
        ammo = QGAMMO(signalsmoke_green);
    };
    class GMAG(1rd_signalsmoke_blue): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (Blue)";
        ammo = QGAMMO(signalsmoke_blue);
    };
    class GMAG(1rd_signalsmoke_yellow): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (Yellow)";
        ammo = QGAMMO(signalsmoke_yellow);
    };
    class GMAG(1rd_signalsmoke_orange): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (Orange)";
        ammo = QGAMMO(signalsmoke_orange);
    };
    class GMAG(1rd_signalsmoke_purple): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (Purple)";
        ammo = QGAMMO(signalsmoke_purple);
    };
    class GMAG(1rd_signalsmoke_pink): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (Pink)";
        ammo = QGAMMO(signalsmoke_pink);
    };
    class GMAG(1rd_signalsmoke_white): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (White)";
        ammo = QGAMMO(signalsmoke_white);
    };
    class GMAG(1rd_signalsmoke_black): GMAG(1rd_signalsmoke_green)
    {
        displayname = "[12th] Signal Smoke Flare (Black)";
        ammo = QGAMMO(signalsmoke_black);
    };

    // smokerounds
    class GMAG(1rd_smoke_red): TCP_1Rnd_12Gauge_Shell_Signal_Red
    {
        displayname = "[12th] Smoke Shell (Red)";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(smoke_red);
        initSpeed = 30;
        maxLeadSpeed = 25;
    };
    class GMAG(1rd_smoke_green): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Green)";
        ammo = QGAMMO(smoke_green);
    };
    class GMAG(1rd_smoke_blue): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (Blue)";
        ammo = QGAMMO(smoke_blue);
    };
    class GMAG(1rd_smoke_yellow): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (Yellow)";
        ammo = QGAMMO(smoke_yellow);
    };
    class GMAG(1rd_smoke_orange): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (Orange)";
        ammo = QGAMMO(smoke_orange);
    };
    class GMAG(1rd_smoke_purple): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (Purple)";
        ammo = QGAMMO(smoke_purple);
    };
    class GMAG(1rd_smoke_pink): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (Pink)";
        ammo = QGAMMO(smoke_pink);
    };
    class GMAG(1rd_smoke_white): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (White)";
        ammo = QGAMMO(smoke_white);
    };
    class GMAG(1rd_smoke_black): GMAG(1rd_smoke_green)
    {
        displayname = "[12th] Smoke Shell (Black)";
        ammo = QGAMMO(smoke_black);
    };
    class GMAG(3rd_smoke_red): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Red) ";
        count = 3;
        mass = 2.8;
    };
    class GMAG(3rd_smoke_green): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Green)";
        ammo = QGAMMO(smoke_green);
    };
    class GMAG(3rd_smoke_blue): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (Blue)";
        ammo = QGAMMO(smoke_blue);
    };
    class  GMAG(3rd_smoke_yellow): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (Yellow)";
        ammo = QGAMMO(smoke_yellow);
    };
    class GMAG(3rd_smoke_orange): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (Orange)";
        ammo = QGAMMO(smoke_orange);
    };
    class GMAG(3rd_smoke_purple): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (Purple)";
        ammo = QGAMMO(smoke_purple);
    };
    class GMAG(3rd_smoke_pink): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (Pink)";
        ammo = QGAMMO(smoke_pink);
    };
    class GMAG(3rd_smoke_white): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (White)";
        ammo = QGAMMO(smoke_white);
    };
    class GMAG(3rd_smoke_black): GMAG(3rd_smoke_green)
    {
        displayname = "[12th] 3rnd Smoke Shell (Black)";
        ammo = QGAMMO(smoke_black);
    };

    // Impact
    class GMAG(1rd_smoke_red_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Red, Impact)";
        ammo = QGAMMO(smoke_red_impact);
    };
    class GMAG(1rd_smoke_green_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Green, Impact)";
        ammo = QGAMMO(smoke_green_impact);
    };
    class GMAG(1rd_smoke_blue_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Blue, Impact)";
        ammo = QGAMMO(smoke_blue_impact);
    };
    class GMAG(1rd_smoke_yellow_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Yellow, Impact)";
        ammo = QGAMMO(smoke_yellow_impact);
    };
    class GMAG(1rd_smoke_orange_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Orange, Impact)";
        ammo = QGAMMO(smoke_orange_impact);
    };
    class GMAG(1rd_smoke_purple_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Purple, Impact)";
        ammo = QGAMMO(smoke_purple_impact);
    };
    class GMAG(1rd_smoke_pink_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Pink, Impact)";
        ammo = QGAMMO(smoke_pink_impact);
    };
    class GMAG(1rd_smoke_white_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (White, Impact)";
        ammo = QGAMMO(smoke_white_impact);
    };
    class GMAG(1rd_smoke_black_impact): GMAG(1rd_smoke_red)
    {
        displayname = "[12th] Smoke Shell (Black, Impact)";
        ammo = QGAMMO(smoke_black_impact);
    };
    class GMAG(3rd_smoke_red_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Red, Impact)";
        ammo = QGAMMO(smoke_red_impact);
        count = 3;
        mass = 2.8;
    };
    class GMAG(3rd_smoke_green_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Green, Impact)";
        ammo = QGAMMO(smoke_green_impact);
    };
    class GMAG(3rd_smoke_blue_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Blue, Impact)";
        ammo = QGAMMO(smoke_blue_impact);
    };
    class GMAG(3rd_smoke_yellow_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Yellow, Impact)";
        ammo = QGAMMO(smoke_yellow_impact);
    };
    class GMAG(3rd_smoke_orange_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Orange, Impact)";
        ammo = QGAMMO(smoke_orange_impact);
    };
    class GMAG(3rd_smoke_purple_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Purple, Impact)";
        ammo = QGAMMO(smoke_purple_impact);
    };
    class GMAG(3rd_smoke_pink_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Pink, Impact)";
        ammo = QGAMMO(smoke_pink_impact);
    };
    class GMAG(3rd_smoke_white_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (White, Impact)";
        ammo = QGAMMO(smoke_white_impact);
    };
    class GMAG(3rd_smoke_black_impact): GMAG(3rd_smoke_red)
    {
        displayname = "[12th] 3rnd Smoke Shell (Black, Impact)";
        ammo = QGAMMO(smoke_black_impact);
    };
};
