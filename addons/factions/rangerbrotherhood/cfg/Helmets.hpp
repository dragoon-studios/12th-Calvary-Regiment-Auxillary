class ItemCore;
class InventoryItem_Base_F;
class HeadgearItem;
class GHELMET(cowboy): ItemCore
{
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 2;
    picture = QPATHTOF(data\tx\cowboy_hat_ca.paa);
    weaponPoolAvailable = 1;
    displayName = "Eposz Ranger Brotherhood Hat";
    model = QPATHTOF(data\mesh\cowboy_hat.p3d);
    hiddenSelections[] = {"camo"};
    hiddenSelectionsTextures[] = {QPATHTOF(data\tx\cowboy_hat_co.paa)};
    class ItemInfo: HeadgearItem
    {
        mass = 5;
        uniformModel = QPATHTOF(data\mesh\cowboy_hat.p3d);
        modelSides[] = {3,1};
        hiddenSelections[] = {"camo"};
        class HitpointsProtectionInfo
        {
            class Head
            {
                hitpointName = "HitHead";
                armor = 0;
                passThrough = 0;
            };
        };
    };
};
class GHELMET(cowboy_black): GHELMET(cowboy)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Eposz Ranger Brotherhood Hat (Black)";
    hiddenSelectionsTextures[] = {QPATHTOF(data\tx\cowboy_hat_black_co.paa)};
};
class GHELMET(cowboy_white): GHELMET(cowboy)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Eposz Ranger Brotherhood Hat (White)";
    hiddenSelectionsTextures[] = {QPATHTOF(data\tx\cowboy_hat_white_co.paa)};
};
class GHELMET(cowboy_green): GHELMET(cowboy)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Eposz Ranger Brotherhood Hat (Green)";
    hiddenSelectionsTextures[] = {QPATHTOF(data\tx\cowboy_hat_green_co.paa)};
};
class GHELMET(cowboy_darkbrown): GHELMET(cowboy)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Eposz Ranger Brotherhood Hat (Dark Brown)";
    hiddenSelectionsTextures[] = {QPATHTOF(data\tx\cowboy_hat_darkbrown_co.paa)};
};
class H_Bandanna_gry;
class GHELMET(none): H_Bandanna_gry
{
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    displayName = "Invisible Headgear";
    hiddenSelectionsTextures[] = {""};
};
