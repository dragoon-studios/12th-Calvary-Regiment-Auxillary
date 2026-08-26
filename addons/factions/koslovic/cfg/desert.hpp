class GUNIT(rifleman_d): GUNIT(Base)
{
    scope = 2;
    editorSubcategory = QEGVAR(edsubcat,desertpersonnel);
    displayName = "Rifleman";
	CBA_headgearList[] = {
        "WOLFoT_TcP_Ins_Kos_AH27_camo2",1,
        "WOLFoT_TcP_Ins_Kos_AH27_tan",1,
        "TCP_H_Beret_Tan",0.2,
        "TCP_H_Beret_Red",0.2,
        "H_Watchcap_cbr",0.1,
        "H_Booniehat_khk",0.1,
        "H_Booniehat_khk_hs",0.1,
        "H_Cap_tan",0.1,
        "H_Tank_eaf_F",0.1
	};
	CBA_uniformList[] = {
        "WOLFoT_TcP_Ins_Kos_Fatigues_R_1_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Tee2_1_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Tee_1_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Fatigues_1_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Gorka_1_Uni",1,
	};
	CBA_vestList[] = {
        "WOLFoT_TcP_Ins_Kos_Vest_khk_Armored",1,
        "WOLFoT_TcP_Ins_Kos_Vest_Camo2_Armored",1,
        "WOLFoT_TcP_Ins_Kos_Vest_Camo2_Armored_S",1,
        "WOLFoT_TcP_Ins_Kos_Vest_khk_Armored_S",1,
        "WOLFoT_TcP_Ins_Kos_Vest_Camo2_Armored_K",1,
        "WOLFoT_TcP_Ins_Kos_Vest_khk_Armored_K",1,
        "WOLFoT_TcP_Ins_Kos_Vest_khk_Bare",1,
        "WOLFoT_TcP_Ins_Kos_Vest_khk_Bare_S",1,
        "WOLFoT_TcP_Ins_Kos_Vest_khk_Bare_K",1
	};
};
class GUNIT(at_d): GUNIT(rifleman_d)
{
    displayName = "Rifleman (AT)";
    CBA_launcherList[] = {
        {"cra_weapon_rpg7", {{"RPG7_F", 8}}}, 1,
        {"cra_weapon_m44_grey", {{"cra_mag_M44_Lykoi_HE", 8}}}, 1,
        {"cra_weapon_m44_desert", {{"cra_mag_M44_Lykoi_HEAT", 8}}}, 1,
        {"cra_weapon_spnkr", {{"cra_mag_Twin_HE", 8}}}, 1
    };
};
class GUNIT(autorifleman_d): GUNIT(rifleman_d)
{
    displayName = "Autorifleman";
    CBA_primaryList[] = {
        {"arifle_RPK12_F", {{"75Rnd_762x39_Mag_F", 8}}}, 1,
        {"cra_weapon_ppsh", {{"75Rnd_762x39_Mag_F", 8}}}, 2
    };
};
class GUNIT(marksman_d): GUNIT(rifleman_d)
{
    displayName = "Marksman";
    CBA_primaryList[] = {
        {"cra_weapon_jonhson_rifle", {{"cra_mag_8Rnd_127x30_46", 8}}}, 2,
        {"srifle_DMR_04_DMS_weathered_Kir_F_F", {{"10Rnd_127x54_Mag", 8}}}, 1
    };
};
class GUNIT(medic_d): GUNIT(rifleman_d)
{
    displayName = "Medic";
    MEDICMEDICAL;
    backpack = "G_FieldPack_Medic";
};
class GUNIT(expspecialist_d): GUNIT(rifleman_d)
{
    displayName = "Explosive Specialist";
    backpack = "B_FieldPack_blk_DiverExp";
};
class GUNIT(teamleader_d): GUNIT(rifleman_d)
{
    displayName = "Team Leader";
    backpack = "TFAR_rt1523g_black";
};
class GUNIT(engineer_d): GUNIT(rifleman_d)
{
    displayName = "Engineer";
    backpack = "OPTRE_B_TacticalPack_blk_Demo";
};
class GUNIT(breacher_d): GUNIT(rifleman_d)
{
    displayName = "Breacher";
    backpack = "TCP_B_Breacher_1_M43_Medium_Rucksack_Assault_Black";
    CBA_primaryList[] = {
        {"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Slug", 8}}}, 1,
		{"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Pellets", 8}}}, 1,
		{"cra_weapon_db_sawedoff", {{"2Rnd_12Gauge_Pellets", 8}}}, 1,
		{"cra_weapon_db", {{"2Rnd_12Gauge_Slug", 8}}}, 1
    };
};
class GUNIT(grenadier_d): GUNIT(rifleman_d)
{
    displayName = "Grenadier";
    CBA_primaryList[] = {
        {"arifle_CTAR_GL_blk_ACO_F", {{"30Rnd_580x42_Mag_F", 8}}}, 1
    };
    magazines[] = {"30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","16Rnd_9x21_Mag","16Rnd_9x21_Mag","16Rnd_9x21_Mag","HandGrenade","HandGrenade","MiniGrenade","MiniGrenade","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","SmokeShell","SmokeShellRed","Chemlight_red","Chemlight_red","1Rnd_Smoke_Grenade_shell","1Rnd_Smoke_Grenade_shell","1Rnd_SmokeRed_Grenade_shell","1Rnd_SmokeOrange_Grenade_shell","1Rnd_SmokeYellow_Grenade_shell"};
};
class GUNIT(sniper_d): GUNIT(rifleman_d)
{
    displayName = "Sniper";
    CBA_primaryList[] = {
        {"srifle_GM6_LRPS_F", {{"5Rnd_127x108_Mag", 8}}}, 1,
        {"cra_weapon_pruner", {{"20Rnd_650x39_Cased_Mag_F", 8}}}, 2
    };
};
class GUNIT(commissar_d): GUNIT(rifleman_d)
{
    displayName = "Commissar";
    CBA_uniformList[] = {
        "U_O_Uniform_ParadeUniform_01_MDTF_F",1,
        "U_O_Uniform_ParadeUniform_01_MDTFO_F",1
    };
    CBA_headgearList[] = {
        "H_ParadeDressCap_01_MDTF_F",1
    };
};