class I_C_Soldier_Bandit_1_F;
class I_C_Soldier_Bandit_2_F;
class I_C_Soldier_Bandit_3_F;
class I_C_Soldier_Bandit_4_F;
class I_C_Soldier_Bandit_5_F;
class I_C_Soldier_Bandit_6_F;
class I_C_Soldier_Bandit_7_F;
class I_C_Soldier_Bandit_8_F;
class I_C_Pilot_F;

class GUNIT(bandit_1): I_C_Soldier_Bandit_1_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 2;
    faction = QEGVAR(faction,vfs);
    weapons[] = {"cra_weapon_m7","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m7","Throw","Put"};
    magazines[] = {"cra_mag_32rd_762x51","cra_mag_32rd_762x51"};
    respawnMagazines[] = {"cra_mag_32rd_762x51","cra_mag_32rd_762x51"};
    identityTypes[] = {"LanguageFRE_F","Head_Tanoan","LanguagePOL_F","Head_Enoch","Head_Euro","G_HAF_default","Head_Russian","Head_Asian","G_RUS_SF"};
    CBA_headgearList[] = {
        "",2,
        "H_FakeHeadgear_Syndikat_F",5,
        "TKE_BoonieHatFCF",1,
        "TKE_BoonieHatFCFCamo",1,
        "TKE_BoonieHatScrimFCF",1,
        "TKE_BoonieHatHSFCF",1,
        "TKE_Headset",1,
        "H_MilCap_grn",1,
        "H_PASGT_basic_black_F",1,
        "H_WirelessEarpiece_F",1,
        "JCA_H_shemagh_01_sand_F",1,
        "TCP_H_Beret_Tan",1,
        "TCP_H_boonieHat_Folded_Left_Tan",1,
        "TCP_H_Cap_Olive",1,
        "TCP_H_Cap_Reversed_Olive",1,
        "TCP_H_PatrolCap_Woodland",1,
        "TCP_H_UtilityCap_Black",1,
        "TCP_H_UtilityCover_Olive",1,
        "TKE_CIVHatNRBlack",1
    };
    CBA_uniformList[] = {
        "U_I_C_Soldier_Bandit_4_F",1,
        "U_I_C_Soldier_Bandit_1_F",1,
        "U_I_C_Soldier_Bandit_2_F",1,
        "U_I_C_Soldier_Bandit_5_F",1,
        "U_I_C_Soldier_Bandit_3_F",1,
        "U_C_Man_casual_2_F",1,
        "U_C_Uniform_Farmer_01_F",1,
        "cra_factions_civ_uniform_tshirt_61",1,
    };
    CBA_backpackList[] = {
        "B_Kitbag_cbr_Bandit_2_F",1,
        "B_Kitbag_cbr_Para_5_F",1,
        "B_FieldPack_khk_Bandit_1_F",1,
        "B_FieldPack_cb_Bandit_3_F",1,
        "B_FieldPack_blk_DiverExp",1,
        "B_FieldPack_blk_Bandit_8_F",1
    };
};
class GUNIT(bandit_2): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Hireling (Launcher)";
    weapons[] = {"cra_weapon_m7",QGWEAPON(rpg7),"Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m7",QGWEAPON(rpg7),"Throw","Put"};
    magazines[] = {"cra_mag_32rd_762x51","cra_mag_32rd_762x51","RPG7_F"};
    respawnMagazines[] = {"cra_mag_32rd_762x51","cra_mag_32rd_762x51","RPG7_F"};
};
class GUNIT(bandit_3): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Guard (Machine Gun)";
    weapons[] = {"LMG_03_F","hgun_Pistol_01_F","Throw","Put"};
    magazines[] = {"200Rnd_556x45_Box_F","10Rnd_9x21_Mag","10Rnd_9x21_Mag","10Rnd_9x21_Mag"};
    backpack = "B_FieldPack_cb_Bandit_3_F";
};
class GUNIT(bandit_4): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_MA37","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_MA37","Throw","Put"};
    magazines[] = {"cra_mag_30rd_762x51","cra_mag_30rd_762x51"};
    respawnMagazines[] = {"cra_mag_30rd_762x51","cra_mag_30rd_762x51"};
    displayName = "Watcher (Rifle)";
};
class GUNIT(bandit_5): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_m392","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m392","Throw","Put"};
    magazines[] = {"cra_mag_15rd_762x51","cra_mag_15rd_762x51"};
    respawnMagazines[] = {"cra_mag_15rd_762x51","cra_mag_15rd_762x51"};
    displayName = "Scout (Rifle)";
};
class GUNIT(bandit_6): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Smuggler";
    weapons[] = {"cra_weapon_m45","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m45","Throw","Put"};
    magazines[] = {"cra_mag_8Rnd_12Gauge_Slug","cra_mag_8Rnd_12Gauge_Slug"};
    respawnMagazines[] = {"cra_mag_8Rnd_12Gauge_Slug","cra_mag_8Rnd_12Gauge_Slug"};
};
class GUNIT(bandit_7): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Dealer";
    weapons[] = {"cra_weapon_M6J","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_M6J","Throw","Put"};
    magazines[] = {"cra_mag_36Rnd_127x30","cra_mag_36Rnd_127x30"};
    respawnMagazines[] = {"cra_mag_36Rnd_127x30","cra_mag_36Rnd_127x30"};
};
class GUNIT(bandit_8): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Thug (Mines)";
    backpack = "B_FieldPack_blk_Bandit_8_F";
    weapons[] = {"cra_weapon_m45","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m45","Throw","Put"};
    magazines[] = {"cra_mag_8Rnd_12Gauge_Slug","cra_mag_8Rnd_12Gauge_Slug"};
    respawnMagazines[] = {"cra_mag_8Rnd_12Gauge_Slug","cra_mag_8Rnd_12Gauge_Slug"};
};
class GUNIT(pilot): GUNIT(bandit_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Pilot";
    weapons[] = {"cra_weapon_M6G2","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_M6G2","Throw","Put"};
    magazines[] = {"cra_mag_12Rnd_127x30_52_Yellow"};
    respawnMagazines[] = {"cra_mag_12Rnd_127x30_52_Yellow"};
};

