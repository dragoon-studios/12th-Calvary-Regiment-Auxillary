class GUNIT(Base_I): GUNIT(Base)
{
    side = 2;
    faction = QEGVAR(faction,militia_indep);
    editorSubcategory = "EdSubcat_Personnel";
	identityTypes[] = {"LanguageENG_F","Head_Euro","Head_Asian","Head_Tanoan","Head_TK","Head_NATO","Head_Enoch","Head_Russian"};
	CBA_headgearList[] = {
        "WOLFoT_TcP_Militia_DCH_OD",1,
        "TCP_H_PatrolCap_Olive",1,
        "TCP_H_WatchCap_Green",1,
        "H_Booniehat_mgrn",1,
        "H_MilCap_grn",1,
        "WOLFoT_TcP_Militia_M55_OD",2
	};
	CBA_uniformList[] = {
        "WOLFoT_TcP_Militia_BDU_OD_Uni",1,
        "WOLFoT_TcP_Militia_Gorka_OD_Uni",1,
        "WOLFoT_TcP_Militia_Sweater_OD_Uni",1,
        "WOLFoT_TcP_Militia_Tee_OD_Uni",1,
        "cra_factions_civ_uniform_solidshirt_55",1,
        "cra_factions_civ_uniform_solidshirt_53",1,
        "cra_factions_civ_uniform_solidshirt_51",1,
        "TKE_CombatUniNARolledArmyV2_U_B",1,
        "TKE_CombatUniNAArmyV2_U_B",1,
        "TKE_CombatUniRolledV2ArmyV2_U_B",1,
        "TKE_CombatUniRolledV1ArmyV2_U_B",1,
        "TKE_CombatShirtWArmourArmyV2_U_B",1,
        "TKE_CombatShirtArmyV2_U_B",1
	};
	CBA_vestList[] = {
        "WOLFoT_TcP_Militia_Flak_Armor_S_OD",1,
        "WOLFoT_TcP_Militia_Flak_Armor_S_OD2",1,
        "WOLFoT_TcP_Militia_Flak_Armor_OD",1,
        "WOLFoT_TcP_Militia_Flak_Armor_S2_OD2",1,
        "WOLFoT_TcP_Militia_Flak_Armor_S2_OD",1,
        "WOLFoT_TcP_Militia_Flak_Light_S_OD2",1,
        "WOLFoT_TcP_Militia_Flak_Light_S_OD",1,
        "WOLFoT_TcP_Militia_Flak_Light_S2_OD2",1,
        "WOLFoT_TcP_Militia_Flak_Light_S2_OD",1,
        "WOLFoT_TcP_Militia_Flak_Light",1,
        "WOLFoT_TcP_Militia_Flak_M532_K",2,
        "WOLFoT_TcP_Militia_Flak_M532_S2",2,
        "WOLFoT_TcP_Militia_Flak_M532_S2_OD2",2,
        "WOLFoT_TcP_Militia_Flak_M532_S",1,
        "WOLFoT_TcP_Militia_Flak_M532_S_OD2",2,
        "WOLFoT_TcP_Militia_Flak_M532",1
	};
    CBA_primaryList[] = {
        {"cra_weapon_AK", {{"30Rnd_762x39_Mag_Tracer_F", 8}}}, 0.5,
        {"sgun_HunterShotgun_01_sawedoff_F", {{"ACE_2Rnd_12Gauge_Pellets_No4_Buck", 8}}}, 0.2,
		{QGWEAPON(microkalash), {{"ACE_10Rnd_762x51_Mk319_Mod_0_Mag", 8}}}, 0.5,
        {"cra_weapon_MA37K", {{"cra_mag_32rd_762x51", 8}}}, 1,
        {"cra_weapon_MA37", {{"cra_mag_32rd_762x51", 8}}}, 1,
        {"cra_weapon_m7", {{"cra_mag_48Rnd_5x23_Mag", 8}}}, 2
    };
};
class GUNIT(rifleman_i): GUNIT(Base_I)
{
	scope = 2;
	displayName = "Rifleman";
	magazines[] = {"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(marksman_i): GUNIT(rifleman_i)
{
    scope = 2;
    displayName = "Marksman";
    CBA_primaryList[] = {
        {"cra_weapon_m392", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 2,
        {"cra_weapon_pruner", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1,
		{"cra_weapon_huntingrifle", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 1
    };
};
class GUNIT(shotgunner_i): GUNIT(rifleman_i)
{
    scope = 2;
    displayName = "Shotgunner";
    CBA_primaryList[] = {
        {"cra_weapon_db_sawedoff", {{"2Rnd_12Gauge_Pellets", 8}}}, 0.2,
        {"cra_weapon_db", {{"2Rnd_12Gauge_Slug", 8}}}, 0.2,
        {"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Slug", 8}}}, 1,
		{"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Pellets", 8}}}, 1
    };
};
class GUNIT(AT_i): GUNIT(rifleman_i)
{
    scope = 2;
    displayName = "AT Specialist";
    CBA_launcherList[] = {
        {"cra_weapon_rpg7", {{"RPG7_F", 8}}}, 1,
        {"cra_weapon_m44_grey", {{"cra_mag_M44_Lykoi_HE", 8}}}, 1,
        {"cra_weapon_m44_desert", {{"cra_mag_M44_Lykoi_HEAT", 8}}}, 1,
        {"cra_weapon_spnkr", {{"cra_mag_Twin_HE", 8}}}, 1
    };
};
class GUNIT(autorifleman_i): GUNIT(rifleman_i)
{
    scope = 2;
    displayName = "Autorifleman";
    CBA_primaryList[] = {
        {"cra_weapon_M731", {{"cra_mag_100rd_762x51", 8}}}, 1
    };
};
class GUNIT(medic_i): GUNIT(rifleman_i)
{
    scope = 2;
    displayName = "Medic";
};
class GUNIT(sniper_i): GUNIT(rifleman_i)
{
    scope = 2;
    displayName = "Sniper";
    CBA_primaryList[] = {
        {"cra_weapon_srs99am", {{"cra_mag_4rd_127x99", 8}}}, 1,
        {"cra_weapon_cbs", {{"cra_mag_4rd_127x99_HEAP", 8}}}, 1
    };
};