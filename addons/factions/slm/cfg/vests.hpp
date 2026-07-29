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
        uniformModel = "\TKE_Kuiper_Engagements\TKE_UCN\TKE_UCMCArmour.p3d";
        containerClass = "Supply120";
        hiddenSelections[] = {"camo","camo1"};
        hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCArmour_co.paa","\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCArmourP_co.paa"};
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
        uniformModel = "\TKE_Kuiper_Engagements\TKE_FCF\TKE_FCFHArmour.p3d";
        hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
        hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_FCF\data\TKE_FCFArmour_co.paa","\TKE_Kuiper_Engagements\TKE_FCF\data\TKE_FCFArmourP_co.paa","\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouchesCamo2_co.paa","\TKE_Kuiper_Engagements\TKE_FCF\data\TKE_FCFArmourP_co.paa","\TKE_Kuiper_Engagements\TKE_FCF\data\TKE_FCFArmour_co.paa"};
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
        uniformModel = "\TKE_Kuiper_Engagements\TKE_FCF\TKE_FCFWebbing3.p3d";
        hiddenSelections[] = {"camo","camo1","camo2"};
        hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_FCF\data\TKE_FCFWebbing_co.paa","\TKE_Kuiper_Engagements\TKE_FCF\data\TKE_FCFArmour_co.paa","\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouchesCamo2_co.paa"};
    };
};
