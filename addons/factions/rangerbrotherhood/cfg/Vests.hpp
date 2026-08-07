
class TKE_FCFLArmour: Vest_Camo_Base {
    class ItemInfo;
};
class GVEST(ranger): TKE_FCFLArmour {
    author = AUTHOR;
    scope = 2;
    displayName = "Ranger Brotherhood Vest";
    class ItemInfo: ItemInfo {
        LIGHT_VEST_PROTECTION;
        uniformModel = "\TKE_Kuiper_Engagements\TKE_FCF\TKE_FCFLArmour.p3d";
    };
};
class TKE_FCFWebbing1_1: Vest_Camo_Base {
    class ItemInfo;
};
class GVEST(ranger_webbing): TKE_FCFWebbing1_1 {
    author = AUTHOR;
    scope = 2;
    displayName = "Ranger Brotherhood Webbing";
    class ItemInfo: ItemInfo {
        LIGHT_VEST_PROTECTION;
        uniformModel = "\TKE_Kuiper_Engagements\TKE_FCF\TKE_FCFWebbing1_1.p3d";
    };
};
