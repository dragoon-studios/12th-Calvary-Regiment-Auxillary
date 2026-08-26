class GUNIT(rifleman): GUNIT(Base)
{
    scope = 2;
    displayName = "Rifleman";
	CBA_headgearList[] = {
        QGHELMET(paradecap),5,
        "TKE_PatrolCapC_BASE",1,
        "TKE_FaceCoverEPGrey",1,
        "TKE_HeadsetEPGrey",1,
        "TKE_HeadsetGrey",1,
        "TCP_H_Beret_Black",1,
        "TCP_H_Beret_Red",1,
        "cra_factions_frieden_helmet_trooper",5,
        "cra_factions_frieden_helmet_trooper2",5
	};
	CBA_uniformList[] = {
        QGUNIFORM(raincoat),4,
        "TKE_CombatUniMDMarine1_U_B",1,
        "TKE_CombatUniRolledV1MDMarine1_U_B",1,
        "TKE_CombatUniRolledV2MDMarine1_U_B",1
	};
	CBA_vestList[] = {
        "cra_factions_frieden_vest_alfa",1,
        "cra_factions_frieden_vest_bravo",1,
        "cra_factions_frieden_vest_charlie",1
	};
};
class GUNIT(at): GUNIT(rifleman)
{
    displayName = "Rifleman (AT)";
    CBA_launcherList[] = {
        {"launch_RPG32_green_F", {{"RPG32_HE_F", 8}}}, 1,
        {"cra_weapon_m44_grey", {{"cra_mag_M44_Lykoi_HE", 8}}}, 1,
        {"cra_weapon_m44_desert", {{"cra_mag_M44_Lykoi_HEAT", 8}}}, 1,
        {"cra_weapon_spnkr", {{"cra_mag_Twin_HE", 8}}}, 1
    };
};
class GUNIT(autorifleman): GUNIT(rifleman)
{
    displayName = "Autorifleman";
    CBA_primaryList[] = {
        {"cra_weapon_M6J", {{"cra_mag_12Rnd_127x30_52_Red", 8}}}, 1,
        {"cra_weapon_mp50", {{"100Rnd_65x39_caseless_black_mag", 8}}}, 2
    };
};
class GUNIT(marksman): GUNIT(rifleman)
{
    displayName = "Marksman";
    CBA_primaryList[] = {
        {"cra_weapon_jonhson_rifle", {{"cra_mag_8Rnd_127x30_46", 8}}}, 2,
        {"srifle_DMR_04_DMS_weathered_Kir_F_F", {{"10Rnd_127x54_Mag", 8}}}, 1
    };
};
class GUNIT(medic): GUNIT(rifleman)
{
    displayName = "Medic";
    MEDICMEDICAL;
    backpack = "G_FieldPack_Medic";
};
class GUNIT(expspecialist): GUNIT(rifleman)
{
    displayName = "Explosive Specialist";
    backpack = "B_FieldPack_blk_DiverExp";
};
class GUNIT(teamleader): GUNIT(rifleman)
{
    displayName = "Team Leader";
    backpack = "B_RadioBag_01_black_F";
};
class GUNIT(engineer): GUNIT(rifleman)
{
    displayName = "Engineer";
    backpack = "OPTRE_B_TacticalPack_blk_Demo";
};
class GUNIT(breacher): GUNIT(rifleman)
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
class GUNIT(grenadier): GUNIT(rifleman)
{
    displayName = "Grenadier";
    CBA_primaryList[] = {
        {"arifle_CTAR_GL_blk_ACO_F", {{"30Rnd_580x42_Mag_F", 8}}}, 1
    };
    magazines[] = {"30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","30Rnd_580x42_Mag_F","16Rnd_9x21_Mag","16Rnd_9x21_Mag","16Rnd_9x21_Mag","HandGrenade","HandGrenade","MiniGrenade","MiniGrenade","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","1Rnd_HE_Grenade_shell","SmokeShell","SmokeShellRed","Chemlight_red","Chemlight_red","1Rnd_Smoke_Grenade_shell","1Rnd_Smoke_Grenade_shell","1Rnd_SmokeRed_Grenade_shell","1Rnd_SmokeOrange_Grenade_shell","1Rnd_SmokeYellow_Grenade_shell"};
};
class GUNIT(sniper): GUNIT(rifleman)
{
    displayName = "Sniper";
    CBA_primaryList[] = {
        {"srifle_GM6_LRPS_F", {{"5Rnd_127x108_Mag", 8}}}, 1,
        {"cra_weapon_pruner", {{"20Rnd_650x39_Cased_Mag_F", 8}}}, 2
    };
};
