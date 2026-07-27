class TKE_TacCrewVest: V_Press_F {
    class ItemInfo;
};
class GVEST(TacVest): TKE_TacCrewVest {
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] SLM Tactical Vest";
    hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_General_Gear\data\TKE_PilotVestFCF_co.paa","\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouchesCamo2_co.paa"};
    class ItemInfo: ItemInfo {
        LIGHT_VEST_PROTECTION;
    };
};
class TKE_UCMCArmour1: Vest_Camo_Base {
    class ItemInfo;
};
class GVEST(MedTacVest): TKE_UCMCArmour1 {
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] SLM Med-Tac Vest";
    hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCNArmourFCF_co.paa","\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCArmourP_co.paa"};
    class ItemInfo: ItemInfo {
        MEDIUM_VEST_PROTECTION;
    };
};
class TKE_FCFHArmour: Vest_Camo_Base {
    class ItemInfo;
};
class GVEST(HeavyTacVest): TKE_FCFHArmour {
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] SLM Heavy Tac Vest";
    class ItemInfo: ItemInfo {
        HEAVY_VEST_PROTECTION;
    };
};
class TKE_FCFWebbing3: Vest_Camo_Base {
    class ItemInfo;
};
class GVEST(SniperTacVest): TKE_FCFWebbing3 {
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] SLM Sniper Tac Vest";
    class ItemInfo: ItemInfo {
        MEDIUM_VEST_PROTECTION;
    };
};