class GUNIT(rifleman_w): GUNIT(Base)
{
    scope = 2;
    displayName = "Rifleman";
	CBA_headgearList[] = {
        "WOLFoT_TcP_Ins_Kos_AH27_camo",1,
        "WOLFoT_TcP_Ins_Kos_AH27_OD",1,
        "TCP_H_Beret_Green",0.2,
        "TCP_H_Beret_Red",0.2,
        "H_MilCap_taiga",0.1,
        "H_Tank_eaf_F",0.1,
        "H_Booniehat_taiga",0.1
	};
	CBA_uniformList[] = {
        "WOLFoT_TcP_Ins_Kos_Fatigues_R_2_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Tee2_2_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Tee_2_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Fatigues_2_Uni",1,
        "WOLFoT_TcP_Ins_Kos_Gorka_2_Uni",1,
	};
	CBA_vestList[] = {
        "WOLFoT_TcP_Ins_Kos_Vest_Camo_Armored",1,
        "WOLFoT_TcP_Ins_Kos_Vest_Camo_Armored_S",1,
        "WOLFoT_TcP_Ins_Kos_Vest_Camo_Armored_K",1

	};
};
class GUNIT(at_w): GUNIT(rifleman_w)
{
    displayName = "Rifleman (AT)";
    CBA_launcherList[] = {
        {"cra_weapon_rpg7", {{"RPG7_F", 8}}}, 1,
        {"cra_weapon_m44_grey", {{"cra_mag_M44_Lykoi_HE", 8}}}, 1,
        {"cra_weapon_m44_desert", {{"cra_mag_M44_Lykoi_HEAT", 8}}}, 1,
        {"cra_weapon_spnkr", {{"cra_mag_Twin_HE", 8}}}, 1
    };
};
class GUNIT(autorifleman_w): GUNIT(rifleman_w)
{
    displayName = "Autorifleman";
    CBA_primaryList[] = {
        {"arifle_RPK12_F", {{"75Rnd_762x39_Mag_F", 8}}}, 1,
        {"cra_weapon_ppsh", {{"75Rnd_762x39_Mag_F", 8}}}, 2
    };
};
class GUNIT(marksman_w): GUNIT(rifleman_w)
{
    displayName = "Marksman";
    CBA_primaryList[] = {
        {"cra_weapon_jonhson_rifle", {{"cra_mag_8Rnd_127x30_46", 8}}}, 2,
        {"srifle_DMR_04_DMS_weathered_Kir_F_F", {{"10Rnd_127x54_Mag", 8}}}, 1
    };
};
class GUNIT(medic_w): GUNIT(rifleman_w)
{
    displayName = "Medic";
    MEDICMEDICAL;
    backpack = "G_FieldPack_Medic";
};
class GUNIT(expspecialist_w): GUNIT(rifleman_w)
{
    displayName = "Explosive Specialist";
    backpack = "B_FieldPack_blk_DiverExp";
};
class GUNIT(teamleader_w): GUNIT(rifleman_w)
{
    displayName = "Team Leader";
    backpack = "TFAR_rt1523g_black";
};
class GUNIT(engineer_w): GUNIT(rifleman_w)
{
    displayName = "Engineer";
    backpack = "OPTRE_B_TacticalPack_blk_Demo";
};
class GUNIT(breacher_w): GUNIT(rifleman_w)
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
class GUNIT(grenadier_w): GUNIT(rifleman_w)
{
    displayName = "Grenadier";
    CBA_primaryList[] = {
        {"arifle_CTAR_GL_blk_ACO_F", {{"30Rnd_580x42_Mag_F", 8}}}, 1
    };
    magazines[] = {"30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","16Rnd_9x21_Mag","16Rnd_9x21_Mag","16Rnd_9x21_Mag","HandGrenade","HandGrenade","MiniGrenade","MiniGrenade","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","SmokeShell","SmokeShellRed","Chemlight_red","Chemlight_red","1Rnd_Smoke_Grenade_shell","1Rnd_Smoke_Grenade_shell","1Rnd_SmokeRed_Grenade_shell","1Rnd_SmokeOrange_Grenade_shell","1Rnd_SmokeYellow_Grenade_shell"};
};
class GUNIT(sniper_w): GUNIT(rifleman_w)
{
    displayName = "Sniper";
    CBA_primaryList[] = {
        {"srifle_GM6_LRPS_F", {{"5Rnd_127x108_Mag", 8}}}, 1,
        {"cra_weapon_pruner", {{"20Rnd_650x39_Cased_Mag_F", 8}}}, 2
    };
};
class GUNIT(commissar_w): GUNIT(rifleman_w)
{
    displayName = "Commissar";
    CBA_uniformList[] = {
        "U_B_ParadeUniform_01_UCFN_decorated_F",1,
        "U_B_ParadeUniform_01_UCFN_F",1
    };
};