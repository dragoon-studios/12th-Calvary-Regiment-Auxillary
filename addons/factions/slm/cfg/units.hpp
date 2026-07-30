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
	scopeCurator = 1;
	author = AUTHOR;
	displayName = "Base";
	backpack = "TCP_B_EM39_MLBE_Buttpack_Brown";
	modelSides[] = {0, 0.6, 2, 3, 4, 5, 6, 7};
	uniformClass = QGUNIFORM(Sweater);
	model = "\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\TKE_FCFSweater.p3d";
	hiddenSelections[] = {"camo","camo1"};
    hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_CombatUniPantsNAFCF3_co.paa","\TKE_Kuiper_Engagements\TKE_Uniforms_Extended\data\TKE_TopSweaterGreen_co.paa"};
    faction = QEGVAR(faction,slm);
	editorSubcategory = "EdSubcat_Personnel";
	side = 0;
	identityTypes[] = {"LanguageENG_F","Head_Euro","Head_Asian","Head_Tanoan","Head_TK","Head_NATO","Head_Enoch","Head_Russian"};
	class EventHandlers: DefaultEventHandlers {
		init = "if (local (_this select 0)) then {[(_this select 0), [], nil] call BIS_fnc_unitHeadgear;};";
	};
	class HitPoints: HitPoints
	{
		class HitFace: HitFace
		{
			armor = 0.5;
			material = -1;
			name = "face_hub";
			passThrough = 0.8;
			radius = 0.08;
			explosionShielding = 0.1;
			minimalHit = 0.01;
		};
		class HitNeck: HitFace
		{
			armor = 0.1;
			material = -1;
			name = "neck";
			passThrough = 0.8;
			radius = 0.1;
			explosionShielding = 0.5;
			minimalHit = 0.01;
		}; 
		class HitHead: HitNeck
		{
			armor = 1;
			material = -1;
			name = "head";
			passThrough = 0.8;
			radius = 0.2;
			explosionShielding = 0.5;
			minimalHit = 0.01;
			depends = "HitFace max HitNeck";
		};
		class HitPelvis: HitHead
		{
			armor = 2;
			material = -1;
			name = "pelvis";
			passThrough = 0.8;
			radius = 0.24;
			explosionShielding = 2;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitAbdomen: HitPelvis
		{
			armor = 2;
			material = -1;
			name = "spine1";
			passThrough = 0.8;
			radius = 0.16;
			explosionShielding = 2;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitDiaphragm: HitAbdomen
		{
			armor = 2;
			material = -1;
			name = "spine2";
			passThrough = 0.63;
			radius = 0.18;
			explosionShielding = 6;
			visual = "injury_body";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitChest: HitDiaphragm
		{
			armor = 2;
			material = -1;
			name = "spine3";
			passThrough = 0.63;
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
			passThrough = 1;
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
			passThrough = 1;
			radius = 0.1;
			explosionShielding = 2;
			visual = "injury_hands";
			minimalHit = 0.01;
			depends = "0";
		};
		class HitHands: HitArms
		{
			armor = 2;
			material = -1;
			name = "hands";
			passThrough = 1;
			radius = 0.1;
			explosionShielding = 1;
			visual = "injury_hands";
			minimalHit = 0.01;
			depends = "HitArms";
		};
		class HitLegs: HitHands
		{
			armor = 2;
			material = -1;
			name = "legs";
			passThrough = 1;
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
			passThrough = 1;
			radius = 0;
			explosionShielding = 2;
			visual = "";
			minimalHit = 0;
			depends = "(((Total - 0.25) max 0) + ((HitHead - 0.25) max 0) + ((HitBody - 0.25) max 0)) * 2";
		};
		class HitLeftArm
		{
			armor = 2;
			material = -1;
			name = "hand_l";
			passThrough = 1;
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
			armor = 2;
			material = -1;
			name = "leg_l";
			passThrough = 1;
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
	headgearList[] = {
        "TKE_BoonieHatFCF", 0.3,
		"TKE_BoonieHatFCFBrown", 0.3,
		"TKE_BoonieHatFCFCamo", 0.36,
		"TKE_BoonieHatScrimFCF", 0.3,
		"TKE_BoonieHatScrimFCFBrown", 0.3,
		"TKE_BoonieHatScrimFCFCamo", 0.36,
		"TKE_BoonieHatHSFCF", 0.6,
		"TKE_BoonieHatHSFCFBrown", 0.6,
		"TKE_BoonieHatHSFCFCamo", 0.6,
		"TKE_BoonieHatHSFCFGrey", 0.6,
		"TKE_BoonieHatScrimHSFCF", 0.6,
		"TKE_BoonieHatScrimHSFCFBrown", 0.6,
		"TKE_BoonieHatScrimHSFCFCamo", 0.6,
		"TKE_BoonieHatScrimHSFCFGrey", 0.6,
		"TKE_Headset", 0.6,
		"TKE_HeadsetEP", 0.6,
		"TKE_PatrolCapCFCF", 0.6,
		"TKE_MercHelmV2FCF", 0.2,
		"TKE_MercHelmV2VisorFCF", 0.2,
		"TKE_FCFUCNHelm", 0.2,
		"TKE_FCFRebelHelm", 0.2,
		"TKE_FCFRebelHelmScrim", 0.2,
		"TKE_FCFHelm", 0.2,
		"TKE_MercHelmFCF", 0.1,
		"TKE_MercHelmClosedFCF", 0.1,
		"TKE_MercHelmNVG1FCF", 0.1,
		"TKE_MercHelmNVG2FCF", 0.1,
		"cra_factions_rangerbrotherhood_helmet_none",0.5
	};
	armor = 2;
	armorStructural = 4;
	explosionShielding = 0.4;
	minTotalDamageThreshold = 0.001;
	impactDamageMultiplier = 0.5;
};
class GUNIT(rifleman): GUNIT(Base)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman";
	weapons[] = {QGVAR(ARX12),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(ARX12),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(30rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(30rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGVEST(TacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(TacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(medic): GUNIT(rifleman)
{
	scope = 2;
	displayName = "Medic";
	backpack = "TKE_AlicePackUCNArmyM_Med";
	weapons[] = {QGVAR(KMCSMG),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(KMCSMG),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48Rnd_5x23_Mag)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48Rnd_5x23_Mag)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(LMG): GUNIT(rifleman)
{
	scope = 2;
	displayName = "Light Machine Gunner";
	model = "\TKE_Kuiper_Engagements\TKE_Uniform_Revamp\TKE_CombatUniRolledV2.p3d";
	hiddenSelections[] = {"camo","camo1","camo2"};
	hiddenSelectionsTextures[] = {"\TKE_Kuiper_Engagements\TKE_Uniform_Revamp\data\TKE_CombatUniPantsFCF_co.paa","\TKE_Kuiper_Engagements\TKE_Uniform_Revamp\data\TKE_CombatUniTopFCF_co.paa","\TKE_Kuiper_Engagements\TKE_Uniform_Revamp\data\TKE_CombatUniExtrasFCF_co.paa"};
	weapons[] = {QGVAR(LMG),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(LMG),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(100rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(100rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGVEST(HeavyTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(HeavyTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	uniformClass = QGUNIFORM(Heavy);
	armor = 3;
	armorStructural = 5;
	explosionShielding = 0.6;
	minTotalDamageThreshold = 0.001;
	impactDamageMultiplier = 0.5;
	class HitPoints: HitPoints
	{
		class HitLegs: HitLegs
		{
			armor = 4;
			passThrough = 0.1;	
		};
		class HitLeftLeg: HitLeftLeg
		{
			armor = 4;
			passThrough = 0.1;
		};
		class HitRightLeg: HitRightLeg
		{
			armor = 4;
			passThrough = 0.1;
		};
	};
};
class GUNIT(marksman): GUNIT(rifleman)
{
	scope = 2;
	displayName = "Marksman";
	weapons[] = {QGVAR(MDD),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(MDD),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(15rd_762x51_BTHP)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(15rd_762x51_BTHP)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGVEST(SniperTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(SniperTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(sniper): GUNIT(rifleman)
{
	scope = 2;
	displayName = "Sniper";
	weapons[] = {QGVAR(D06),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(D06),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(4rd_127x99)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(4rd_127x99)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGVEST(SniperTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(SniperTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(AT): GUNIT(rifleman)
{
	scope = 2;
	displayName = "AT Rifleman";
	backpack = QGBACKPACK(AT_predef);
	weapons[] = {QGVAR(ARX12),QGVAR(AT9X),"Throw","Put"};
	RespawnWeapons[] = {QGVAR(ARX12),QGVAR(AT9X),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(30rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),QGMAG(M44_Lykoi_HEAT)};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(30rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),QGMAG(M44_Lykoi_HEAT)};
	linkedItems[] = {QGVEST(MedTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(MedTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(grenadier): GUNIT(rifleman)
{
	scope = 2;
	displayName = "Grenadier";
	backpack = QGBACKPACK(gren_predef);
	weapons[] = {QGVAR(ARX12_GL),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(ARX12_GL),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(30rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46")};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(30rd_762x51)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46")};
	linkedItems[] = {QGVEST(MedTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(MedTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(sql): GUNIT(grenadier)
{
	scope = 2;
	displayName = "Squad Leader";
	backpack = QGBACKPACK(sql_predef);
};
class GUNIT(radiooperator): GUNIT(sql)
{
	scope = 2;
	displayName = "Radio Operator";
	weapons[] = {QGVAR(KMCSMG),"cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {QGVAR(KMCSMG),"cra_weapon_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48Rnd_5x23_Mag)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48Rnd_5x23_Mag)),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(railgun): GUNIT(rifleman)
{
	scope = 2;
	displayName = "Railgun Operator";
	weapons[] = {"TKE_UCNLasRifle","cra_weapon_M6C2","Throw","Put"};
	RespawnWeapons[] = {"TKE_UCNLasRifle","cra_weapon_M6C2","Throw","Put"};
	backpack = "B_CombinationUnitRespirator_01_F";
	magazines[] = {MACRO_REPEAT_5("TKE_Powerpack"),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5("TKE_Powerpack"),MACRO_REPEAT_2("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	linkedItems[] = {QGVEST(HeavyTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	linkeditemsRespawn[] = {QGVEST(HeavyTacVest),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
};
class GUNIT(officer): GUNIT(sql)
{
	scope = 2;
	displayName = "Officer";
	weapons[] = {"cra_weapon_mk50","Throw","Put"};
	RespawnWeapons[] = {"cra_weapon_mk50","Throw","Put"};
	magazines[] = {MACRO_REPEAT_5("cra_mag_14rnd_10x31_SAP"),"ACE_HandFlare_Green"};
	respawnMagazines[] = {MACRO_REPEAT_5("cra_mag_14rnd_10x31_SAP"),"ACE_HandFlare_Green"};
	headgearList[] = {
		"TCP_H_Beret_Black",1,
		"TCP_H_Beret_Red",1,
		"TCP_H_Beret_Tan",1,
		"H_ParadeDressCap_01_MDSR_F",1,
		"H_ParadeDressCap_01_UCFA_F",1
	};
};
