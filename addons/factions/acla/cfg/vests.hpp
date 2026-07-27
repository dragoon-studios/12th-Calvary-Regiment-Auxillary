class OPTRE_UNSC_M52A_Armor_Sniper_WDL;
class OPTRE_UNSC_M52A_Armor_Sniper_OLI: OPTRE_UNSC_M52A_Armor_Sniper_WDL {
    class ItemInfo;
};
class GVEST(acla): OPTRE_UNSC_M52A_Armor_Sniper_OLI {
    scope = 1;
    scopeArsenal = 1;
    author = AUTHOR;
    displayName = "[12th] ACLA Vest";
    class ItemInfo: ItemInfo{
        MEDIUM_VEST_PROTECTION;
    };

hiddenSelectionsTextures[] = {
    QPATHTOF(data\vest_CO.paa),
    QPATHTOF(data\armor_CO.paa),
    QPATHTOF(data\Legs_co.paa),
    QPATHTOF(data\ghillie_desert_co.paa),
    "optre_unsc_units\army\data\odst_armor_co.paa"
};
};
