class GVEST(light): TKE_GenVest1{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] URF Light Vest";
    class ItemInfo: ItemInfo{
        LIGHT_VEST_PROTECTION;
    };
};
class GVEST(medium): OPTRE_Ins_URF_Armor1{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] URF Medium Vest";
    hiddenSelectionsTextures[] = {QPATHTOF(data\plates_CO.paa),QPATHTOF(data\Thighs_CO.paa),"OPTRE_Ins_Units\URF\data\underarmor_co.paa","optre_ins_units\urf\data\attachments_co.paa"};
    class ItemInfo: ItemInfo{
        MEDIUM_VEST_PROTECTION;
    };
};
// class GVEST(heavy): TCP_V_M43A_GungnirL_1_Base{
//     scope = 2;
//     scopeArsenal = 2;
//     author = AUTHOR;
//     displayName = "[12th] URF Heavy Vest";
//     class ItemInfo: ItemInfo{
//         HEAVY_VEST_PROTECTION;
//     };
// };
class GVEST(bj): OPTRE_Ins_BJ_Armor{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] Battlejumper Vest";
    hiddenSelectionsTextures[] = {QPATHTOF(data\bj\arms_co.paa),QPATHTOF(data\bj\chest_co.paa),QPATHTOF(data\bj\legs_co.paa)};
    class ItemInfo: ItemInfo{
        HEAVY_VEST_PROTECTION;
    };
};
