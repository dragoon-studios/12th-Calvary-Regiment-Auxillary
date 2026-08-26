class H_ParadeDressCap_01_base_F;
class GHELMET(paradecap): H_ParadeDressCap_01_base_F
{
    author = AUTHOR;
    scope = 2;
    scopearsenal = 2;
    displayName = "[12th] Friedenist Cap";
    hiddenSelectionsTextures[] = {QPATHTOF(data\Parade_CO.paa)};
    hiddenSelectionsMaterials[] = {""};
};

class GHELMET(trooper): H_HelmetB {
    scope = 2;
    displayName = "[12th] Friedenist Trooper Helmet";
    model = QPATHTOF(data\helmet_cover.p3d);
    class ItemInfo: ItemInfo {
        uniformModel = QPATHTOF(data\helmet_cover.p3d);
    };
};

class GHELMET(trooper2): H_HelmetB {
    scope = 2;
    displayName = "[12th] Friedenist Trooper Helmet (No Cover)";
    model = QPATHTOF(data\helmet_cover2.p3d);
    class ItemInfo: ItemInfo {
        uniformModel = QPATHTOF(data\helmet_cover2.p3d);
    };
};