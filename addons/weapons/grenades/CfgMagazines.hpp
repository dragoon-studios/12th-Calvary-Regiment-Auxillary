class CfgMagazines {
    class ACE_HandFlare_White;
    class GVAR(M8_Handflare_White): ACE_HandFlare_White
    {
        displayname = "[12th] M8 Handflare (White)";
        ammo = QGVAR(handflare_white);
        picture = QPATHTOF(data\flares\white_ca.paa);
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GVAR(M8_Handflare_Red): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Red)";
        displayNameShort = "M8 Handflare (Red)";
        ammo = QGVAR(handflare_red);
        picture = QPATHTOF(data\flares\red_ca.paa);
    };
    class GVAR(M8_Handflare_Green): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Green)";
        displayNameShort = "M8 Handflare (Green)";
        ammo = QGVAR(handflare_green);
        picture = QPATHTOF(data\flares\green_ca.paa);
    };
    class GVAR(M8_Handflare_Blue): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Blue)";
        displayNameShort = "M8 Handflare (Blue)";
        ammo = QGVAR(handflare_blue);
        picture = QPATHTOF(data\flares\blue_ca.paa);
    };
    class GVAR(M8_Handflare_Yellow): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Yellow)";
        displayNameShort = "M8 Handflare (Yellow)";
        ammo = QGVAR(handflare_yellow);
        picture = QPATHTOF(data\flares\yellow_ca.paa);
    };
    class GVAR(M8_Handflare_Orange): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Orange)";
        displayNameShort = "M8 Handflare (Orange)";
        ammo = QGVAR(handflare_orange);
        picture = QPATHTOF(data\flares\orange_ca.paa);
    };
    class GVAR(M8_Handflare_Purple): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Purple)";
        displayNameShort = "M8 Handflare (Purple)";
        ammo = QGVAR(handflare_purple);
        picture = QPATHTOF(data\flares\purple_ca.paa);
    };
    class GVAR(M8_Handflare_Pink): GVAR(M8_Handflare_White)
    {
        author = AUTHOR;
        displayname = "[12th] M8 Handflare (Pink)";
        displayNameShort = "M8 Handflare (Pink)";
        ammo = QGVAR(handflare_pink);
        picture = QPATHTOF(data\flares\pink_ca.paa);
    };
    class HandGrenade;
    class GVAR(M9_HandGrenade): HandGrenade
    {
        author = AUTHOR;
        displayname = "[12th] M9 Hand Grenade";
        displayNameShort = "M9 Hand Grenade";
        descriptionShort = "Fragmentation Hand Grenade";
        model = "\TCP\Weapons\Grenades\M9R\M9R.p3d";
        picture = "\TCP\Weapons\Grenades\M9R\data\ui\icon_grenade_M9R_1rnd_CA.paa";
        pictureWire = "\TCP\Weapons\Grenades\M9R\data\ui\icon_grenade_M9R_W_ca.paa";
        ammo = QGVAR(handgrenade);
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
};
