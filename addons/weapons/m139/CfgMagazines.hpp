class CfgMagazines {
    class TCP_1Rnd_40_Shell_HE;
    class GMAG(1rnd_shell_HE): TCP_1Rnd_40_Shell_HE
    {
        author = AUTHOR;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        displayname = "[12th] 1Rnd 40mm HE Shell";
        count = 1;
        ammo = QGAMMO(40mm_HE);
    };
    class GMAG(3rnd_shell_HE): TCP_1Rnd_40_Shell_HE
    {
        author = AUTHOR;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        displayname = "[12th] 3Rnd 40mm HE Shell";
        count = 3;
        ammo = QGAMMO(40mm_HE);
    };
    class GMAG(40mm_Mine): TCP_1Rnd_40_Shell_HE
    {
        author = AUTHOR;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        displayname = "[12th] 1Rnd 40mm Mine Shell";
        count = 1;
        ammo = QGAMMO(40mm_Mine);
    };
    class GMAG(40mm_Cluster): TCP_1Rnd_40_Shell_HE
    {
        author = AUTHOR;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        displayname = "[12th] 1Rnd 40mm Cluster Shell";
        count = 1;
        ammo = QGAMMO(40mm_cluster);
    };
    class TCP_1Rnd_40_Shell_Smoke_Blue;
    class GMAG(1rnd_40mm_flare_shellsignal_green): TCP_1Rnd_40_Shell_Smoke_Blue
    {
        author = AUTHOR;
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        displayname = "[12th] 1Rnd 40mm Signal Flare (Green)";
        count = 1;
        displayNameShort = "Signal Flare (Green)";
        ammo = QGAMMO(flare_shellsignal_green);
        picture = QPATHTOF(data\flare\green_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_red): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (Red)";
        displayNameShort = "Signal Flare (Red)";
        ammo = QGAMMO(flare_shellsignal_red);
        picture = QPATHTOF(data\flare\red_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_yellow): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (Yellow)";
        displayNameShort = "Signal Flare (Yellow)";
        ammo = QGAMMO(flare_shellsignal_yellow);
        picture = QPATHTOF(data\flare\yellow_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_white): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (White)";
        displayNameShort = "Signal Flare (White)";
        ammo = QGAMMO(flare_shellsignal_white);
        picture = QPATHTOF(data\flare\white_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_blue): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (Blue)";
        displayNameShort = "Signal Flare (Blue)";
        ammo = QGAMMO(flare_shellsignal_blue);
        picture = QPATHTOF(data\flare\blue_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_pink): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (Pink)";
        displayNameShort = "Signal Flare (Pink)";
        ammo = QGAMMO(flare_shellsignal_pink);
        picture = QPATHTOF(data\flare\pink_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_orange): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (Orange)";
        displayNameShort = "Signal Flare (Orange)";
        ammo = QGAMMO(flare_shellsignal_orange);
        picture = QPATHTOF(data\flare\orange_ca.paa);
    };
    class GMAG(1rnd_40mm_flare_shellsignal_purple): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Flare (Purple)";
        displayNameShort = "Signal Flare (Purple)";
        ammo = QGAMMO(flare_shellsignal_purple);
        picture = QPATHTOF(data\flare\purple_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_red): GMAG(1rnd_40mm_flare_shellsignal_green)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Red)";
        displayNameShort = "Signal Smoke Flare (Red)";
        ammo = QGAMMO(signalsmoke_red);
        initSpeed = 30;
        maxLeadSpeed = 25;
        picture = QPATHTOF(data\smokeflare\red_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_green): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Green)";
        displayNameShort = "Signal Smoke Flare (Green)";
        ammo = QGAMMO(signalsmoke_green);
        picture = QPATHTOF(data\smokeflare\green_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_yellow): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Yellow)";
        displayNameShort = "Signal Smoke Flare (Yellow)";
        ammo = QGAMMO(signalsmoke_yellow);
        picture = QPATHTOF(data\smokeflare\yellow_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_white): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (White)";
        displayNameShort = "Signal Smoke Flare (White)";
        ammo = QGAMMO(signalsmoke_white);
        picture = QPATHTOF(data\smokeflare\white_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_blue): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Blue)";
        displayNameShort = "Signal Smoke Flare (Blue)";
        ammo = QGAMMO(signalsmoke_blue);
        picture = QPATHTOF(data\smokeflare\blue_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_pink): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Pink)";
        displayNameShort = "Signal Smoke Flare (Pink)";
        ammo = QGAMMO(signalsmoke_pink);
        picture = QPATHTOF(data\smokeflare\pink_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_orange): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Orange)";
        displayNameShort = "Signal Smoke Flare (Orange)";
        ammo = QGAMMO(signalsmoke_orange);
        picture = QPATHTOF(data\smokeflare\orange_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_purple): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Purple)";
        displayNameShort = "Signal Smoke Flare (Purple)";
        ammo = QGAMMO(signalsmoke_purple);
        picture = QPATHTOF(data\smokeflare\purple_ca.paa);
    };
    class GMAG(1rnd_40mm_signalsmoke_black): GMAG(1rnd_40mm_signalsmoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Signal Smoke Flare (Black)";
        displayNameShort = "Signal Smoke Flare (Black)";
        ammo = QGAMMO(signalsmoke_black);
        picture = QPATHTOF(data\smokeflare\black_ca.paa);
    };
    

    // Smokes

    class GMAG(1rnd_40mm_smoke_red): TCP_1Rnd_40_Shell_Smoke_Blue
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Red)";
        displayNameShort = "Smoke (Red)";
        ammo = QGAMMO(smoke_red);
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        picture = QPATHTOF(data\smoke\red_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_green): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Green)";
        displayNameShort = "Smoke (Green)";
        ammo = QGAMMO(smoke_green);
        picture = QPATHTOF(data\smoke\green_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_yellow): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Yellow)";
        displayNameShort = "Smoke (Yellow)";
        ammo = QGAMMO(smoke_yellow);
        picture = QPATHTOF(data\smoke\yellow_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_white): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (White)";
        displayNameShort = "Smoke (White)";
        ammo = QGAMMO(smoke_white);
        picture = QPATHTOF(data\smoke\white_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_blue): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Blue)";
        displayNameShort = "Smoke (Blue)";
        ammo = QGAMMO(smoke_blue);
        picture = QPATHTOF(data\smoke\blue_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_pink): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Pink)";
        displayNameShort = "Smoke (Pink)";
        ammo = QGAMMO(smoke_pink);
        picture = QPATHTOF(data\smoke\pink_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_orange): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Orange)";
        displayNameShort = "Smoke (Orange)";
        ammo = QGAMMO(smoke_orange);
        picture = QPATHTOF(data\smoke\orange_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_purple): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Purple)";
        displayNameShort = "Smoke (Purple)";
        ammo = QGAMMO(smoke_purple);
        picture = QPATHTOF(data\smoke\purple_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_black): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Smoke (Black)";
        displayNameShort = "Smoke (Black)";
        ammo = QGAMMO(smoke_black);
        picture = QPATHTOF(data\smoke\black_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_red): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Red)";
        count = 3;
    };
    class GMAG(3rnd_40mm_smoke_green): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Green)";
        displayNameShort = "Smoke (Green)";
        ammo = QGAMMO(smoke_green);
        picture = QPATHTOF(data\smoke\green_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_yellow): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Yellow)";
        displayNameShort = "Smoke (Yellow)";
        ammo = QGAMMO(smoke_yellow);
        picture = QPATHTOF(data\smoke\yellow_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_white): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (White)";
        displayNameShort = "Smoke (White)";
        ammo = QGAMMO(smoke_white);
        picture = QPATHTOF(data\smoke\white_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_blue): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Blue)";
        displayNameShort = "Smoke (Blue)";
        ammo = QGAMMO(smoke_blue);
        picture = QPATHTOF(data\smoke\blue_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_pink): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Pink)";
        displayNameShort = "Smoke (Pink)";
        ammo = QGAMMO(smoke_pink);
        picture = QPATHTOF(data\smoke\pink_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_orange): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Orange)";
        displayNameShort = "Smoke (Orange)";
        ammo = QGAMMO(smoke_orange);
        picture = QPATHTOF(data\smoke\orange_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_purple): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Purple)";
        displayNameShort = "Smoke (Purple)";
        ammo = QGAMMO(smoke_purple);
        picture = QPATHTOF(data\smoke\purple_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_black): GMAG(3rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Smoke (Black)";
        displayNameShort = "Smoke (Black)";
        ammo = QGAMMO(smoke_black);
        picture = QPATHTOF(data\smoke\black_ca.paa);
    };
    // impact smokes
    class GMAG(1rnd_40mm_smoke_red_impact): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Red)";
        displayNameShort = "Smoke (Red, Impact)";
        ammo = QGAMMO(smoke_red_impact);
        picture = QPATHTOF(data\impactsmoke\red_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_green_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Green)";
        displayNameShort = "Smoke (Green, Impact)";
        ammo = QGAMMO(smoke_green_impact);
        picture = QPATHTOF(data\impactsmoke\green_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_yellow_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Yellow)";
        displayNameShort = "Smoke (Yellow, Impact)";
        ammo = QGAMMO(smoke_yellow_impact);
        picture = QPATHTOF(data\impactsmoke\yellow_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_white_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (White)";
        displayNameShort = "Smoke (White, Impact)";
        ammo = QGAMMO(smoke_white_impact);
        picture = QPATHTOF(data\impactsmoke\white_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_blue_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Blue)";
        displayNameShort = "Smoke (Blue, Impact)";
        ammo = QGAMMO(smoke_blue_impact);
        picture = QPATHTOF(data\impactsmoke\blue_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_pink_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Pink)";
        displayNameShort = "Smoke (Pink, Impact)";
        ammo = QGAMMO(smoke_pink_impact);
        picture = QPATHTOF(data\impactsmoke\pink_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_orange_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Orange)";
        displayNameShort = "Smoke (Orange, Impact)";
        ammo = QGAMMO(smoke_orange_impact);
        picture = QPATHTOF(data\impactsmoke\orange_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_purple_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Purple)";
        displayNameShort = "Smoke (Purple, Impact)";
        ammo = QGAMMO(smoke_purple_impact);
        picture = QPATHTOF(data\impactsmoke\purple_ca.paa);
    };
    class GMAG(1rnd_40mm_smoke_black_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm Impact Smoke (Black)";
        displayNameShort = "Smoke (Black, Impact)";
        ammo = QGAMMO(smoke_black_impact);
        picture = QPATHTOF(data\impactsmoke\black_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_red_impact): GMAG(1rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Red)";
        count = 3;
        mass = 2.8;
        picture = QPATHTOF(data\impactsmoke\red_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_green_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Green)";
        displayNameShort = "Smoke (Green, Impact)";
        ammo = QGAMMO(smoke_green_impact);
        picture = QPATHTOF(data\impactsmoke\green_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_yellow_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Yellow)";
        displayNameShort = "Smoke (Yellow, Impact)";
        ammo = QGAMMO(smoke_yellow_impact);
        picture = QPATHTOF(data\impactsmoke\yellow_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_white_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (White)";
        displayNameShort = "Smoke (White, Impact)";
        ammo = QGAMMO(smoke_white_impact);
        picture = QPATHTOF(data\impactsmoke\white_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_blue_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Blue)";
        displayNameShort = "Smoke (Blue, Impact)";
        ammo = QGAMMO(smoke_blue_impact);
        picture = QPATHTOF(data\impactsmoke\blue_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_pink_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Pink)";
        displayNameShort = "Smoke (Pink, Impact)";
        ammo = QGAMMO(smoke_pink_impact);
        picture = QPATHTOF(data\impactsmoke\pink_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_orange_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Orange)";
        displayNameShort = "Smoke (Orange, Impact)";
        ammo = QGAMMO(smoke_orange_impact);
        picture = QPATHTOF(data\impactsmoke\orange_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_purple_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Purple)";
        displayNameShort = "Smoke (Purple, Impact)";
        ammo = QGAMMO(smoke_purple_impact);
        picture = QPATHTOF(data\impactsmoke\purple_ca.paa);
    };
    class GMAG(3rnd_40mm_smoke_black_impact): GMAG(3rnd_40mm_smoke_red_impact)
    {
        author = AUTHOR;
        displayname = "[12th] 3Rnd 40mm Impact Smoke (Black)";
        displayNameShort = "Smoke (Black, Impact)";
        ammo = QGAMMO(smoke_black_impact);
        picture = QPATHTOF(data\impactsmoke\black_ca.paa);
    };

    class GMAG(40mm_incind): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm WP";
        displayNameShort = "WP";
        ammo = QGAMMO(40mm_incind);
        picture = QPATHTOF(data\misc\flash_ca.paa);
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
    class GMAG(40mm_incind_cluster): GMAG(1rnd_40mm_smoke_red)
    {
        author = AUTHOR;
        displayname = "[12th] 1Rnd 40mm WP Cluster";
        displayNameShort = "WP Cluster";
        ammo = QGAMMO(40mm_incind_cluster);
        mass = 20;
        picture = QPATHTOF(data\misc\flash_ca.paa);
        cra_logistics_arsenals_whitelists[] = {"Command"};
    };
};
