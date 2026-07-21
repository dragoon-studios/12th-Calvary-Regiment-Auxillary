class CfgMagazines {
    class ACE_HandFlare_White;
    class GMAG(M8_Handflare_White): ACE_HandFlare_White
    {
        displayname = "[12th] M8 Handflare (White)";
        ammo = QGAMMO(handflare_white);
        picture = QPATHTOF(data\flares\white_ca.paa);
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(M8_Handflare_Red): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Red)";
        displayNameShort = "M8 Handflare (Red)";
        ammo = QGAMMO(handflare_red);
        picture = QPATHTOF(data\flares\red_ca.paa);
    };
    class GMAG(M8_Handflare_Green): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Green)";
        displayNameShort = "M8 Handflare (Green)";
        ammo = QGAMMO(handflare_green);
        picture = QPATHTOF(data\flares\green_ca.paa);
    };
    class GMAG(M8_Handflare_Blue): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Blue)";
        displayNameShort = "M8 Handflare (Blue)";
        ammo = QGAMMO(handflare_blue);
        picture = QPATHTOF(data\flares\blue_ca.paa);
    };
    class GMAG(M8_Handflare_Yellow): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Yellow)";
        displayNameShort = "M8 Handflare (Yellow)";
        ammo = QGAMMO(handflare_yellow);
        picture = QPATHTOF(data\flares\yellow_ca.paa);
    };
    class GMAG(M8_Handflare_Orange): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Orange)";
        displayNameShort = "M8 Handflare (Orange)";
        ammo = QGAMMO(handflare_orange);
        picture = QPATHTOF(data\flares\orange_ca.paa);
    };
    class GMAG(M8_Handflare_Purple): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Purple)";
        displayNameShort = "M8 Handflare (Purple)";
        ammo = QGAMMO(handflare_purple);
        picture = QPATHTOF(data\flares\purple_ca.paa);
    };
    class GMAG(M8_Handflare_Pink): GMAG(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Pink)";
        displayNameShort = "M8 Handflare (Pink)";
        ammo = QGAMMO(handflare_pink);
        picture = QPATHTOF(data\flares\pink_ca.paa);
    };
};