class I_C_Soldier_Para_1_F;
class I_C_Soldier_Para_2_F;
class I_C_Soldier_Para_3_F;
class I_C_Soldier_Para_4_F;
class I_C_Soldier_Para_5_F;
class I_C_Soldier_Para_6_F;
class I_C_Soldier_Para_7_F;
class I_C_Soldier_Para_8_F;
class I_C_Helipilot_F;
class I_C_Soldier_base_unarmed_F;

class GUNIT(Para_1): I_C_Soldier_Para_1_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 2;
    identityTypes[] = {"LanguageFRE_F","Head_Tanoan","LanguagePOL_F","Head_Enoch","Head_Euro","G_HAF_default","Head_Russian","Head_Asian","G_RUS_SF"};
    faction = QEGVAR(faction,vfs);
    weapons[] = {"cra_weapon_MA37","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_MA37","Throw","Put"};
    magazines[] = {"cra_mag_32rd_762x51","cra_mag_32rd_762x51","TCP_M9I_Frag"};
    respawnMagazines[] = {"cra_mag_32rd_762x51","cra_mag_32rd_762x51","TCP_M9I_Frag"};

    respawnItems[] = {"TKE_FCFWebbing1","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
    respawnLinkedItems[] = {"TKE_FCFWebbing1","ItemMap","ItemCompass","ItemWatch","ItemRadio"};

    CBA_headgearList[] = {
        "",2,
        "H_FakeHeadgear_Syndikat_F",2,
        "TKE_FCFRebelHelmCamo",2,
        "TKE_FCFRebelHelm",2,
        "TKE_FCFRebelHelmScrim",2,
        "TKE_FaceCoverEP",2
    };
    CBA_uniformList[] = {
        "U_I_C_Soldier_Camo_F",4,
        "U_I_C_Soldier_Para_2_F",1,
        "U_I_C_Soldier_Para_3_F",1,
        "U_I_C_Soldier_Para_4_F",1,
        "U_I_C_Soldier_Para_1_F",1,
        "U_I_C_Soldier_Para_5_F",0.5
    };
    CBA_vestList[] = {
        "V_TacChestrig_grn_F",1,
        "V_TacVest_oli",1,
        "V_TacVest_camo",1,
        "V_Rangemaster_belt",1,
        "V_Chestrig_oli",1,
        "V_Chestrig_blk",1,
        "V_CarrierRigKBT_01_Olive_F",1
    };
};

class GUNIT(Para_2): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_MA40","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_MA40","Throw","Put"};
    magazines[] = {"cra_mag_36rd_762x51","cra_mag_32rd_762x51","TCP_M9I_Frag"};
    respawnMagazines[] = {"cra_mag_36rd_762x51","cra_mag_32rd_762x51","TCP_M9I_Frag"};
    displayName = "Enforcer (Rifle)";
};

