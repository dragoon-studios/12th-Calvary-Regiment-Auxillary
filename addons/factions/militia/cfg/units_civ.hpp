class GUNIT(Base_Civ): GUNIT(Base)
{
    scope = 1;
    scopeArsenal = 1;
    author = AUTHOR;
    displayName = "Base (Civilian Disguise)";
    faction = QEGVAR(faction,militia);
    editorSubcategory = QGVAR(civilians);
    side = 0;
    weapons[] = {"Throw","Put"};
    RespawnWeapons[] = {"Throw","Put"};
    CBA_uniformList[] = {
        "cra_factions_civ_uniform_Jacket_orange",1,
        "cra_factions_civ_uniform_Jacket_white",1,
        "cra_factions_civ_uniform_Jacket_gray",1,
        "cra_factions_civ_uniform_Jacket_sage",1,
        "cra_factions_civ_uniform_Jacket_pink",1,
        "TKE_CIVOutfit3_U_B",1,
        "TKE_CIVOutfit3Black_U_B",1,
        "TKE_CIVOutfit3Blue_U_B",1,
        "TKE_CIVOutfit3Green_U_B",1,
        "TKE_CIVOutfit3Grey_U_B",1,
        "TKE_CIVOutfit3Orange_U_B",1,
        "TKE_CIVOutfit3_2_U_B",1,
        "TKE_CIVOutfit3TanBlack_U_B",1,
        "TKE_CIVOutfit1Grey_U_B",1,
        "TKE_CIVOutfit1Green_U_B",1,
        "U_OrestesBody",1,
        "U_BG_Guerilla2_2",1,
        "U_C_Mechanic_01_F",1,
        "U_O_R_Gorka_01_black_F",1,
        "U_I_L_Uniform_01_tshirt_skull_F",1,
        "U_C_Uniform_Scientist_02_formal_F",1,
        "TKE_CIVOutfit3Worker1_U_B",1,
        "TKE_CIVOutfit3Worker2_U_B",1,
        "TKE_CIVOutfit1Worker1_U_B",1,
        "TKE_SweaterMTF_U_B",1,
        "TKE_SweaterMTFWht_U_B",1,
        "TKE_SweaterUCFN_U_B",1,
        "TKE_SweaterUCFNWht_U_B",1,
        "TKE_SweaterUCFNBrn_U_B",1,
        "cra_factions_civ_uniform_plaidshirt_11",1,
        "cra_factions_civ_uniform_plaidshirt_12",1,
        "cra_factions_civ_uniform_plaidshirt_13",1,
        "cra_factions_civ_uniform_plaidshirt_14",1,
        "cra_factions_civ_uniform_plaidshirt_15",1,
        "cra_factions_civ_uniform_plaidshirt_21",1,
        "cra_factions_civ_uniform_plaidshirt_22",1,
        "cra_factions_civ_uniform_plaidshirt_23",1,
        "cra_factions_civ_uniform_plaidshirt_24",1,
        "cra_factions_civ_uniform_plaidshirt_25",1,
        "cra_factions_civ_uniform_plaidshirt_31",1,
        "cra_factions_civ_uniform_plaidshirt_32",1,
        "cra_factions_civ_uniform_plaidshirt_33",1,
        "cra_factions_civ_uniform_plaidshirt_34",1,
        "cra_factions_civ_uniform_plaidshirt_35",1,
        "cra_factions_civ_uniform_plaidshirt_41",1,
        "cra_factions_civ_uniform_plaidshirt_42",1,
        "cra_factions_civ_uniform_plaidshirt_43",1,
        "cra_factions_civ_uniform_plaidshirt_44",1,
        "cra_factions_civ_uniform_plaidshirt_45",1,
        "cra_factions_civ_uniform_plaidshirt_51",1,
        "cra_factions_civ_uniform_plaidshirt_52",1,
        "cra_factions_civ_uniform_plaidshirt_53",1,
        "cra_factions_civ_uniform_plaidshirt_54",1,
        "cra_factions_civ_uniform_plaidshirt_55",1,
        "cra_factions_civ_uniform_plaidshirt_61",1,
        "cra_factions_civ_uniform_plaidshirt_62",1,
        "cra_factions_civ_uniform_plaidshirt_63",1,
        "cra_factions_civ_uniform_plaidshirt_64",1,
        "cra_factions_civ_uniform_plaidshirt_65",1,
        "cra_factions_civ_uniform_plaidshirt_71",1,
        "cra_factions_civ_uniform_plaidshirt_72",1,
        "cra_factions_civ_uniform_plaidshirt_73",1,
        "cra_factions_civ_uniform_plaidshirt_74",1,
        "cra_factions_civ_uniform_plaidshirt_75",1,
        "cra_factions_civ_uniform_plaidshirt_81",1,
        "cra_factions_civ_uniform_plaidshirt_82",1,
        "cra_factions_civ_uniform_plaidshirt_83",1,
        "cra_factions_civ_uniform_plaidshirt_84",1,
        "cra_factions_civ_uniform_plaidshirt_85",1,
        "cra_factions_civ_uniform_plaidshirt_91",1,
        "cra_factions_civ_uniform_plaidshirt_92",1,
        "cra_factions_civ_uniform_plaidshirt_93",1,
        "cra_factions_civ_uniform_plaidshirt_94",1,
        "cra_factions_civ_uniform_plaidshirt_95",1,
        "cra_factions_civ_uniform_plaidshirt_101",1,
        "cra_factions_civ_uniform_plaidshirt_102",1,
        "cra_factions_civ_uniform_plaidshirt_103",1,
        "cra_factions_civ_uniform_plaidshirt_104",1,
        "cra_factions_civ_uniform_plaidshirt_105",1,
        "cra_factions_civ_uniform_solidshirt_11",1,
        "cra_factions_civ_uniform_solidshirt_12",1,
        "cra_factions_civ_uniform_solidshirt_13",1,
        "cra_factions_civ_uniform_solidshirt_14",1,
        "cra_factions_civ_uniform_solidshirt_15",1,
        "cra_factions_civ_uniform_solidshirt_21",1,
        "cra_factions_civ_uniform_solidshirt_22",1,
        "cra_factions_civ_uniform_solidshirt_23",1,
        "cra_factions_civ_uniform_solidshirt_24",1,
        "cra_factions_civ_uniform_solidshirt_25",1,
        "cra_factions_civ_uniform_solidshirt_31",1,
        "cra_factions_civ_uniform_solidshirt_32",1,
        "cra_factions_civ_uniform_solidshirt_33",1,
        "cra_factions_civ_uniform_solidshirt_34",1,
        "cra_factions_civ_uniform_solidshirt_35",1,
        "cra_factions_civ_uniform_solidshirt_41",1,
        "cra_factions_civ_uniform_solidshirt_42",1,
        "cra_factions_civ_uniform_solidshirt_43",1,
        "cra_factions_civ_uniform_solidshirt_44",1,
        "cra_factions_civ_uniform_solidshirt_45",1,
        "cra_factions_civ_uniform_solidshirt_51",1,
        "cra_factions_civ_uniform_solidshirt_52",1,
        "cra_factions_civ_uniform_solidshirt_53",1,
        "cra_factions_civ_uniform_solidshirt_54",1,
        "cra_factions_civ_uniform_solidshirt_55",1,
        "cra_factions_civ_uniform_solidshirt_61",1,
        "cra_factions_civ_uniform_solidshirt_62",1,
        "cra_factions_civ_uniform_solidshirt_63",1,
        "cra_factions_civ_uniform_solidshirt_64",1,
        "cra_factions_civ_uniform_solidshirt_65",1,
        "cra_factions_civ_uniform_solidshirt_71",1,
        "cra_factions_civ_uniform_solidshirt_72",1,
        "cra_factions_civ_uniform_solidshirt_73",1,
        "cra_factions_civ_uniform_solidshirt_74",1,
        "cra_factions_civ_uniform_solidshirt_75",1,
        "cra_factions_civ_uniform_solidshirt_81",1,
        "cra_factions_civ_uniform_solidshirt_82",1,
        "cra_factions_civ_uniform_solidshirt_83",1,
        "cra_factions_civ_uniform_solidshirt_84",1,
        "cra_factions_civ_uniform_solidshirt_85",1,
        "cra_factions_civ_uniform_solidshirt_91",1,
        "cra_factions_civ_uniform_solidshirt_92",1,
        "cra_factions_civ_uniform_solidshirt_93",1,
        "cra_factions_civ_uniform_solidshirt_94",1,
        "cra_factions_civ_uniform_solidshirt_95",1,
        "cra_factions_civ_uniform_solidshirt_101",1,
        "cra_factions_civ_uniform_solidshirt_102",1,
        "cra_factions_civ_uniform_solidshirt_103",1,
        "cra_factions_civ_uniform_solidshirt_104",1,
        "cra_factions_civ_uniform_solidshirt_105",1,
        "cra_factions_civ_uniform_tshirt_11",1,
        "cra_factions_civ_uniform_tshirt_12",1,
        "cra_factions_civ_uniform_tshirt_13",1,
        "cra_factions_civ_uniform_tshirt_14",1,
        "cra_factions_civ_uniform_tshirt_15",1,
        "cra_factions_civ_uniform_tshirt_21",1,
        "cra_factions_civ_uniform_tshirt_22",1,
        "cra_factions_civ_uniform_tshirt_23",1,
        "cra_factions_civ_uniform_tshirt_24",1,
        "cra_factions_civ_uniform_tshirt_25",1,
        "cra_factions_civ_uniform_tshirt_31",1,
        "cra_factions_civ_uniform_tshirt_32",1,
        "cra_factions_civ_uniform_tshirt_33",1,
        "cra_factions_civ_uniform_tshirt_34",1,
        "cra_factions_civ_uniform_tshirt_35",1,
        "cra_factions_civ_uniform_tshirt_41",1,
        "cra_factions_civ_uniform_tshirt_42",1,
        "cra_factions_civ_uniform_tshirt_43",1,
        "cra_factions_civ_uniform_tshirt_44",1,
        "cra_factions_civ_uniform_tshirt_45",1,
        "cra_factions_civ_uniform_tshirt_51",1,
        "cra_factions_civ_uniform_tshirt_52",1,
        "cra_factions_civ_uniform_tshirt_53",1,
        "cra_factions_civ_uniform_tshirt_54",1,
        "cra_factions_civ_uniform_tshirt_55",1,
        "cra_factions_civ_uniform_tshirt_61",1,
        "cra_factions_civ_uniform_tshirt_62",1,
        "cra_factions_civ_uniform_tshirt_63",1,
        "cra_factions_civ_uniform_tshirt_64",1,
        "cra_factions_civ_uniform_tshirt_65",1,
        "cra_factions_civ_uniform_tshirt_71",1,
        "cra_factions_civ_uniform_tshirt_72",1,
        "cra_factions_civ_uniform_tshirt_73",1,
        "cra_factions_civ_uniform_tshirt_74",1,
        "cra_factions_civ_uniform_tshirt_75",1,
        "cra_factions_civ_uniform_tshirt_81",1,
        "cra_factions_civ_uniform_tshirt_82",1,
        "cra_factions_civ_uniform_tshirt_83",1,
        "cra_factions_civ_uniform_tshirt_84",1,
        "cra_factions_civ_uniform_tshirt_85",1,
        "cra_factions_civ_uniform_tshirt_91",1,
        "cra_factions_civ_uniform_tshirt_92",1,
        "cra_factions_civ_uniform_tshirt_93",1,
        "cra_factions_civ_uniform_tshirt_94",1,
        "cra_factions_civ_uniform_tshirt_95",1,
        "cra_factions_civ_uniform_tshirt_101",1,
        "cra_factions_civ_uniform_tshirt_102",1,
        "cra_factions_civ_uniform_tshirt_103",1,
        "cra_factions_civ_uniform_tshirt_104",1,
        "cra_factions_civ_uniform_tshirt_105",1
    };
    CBA_backpackList[] = {
        "B_CivilianBackpack_01_Everyday_Astra_F",1,
        "B_CivilianBackpack_01_Everyday_Black_F",1,
        "B_CivilianBackpack_01_Everyday_Vrana_F",1,
        "B_CivilianBackpack_01_Everyday_IDAP_F",1,
        "B_CivilianBackpack_01_Sport_Blue_F",1,
        "B_CivilianBackpack_01_Sport_Green_F",1,
        "B_CivilianBackpack_01_Sport_Red_F",1
    };
    CBA_headgearList[] = {
        "TCP_H_UtilityCap_Gray",1,
        "TCP_H_UtilityCap_White",1,
        "TCP_H_UtilityCap_Black",1,
        "TCP_H_Cap_Reversed_Black",1,
        "TCP_H_Cap_Reversed_Gray",1,
        "TCP_H_Cap_Reversed_White",1,
        "TCP_H_Cap_White",1,
        "TCP_H_Cap_Gray",1,
        "TCP_H_Cap_Black",1,
        "TCP_H_Cap_Olive",1,
        "H_WirelessEarpiece_F",5,
        "H_HeadBandage_clean_F",0.5,
        "H_HeadBandage_stained_F",0.5,
        "H_HeadBandage_bloody_F",0.5,
        "cra_factions_rangerbrotherhood_helmet_cowboy",0.1,
        "TKE_CIVHatNRGrey",1,
        "TKE_BoonieHatFCF",1
    };
    CBA_vestList[] = {};
};
class GUNIT(pistol_civ): GUNIT(Base_Civ)
{
    scope = 2;
    displayName = "Pistol Bearer"; 
    CBA_primaryList[] = {};
    CBA_handgunList[] = {
        {"cra_weapon_M6G2",{{"cra_mag_8Rnd_127x30_46", 8}}}, 1,
        {"cra_weapon_M6G",{{"cra_mag_12Rnd_127x30_52", 8}}}, 1,
        {"cra_weapon_M6C2",{{"cra_mag_8Rnd_127x30_46", 8}}}, 1,
        {"cra_weapon_mk50",{{"cra_mag_12rnd_10x31", 8}}}, 1,
        {"cra_weapon_pdfrm",{{"cra_mag_12rnd_10x31", 8}}}, 1
    };
};
class GUNIT(hunter_civ): GUNIT(Base_Civ)
{
    scope = 2;
    displayName = "Hunter"; 
    CBA_primaryList[] = {
        {"cra_weapon_huntingrifle",{{"cra_mag_15rd_762x51_BTHP", 8}}}, 1,
        {"cra_weapon_pruner", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1
    };
};
class GUNIT(shotgunner_civ): GUNIT(Base_Civ)
{
    scope = 2;
    displayName = "Shotgunner"; 
    CBA_primaryList[] = {
        {"cra_weapon_db_sawedoff",{{"2Rnd_12Gauge_Pellets", 8}}}, 1,
        {"cra_weapon_db",{{"2Rnd_12Gauge_Slug", 8}}}, 1
    };
};
class GUNIT(sniper_civ): GUNIT(Base_Civ)
{
    scope = 2;
    displayName = "Sniper"; 
    CBA_primaryList[] = {
        {"cra_weapon_cbs",{{"cra_mag_4rd_127x99", 8}}}, 1,
        {"cra_weapon_pruner", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1
    };
};
class GUNIT(smg_civ): GUNIT(Base_Civ)
{
    scope = 2;
    displayName = "SMG Bearer"; 
    CBA_primaryList[] = {
        {"cra_weapon_greaser",{{"cra_mag_48rnd_10x31", 8}}}, 1,
        {"cra_weapon_greaser_short",{{"cra_mag_48rnd_10x31", 8}}}, 1
    };
};
