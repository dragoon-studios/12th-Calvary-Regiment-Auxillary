class SoldierEB;
class O_Soldier_base_F: SoldierEB
{
	class HitPoints
	{
		class HitFace;
	};
};
class GUNIT(Base): O_Soldier_base_F
{
	scope = 1;
	scopeArsenal = 1;
	author = AUTHOR;
	displayName = "Base";
    faction = QEGVAR(faction,militia);
	editorSubcategory = QGVAR(militia);
	side = 0;
	identityTypes[] = {"LanguageENG_F","Head_Euro","Head_Asian","Head_Tanoan","Head_TK","Head_NATO","Head_Enoch","Head_Russian","G_INS_militia"};

	class HitPoints: HitPoints
	{
		class HitFace: HitFace
		{
			armor = 0.2;
			material = -1;
			name = "face_hub";
			passThrough = 0.4;
			radius = 0.08;
			explosionShielding = 0.1;
			minimalHit = 0.01;
		};
		class HitNeck: HitFace
		{
			armor = 0.1;
			material = -1;
			name = "neck";
			passThrough = 0.4;
			radius = 0.1;
			explosionShielding = 0.5;
			minimalHit = 0.01;
		}; 
		class HitHead: HitNeck
		{
			armor = 0.3;
			material = -1;
			name = "head";
			passThrough = 0.4;
			radius = 0.2;
			explosionShielding = 0.5;
			minimalHit = 0.01;
			depends = "HitFace max HitNeck";
		};
		class HitPelvis: HitHead
		{
			armor = 0.5;
			material = -1;
			name = "pelvis";
			passThrough = 0.4;
			radius = 0.24;
			explosionShielding = 2;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitAbdomen: HitPelvis
		{
			armor = 0.5;
			material = -1;
			name = "spine1";
			passThrough = 0.4;
			radius = 0.16;
			explosionShielding = 2;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitDiaphragm: HitAbdomen
		{
			armor = 0.5;
			material = -1;
			name = "spine2";
			passThrough = 0.33;
			radius = 0.18;
			explosionShielding = 6;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitChest: HitDiaphragm
		{
			armor = 0.5;
			material = -1;
			name = "spine3";
			passThrough = 0.33;
			radius = 0.18;
			explosionShielding = 6;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitBody: HitChest
		{
			armor = 1000;
			material = -1;
			name = "body";
			passThrough = 0.4;
			radius = 0;
			explosionShielding = 6;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "HitPelvis max HitAbdomen max HitDiaphragm max HitChest";
		};
		class HitArms: HitBody
		{
			armor = 0.5;
			material = -1;
			name = "arms";
			passThrough = 0.4;
			radius = 0.1;
			explosionShielding = 2;
			visual = "injury_hands";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitHands: HitArms
		{
			armor = 0.5;
			material = -1;
			name = "hands";
			passThrough = 0.4;
			radius = 0.1;
			explosionShielding = 1;
			visual = "injury_hands";
			minimalHit = 0.01;
			depends = "HitArms";
		};
		class HitLegs: HitHands
		{
			armor = 4;
			material = -1;
			name = "legs";
			passThrough = 0.4;
			radius = 0.14;
			explosionShielding = 1;
			visual = "injury_legs";
			minimalHit = 0.01;
			depends = "0";
		};
		class Incapacitated: HitLegs
		{
			armor = 1000;
			material = -1;
			name = "body";
			passThrough = 0.4;
			radius = 0;
			explosionShielding = 2;
			visual = "";
			minimalHit = 0;
			depends = "(((Total - 0.25) max 0) + ((HitHead - 0.25) max 0) + ((HitBody - 0.25) max 0)) * 2";
		};
		class HitLeftArm
		{
			armor = 0.5;
			material = -1;
			name = "hand_l";
			passThrough = 0.4;
			radius = 0.08;
			explosionShielding = 2;
			visual = "injury_hands";
			minimalHit = 0.01;
		};
		class HitRightArm: HitLeftArm
		{
			name = "hand_r";
		};
		class HitLeftLeg
		{
			armor = 4;
			material = -1;
			name = "leg_l";
			passThrough = 0.4;
			radius = 0.1;
			explosionShielding = 2;
			visual = "injury_legs";
			minimalHit = 0.01;
		};
		class HitRightLeg: HitLeftLeg
		{
			name = "leg_r";
		};
	};
	BASICMEDICAL;
	headgearProbability = 50;
	CBA_headgearList[] = {
		"",2,
		"TKE_CIVHatNRBlack",1,
		"TKE_CIVHatNRGrey",1,
		"WOLFoT_TcP_Militia_DCH_Wild",1,
		"WOLFoT_TcP_Militia_DCH_Stalker",1,
		"WOLFoT_TcP_Ins_Rebel_DCH_Stalker",1,
		"WOLFoT_TcP_Militia_DCH_Revian",1,
		"WOLFoT_TcP_Militia_DCH_Splinter",1,
		"WOLFoT_TcP_Militia_DCH_BR",1,
		"WOLFoT_TcP_Militia_DCH_Epsilon2",1,
		"WOLFoT_TcP_Militia_DCH_OD",1,
		"TKE_HeadsetGrey",1,
		"TKE_BoonieHatHSFCF",1,
		"H_Bandanna_blu",1,
		"H_Bandanna_cbr",1,
		"H_Bandanna_khk",1,
		"H_Bandanna_khk_hs",1,
		"H_Bandanna_mcamo",1,
		"H_Bandanna_sgg",1,
		"H_Bandanna_sand",1,
		"H_Bandanna_surfer_blk",1,
		"H_Bandanna_camo",1,
		"H_Watchcap_blk",1,
		"H_Watchcap_cbr",1,
		"H_Watchcap_camo",1,
		"H_Watchcap_khk",1,
		"H_Watchcap_sgg",1
		};

	CBA_uniformList[] = {
		"cra_factions_civ_uniform_Jacket_gray", 1,
		"cra_factions_civ_uniform_Jacket_orange", 1,
		"WOLFoT_TcP_Ins_Kos_Tee2_2_Uni", 1,
		"WOLFoT_TcP_Ins_Kos_Tee2_3_Uni", 1,
		"WOLFoT_TcP_Ins_Kos_Tee2_1_Uni", 1,
		"WOLFoT_TcP_Ins_Kos_Tee2_5_Uni", 1,
		"WOLFoT_TcP_Ins_Kos_Tee_2_Uni", 1,
		"WOLFoT_TcP_Militia_BDU_1_Uni", 1,
		"WOLFoT_TcP_Militia_BDU_4_Uni", 1,
		"WOLFoT_TcP_Militia_BDU_OD_Uni", 1,
		"WOLFoT_TcP_Militia_BDU_5_Uni", 1,
		"WOLFoT_TcP_Militia_BDU_3_Uni", 1,
		"WOLFoT_TcP_Militia_BDU_2_Uni", 1,
		"WOLFoT_TcP_Militia_Gorka_1_Uni", 1,
		"WOLFoT_TcP_Militia_Gorka_4_Uni", 1,
		"WOLFoT_TcP_Militia_Jacket_2_Uni", 1,
		"WOLFoT_TcP_Militia_Jacket_5_Uni", 1,
		"WOLFoT_TcP_Militia_Jacket_1_Uni", 1,
		"WOLFoT_TcP_Militia_Jacket_6_Uni", 1,
		"WOLFoT_TcP_Militia_Jacket_4_Uni", 1,
		"WOLFoT_TcP_Militia_Jacket_3_Uni", 1,
		"WOLFoT_TcP_Militia_Sweater_1_Uni", 1,
		"WOLFoT_TcP_Militia_Sweater_4_Uni", 1,
		"WOLFoT_TcP_Militia_Sweater_OD_Uni", 1,
		"WOLFoT_TcP_Militia_Sweater_5_Uni", 1,
		"WOLFoT_TcP_Militia_Sweater_3_Uni", 1,
		"WOLFoT_TcP_Militia_Sweater_2_Uni", 1,
		"WOLFoT_TcP_Militia_Tee_1_Uni", 1,
		"WOLFoT_TcP_Militia_Tee_4_Uni", 1,
		"WOLFoT_TcP_Militia_Tee_5_Uni", 1,
		"WOLFoT_TcP_Militia_Tee_3_Uni", 1,
		"WOLFoT_TcP_Militia_Tee_2_Uni", 1,
		"WOLFoT_TcP_Ins_Rebel_BDU_1_Uni", 1,
		"WOLFoT_TcP_Ins_Rebel_BDU_3_Uni", 1,
		"WOLFoT_TcP_Ins_Rebel_BDU_2_Uni", 1,
		"TKE_CIVOutfit1Black_U_B", 1,
		"TKE_CIVOutfit1Grey_U_B", 1,
		"TKE_CIVOutfit1Smelvin_U_B", 1,
		"TKE_CIVOutfit1Worker1_U_B", 1,
		"TKE_CIVOutfit2Grey_U_B", 1,
		"TKE_CIVOutfit2Tan_U_B", 1,
		"TKE_CIVOutfit2Blue_U_B", 1,
		"TKE_CIVOutfit2_U_B", 1,
		"TKE_CIVOutfit3_U_B", 1,
		"TKE_CIVOutfit3Black_U_B", 1,
		"TKE_CIVOutfit3TanBlack_U_B", 1,
		"TKE_FCFSweaterV3_U_B", 1,
		"TKE_FCFSweater_U_B", 1,
		"TKE_FCFSweaterV2_U_B", 1,
		"TKE_CombatShirtFCFV3_U_B", 1,
		"TKE_CombatShirtFCFV2_U_B", 1,
		"TKE_CombatShirtFCF_U_B", 1,
		"TKE_FCFSweaterV4_U_B", 1,
		"TKE_SweaterMTF_U_B", 1,
		"TKE_CombatShirtMTF_U_B", 1,
		"TKE_CombatUniNARolledMTF_U_B", 1
	};
	
	CBA_vestList[] = {
		"WOLFoT_TcP_Militia_Flak_Armor_S_OD", 1,
		"WOLFoT_TcP_Militia_Flak_Armor_S_OD2", 1,
		"WOLFoT_TcP_Militia_Flak_Armor_S_BR", 1,
		"WOLFoT_TcP_Militia_Flak_Light_S_OD2", 1,
		"WOLFoT_TcP_Militia_Flak_Light_S_OD", 1,
		"WOLFoT_TcP_Militia_Flak_Light_S_BR", 1,
		"WOLFoT_TcP_Militia_Flak_Light", 1,
		"V_SmershVest_01_F", 1,
		"V_TacChestrig_grn_F", 1,
		"V_TacVest_oli", 1,
		"V_BandollierB_rgr", 1,
		"WOLFoT_TcP_Militia_Flak_Armor_OD", 1,
		"WOLFoT_TcP_Militia_Flak_Armor_OD2", 1,
		"WOLFoT_TcP_Militia_Flak_Armor_BR", 1,
		"WOLFoT_TcP_Ins_Rebel_Flak_Armor_Blk", 1,
		"WOLFoT_TcP_Ins_Rebel_Flak_Armor_S_OD", 1,
		"WOLFoT_TcP_Ins_Rebel_Flak_Light", 1,
		"TKE_FCFWaistPouches", 1,
		"TKE_FCFCombatRig", 1,
		"TKE_FCFWebbing1", 1,
		"TKE_FCFWebbing2", 1,
		"V_HarnessO_black", 1,
		"V_Rangemaster_belt", 1,
		"TKE_Pattern83VestFCF", 1,
		"V_Pocketed_black_F", 1,
		"V_Chestrig_blk", 1,
		"V_Chestrig_rgr", 1,
		"V_Chestrig_khk", 1,
		"V_Chestrig_oli", 1
	};
	
	linkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
	respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
    CBA_primaryList[] = {
        {"cra_weapon_AK", {{"30Rnd_762x39_Mag_Tracer_F", 8}}}, 1,
        {"cra_weapon_greaser", {{"cra_mag_48rnd_10x31", 8}}}, 1,
        {"cra_weapon_greaser_short", {{"cra_mag_48rnd_10x31_T", 8}}}, 1,
        {"sgun_HunterShotgun_01_sawedoff_F", {{"ACE_2Rnd_12Gauge_Pellets_No4_Buck", 8}}}, 0.2,
        {QGWEAPON(trg21), {{"30Rnd_762x39_Mag_Tracer_Green_F", 8}}}, 1,
		{QGWEAPON(microkalash), {{"ACE_10Rnd_762x51_Mk319_Mod_0_Mag", 8}}}, 1,
		{"cra_weapon_ppsh", {{"30Rnd_762x39_AK12_Mag_Tracer_F", 8}}}, 1,
		{"cra_weapon_sweeper", {{"cra_mag_60Rnd_5x23_Mag", 8}}}, 1,
		{"cra_weapon_db_sawedoff", {{"2Rnd_12Gauge_Pellets", 8}}}, 0.2
    };
};
class GUNIT(rifleman): GUNIT(Base)
{
	scope = 2;
	displayName = "Insurgent";
	weapons[] = {QGWEAPON(greaser),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(greaser),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"HandGrenade_Stone","HandGrenade_Stone"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"HandGrenade_Stone","HandGrenade_Stone"};
};
class GUNIT(sniper): GUNIT(Base)
{
	scope = 2;
	displayName = "Assassin";
	weapons[] = {QGWEAPON(cbs),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(cbs),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(4rd_127x99)),"HandGrenade_Stone","HandGrenade_Stone"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(4rd_127x99)),"HandGrenade_Stone","HandGrenade_Stone"};
    CBA_primaryList[] = {
        {"cra_weapon_cbs", {{"cra_mag_4rd_127x99", 8}}}, 1,
        {"srifle_DMR_06_hunter_khs_F", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1,
		{"cra_weapon_huntingrifle", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 1
    };
};
class GUNIT(shotgunner): GUNIT(Base)
{
	scope = 2;
	displayName = "Shotgunner";
	weapons[] = {QGWEAPON(m45),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(m45),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(8Rnd_12Gauge_Pellets)),"HandGrenade_Stone","HandGrenade_Stone"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(8Rnd_12Gauge_Pellets)),"HandGrenade_Stone","HandGrenade_Stone"};
    CBA_primaryList[] = {
        {"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Slug", 8}}}, 1,
		{"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Pellets", 8}}}, 1,
		{"cra_weapon_db_sawedoff", {{"2Rnd_12Gauge_Pellets", 8}}}, 1,
		{"cra_weapon_db", {{"2Rnd_12Gauge_Slug", 8}}}, 1
    };
};
class GUNIT(medic): GUNIT(Base)
{
	scope = 2;
	displayName = "Bonesetter";
	weapons[] = {QGWEAPON(greaser_short),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(greaser_short),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"HandGrenade_Stone","HandGrenade_Stone"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"HandGrenade_Stone","HandGrenade_Stone"};
};
class GUNIT(AT): GUNIT(Base)
{
	scope = 2;
	displayName = "Rocketman";
	weapons[] = {QGWEAPON(greaser_short),QGWEAPON(rpg7),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(greaser_short),QGWEAPON(rpg7),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"RPG7_F"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"RPG7_F"};
	backpack = "B_Kitbag_cbr_Bandit_2_F";
};
class GUNIT(autorifleman): GUNIT(Base)
{
	scope = 2;
	displayName = "Gunner";
	weapons[] = {QGWEAPON(AK),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(AK),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5("75Rnd_762x39_Mag_Tracer_F")};
	respawnMagazines[] = {MACRO_REPEAT_5("75Rnd_762x39_Mag_Tracer_F")};
	backpack = "B_Patrol_Carryall_green_Ammo_F";
    CBA_primaryList[] = {
        {"cra_weapon_AK", {{"75Rnd_762x39_Mag_F", 8}}}, 1,
		{"cra_weapon_AK", {{"75rnd_762x39_AK12_Mag_F", 8}}}, 1,
		{"cra_weapon_AK", {{"75rnd_762x39_AK12_Arid_Mag_F", 8}}}, 1,
		{"cra_weapon_ppsh", {{"75Rnd_762x39_Mag_F", 8}}}, 1
    };
};
class GUNIT(sharpshooter): GUNIT(Base)
{
	scope = 2;
	displayName = "Sharpshooter";
    CBA_primaryList[] = {
        {"srifle_DMR_06_hunter_khs_F", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1,
		{"cra_weapon_huntingrifle", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 1,
		{"cra_weapon_jonhson_rifle", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 1
    };
};