class GUNIT(Para_3): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_m45","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m45","Throw","Put"};
    magazines[] = {"cra_mag_8Rnd_12Gauge_Pellets","cra_mag_8Rnd_12Gauge_Pellets","TCP_M9I_Frag"};
    respawnMagazines[] = {"cra_mag_8Rnd_12Gauge_Pellets","cra_mag_8Rnd_12Gauge_Pellets","TCP_M9I_Frag"};
    displayName = "Militiaman (Medikit)";
};

class GUNIT(Para_4): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_M731","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_M731","Throw","Put"};
    magazines[] = {"cra_mag_100rd_762x51","cra_mag_100rd_762x51","TCP_M9I_Frag"};
    respawnMagazines[] = {"cra_mag_100rd_762x51","cra_mag_100rd_762x51","TCP_M9I_Frag"};
    displayName = "Oppressor (Machine Gun)";
    linkedItems[] = {"TCP_V_M43A_Light_1_2_Black","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
    respawnLinkedItems[] = {"TCP_V_M43A_Light_1_2_Black","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};

class GUNIT(Para_5): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_m7",QGWEAPON(rpg7),"Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m7",QGWEAPON(rpg7),"Throw","Put"};
    magazines[] = {"cra_mag_60Rnd_5x23_Mag","cra_mag_60Rnd_5x23_Mag","TCP_M9I_Frag","RPG7_F"};
    respawnMagazines[] = {"cra_mag_60Rnd_5x23_Mag","cra_mag_60Rnd_5x23_Mag","TCP_M9I_Frag","RPG7_F"};
    displayName = "Specialist (Launcher)";
};

class GUNIT(Para_6): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    weapons[] = {"cra_weapon_MA37_GL","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_MA37_GL","Throw","Put"};
    displayName = "Raider (UGL)";
    magazines[] = {"cra_mag_30rd_762x51","cra_mag_30rd_762x51","cra_mag_30rd_762x51","cra_mag_30rd_762x51","cra_mag_30rd_762x51","cra_mag_30rd_762x51","cra_mag_1rnd_shell_HE","cra_mag_1rnd_shell_HE","cra_mag_1rnd_shell_HE","cra_mag_1rnd_shell_HE","cra_mag_1rnd_shell_HE","cra_mag_1rnd_shell_HE"};
};


class GUNIT(Para_7): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Deserter (Rifle)";
    weapons[] = {"cra_weapon_MA40","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_MA40","Throw","Put"};
    magazines[] = {"cra_mag_36rd_762x51","cra_mag_36rd_762x51","TCP_M9I_Frag"};
    respawnMagazines[] = {"cra_mag_36rd_762x51","cra_mag_36rd_762x51","TCP_M9I_Frag"};

    linkedItems[] = {"TCP_V_M43A_Pads_1_Brown","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
    respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_Brown","ItemMap","ItemCompass","ItemWatch","ItemRadio"};

    CBA_headgearList[] = {"TCP_H_Beret_Black",1,"TCP_H_Helmet_CH43A_Black",0.6,"TCP_H_UtilityCover_Woodland",1};
    CBA_vestList[] = {
        "TCP_V_M43A_Pads_1_Black",1,
        "TCP_V_M43A_Pads_1_1_Black",1,
        "TCP_V_M43A_Pads_1_2_Black",1,
        "TCP_V_M43A_GungnirL_1_2_Black",1,
        "TCP_V_M43A_GungnirS_3_Black",1
    };
};

class GUNIT(Para_8): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Saboteur (Explosives)";
    weapons[] = {"cra_weapon_m7","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_m7","Throw","Put"};
    magazines[] = {"cra_mag_60Rnd_5x23_Mag","cra_mag_60Rnd_5x23_Mag","TCP_M9I_Frag"};
    respawnMagazines[] = {"cra_mag_60Rnd_5x23_Mag","cra_mag_60Rnd_5x23_Mag","TCP_M9I_Frag"};
};

class GUNIT(Helipilot): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Helicopter Pilot";
    weapons[] = {"cra_weapon_M6G2","Throw","Put"};
    respawnWeapons[] = {"cra_weapon_M6G2","Throw","Put"};
    magazines[] = {"cra_mag_12Rnd_127x30_52_Yellow"};
    respawnMagazines[] = {"cra_mag_12Rnd_127x30_52_Yellow"};
};

class GUNIT(Soldier_unarmed): GUNIT(Para_1)
{
    author = AUTHOR;
    scope = 2;
    displayName = "Rifleman (Unarmed)";
    weapons[] = {"Throw","Put"};
    respawnWeapons[] = {"Throw","Put"};
};
