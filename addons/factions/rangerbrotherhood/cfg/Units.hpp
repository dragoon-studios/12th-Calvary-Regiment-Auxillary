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
	backpack = QGBACKPACK(netting);
	modelSides[] = {0, 1, 2, 3, 4, 5, 6, 7};
	uniformClass = QGUNIFORM(Base);
	model = "\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\TKE_CombatUniNARolled.p3d";
	hiddenSelections[] = {"camo","camo1","camo2"};
	hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_CombatUniPantsNAFCF2_co.paa","\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_CombatUniTopFCF2_co.paa","\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_CombatUniExtrasFCF2_co.paa"};
	faction = QEGVAR(faction,rangerbrotherhood);

	editorSubcategory = "EdSubcat_Personnel";
	side = 0;
	
	identityTypes[] = {"Head_Greek","Head_Tanoan",QGVAR(Ranger_Gear),"LanguageENG_F"};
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
	CBA_headgearList[] = {
		QGHELMET(cowboy),0.6,
		QGHELMET(cowboy_black),1,
		QGHELMET(cowboy_green),0.6,
		QGHELMET(cowboy_darkbrown),0.6,
		QGHELMET(none),1,
		"cra_factions_urf_helmet_heavy", 0.2
	};
	CBA_vestList[] = {
		QGVEST(ranger),1,
		QGVEST(ranger_webbing),1,
		"V_TacVestIR_blk",0.5,
		"V_CarrierRigKBT_01_Olive_F",0.5,
		"V_SmershVest_01_F",0.5,
		"V_SmershVest_01_radio_F",0.5,
		"cra_factions_slm_vest_TacVest",0.5,
		"cra_factions_urf_vest_light",0.5
	};
	CBA_uniformList[] = {
		QGUNIFORM(Base),1,
		QGUNIFORM(stalker),0.2,
		QGUNIFORM(enforcer),1
	};
};
class GUNIT(rifleman): GUNIT(Base)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Ranger";
	weapons[] = {QGVAR(HR12),"Throw","Put"};
	respawnWeapons[] = {QGVAR(HR12),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(15rd_762x51_BTHP)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(15rd_762x51_BTHP)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGHELMET(cowboy),QGVEST(ranger),"TKE_ReconNVGFCF","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	respawnLinkedItems[] = {QGHELMET(cowboy),QGVEST(ranger),"TKE_ReconNVGFCF","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(stalker): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Stalker";
	model = "a3\characters_f\common\ghillie.p3d";
	vehicleClass = "MenSniper";
	threat[] = {0.8,0.3,0.3};
	tLightInfluence = 0.015;
	hiddenSelections[] = {"camo"};
	hiddenSelectionsMaterials[] = {"a3\characters_f\common\data\ghillie.rvmat"};
	hiddenSelectionsTextures[] = {"a3\characters_f\common\data\ghillie_woodland_co.paa"};
	handgunAmmoCoef = 0.1;
	cost = 250000;
	uniformClass = QGUNIFORM(stalker);
    CBA_primaryList[] = {
        {"cra_weapon_pruner", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1,
		{"cra_weapon_huntingrifle", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 1
    };
	CBA_uniformList[] = {
		QGUNIFORM(stalker),10,
		QGUNIFORM(Base),1
	};
};
class GUNIT(enforcer): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Enforcer";
	model = "\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\TKE_FCFSweater.p3d";
	hiddenSelections[] = {"camo","camo1"};
	hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_CombatUniPantsNAFCF3_co.paa","\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_TopSweaterGreen_co.paa"};
	uniformClass = QGUNIFORM(enforcer);
	backpack = "TKE_Pattern83FCF";

	weapons[] = {QGVAR(HunterShotgun),"Throw","Put"};
	respawnWeapons[] = {QGVAR(HunterShotgun),"Throw","Put"};
	CBA_primaryList[] = {
        {"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Slug", 8}}}, 1,
		{"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Pellets", 8}}}, 1,
		{"cra_weapon_db_sawedoff", {{"2Rnd_12Gauge_Pellets", 8}}}, 1,
		{"cra_weapon_db", {{"2Rnd_12Gauge_Slug", 8}}}, 1,
		{QGVAR(HunterShotgun), {{"TCP_1Rnd_12Gauge_Shell_Pellets", 8}}}, 1
    };
	magazines[] = {MACRO_REPEAT_4("TCP_1Rnd_12Gauge_Shell_Pellets"),MACRO_REPEAT_4("TCP_1Rnd_12Gauge_Shell_Slug"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_1Rnd_12Gauge_Shell_Pellets"),MACRO_REPEAT_4("TCP_1Rnd_12Gauge_Shell_Slug"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGHELMET(cowboy),QGVEST(ranger_webbing),"TKE_ReconNVGFCF","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	respawnLinkedItems[] = {QGHELMET(cowboy),QGVEST(ranger_webbing),"TKE_ReconNVGFCF","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(oppressor): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Oppressor";
	weapons[] = {QGWEAPON(M6J),"Throw","Put"};
	respawnWeapons[] = {QGWEAPON(M6J),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(8Rnd_127x30_46)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(8Rnd_127x30_46)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(specialist): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Specialist";
	backpack = "B_Kitbag_cbr_Para_5_F";
	weapons[] = {QGWEAPON(M6J),QGWEAPON(rpg7),"Throw","Put"};
	respawnWeapons[] = {QGWEAPON(M6J),QGWEAPON(rpg7),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(8Rnd_127x30_46)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(8Rnd_127x30_46)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(raider): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Raider";
	weapons[] = {QGWEAPON(MA37),"Throw","Put"};
	respawnWeapons[] = {QGWEAPON(MA37),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(15rd_762x51)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(15rd_762x51)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(gunslinger): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Gunslinger";
	weapons[] = {QGWEAPON(M6G2),"Throw","Put"};
	respawnWeapons[] = {QGWEAPON(M6G2),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(8Rnd_127x30_46)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(8Rnd_127x30_46)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(officer): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Officer";
	CBA_headgearList[] = {
		QGHELMET(cowboy_white),1
	};
	CBA_uniformList[] = {
		"TKE_CombatUniRolledV2FCF_U_B",1
	};
	CBA_vestList[] = {
		"TKE_FCFHArmour",1
	};
	CBA_primaryList[] = {};
	CBA_handgunList[] = {
        {"cra_weapon_comet", {{QGMAG(4rd_127x99), 8}}}, 1,
		{"cra_weapon_comet_gold", {{QGMAG(4rd_127x99), 8}}}, 1
    };
};
