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
	backpack = QGBACKPACK(netting);
	modelSides[] = {0, 1, 2, 3, 4, 5, 6, 7};
	uniformClass = QGUNIFORM(Base);
	model = "\a3\Characters_F_exp\Syndikat\I_C_Soldier_Para_4_F.p3d";
	hiddenSelections[] = {"camo1","camo2","camo3"};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\uniforms\ACLA_Singlet.paa),
        QPATHTOF(data\uniforms\ACLA_Fatigues.paa),
        QPATHTOF(data\uniforms\ACLA_Fatigues.paa)
    };	
    faction = QEGVAR(faction,acla);
	editorSubcategory = "EdSubcat_Personnel";
	side = 0;
	identityTypes[] = {"LanguagePER_F","Head_TK","G_INS_militia"};
	class EventHandlers: DefaultEventHandlers {
		init = "if (local (_this select 0)) then {[(_this select 0), [], nil] call BIS_fnc_unitHeadgear;};";
	};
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
	headgearList[] = {
        QGHELMET(shemag), 1
	};
};
class GUNIT(rifleman): GUNIT(Base)
{
    scope = 1;
    scopeCurator = 1;
    author = AUTHOR;
    displayName = "Insurgent";
    weapons[] = {QGWEAPON(AK), "Throw", "Put"};
    respawnWeapons[] = {QGWEAPON(AK), "Throw", "Put"};
    magazines[] = {MACRO_REPEAT_4("30Rnd_762x39_Mag_Green_F"), "cra_weapons_grenades_M9_HandGrenade", "SmokeShell"};
    respawnMagazines[] = {MACRO_REPEAT_4("30Rnd_762x39_Mag_Green_F"), "cra_weapons_grenades_M9_HandGrenade", "SmokeShell"};
    linkedItems[] = {QGHELMET(shemag), QGVEST(acla), "ItemMap", "ItemWatch"};
    linkedItemsRespawn[] = {QGHELMET(shemag), QGVEST(acla), "ItemMap", "ItemWatch"};
};
class GUNIT(medic): GUNIT(rifleman)
{
    scope = 1;
    scopeCurator = 1;
    author = AUTHOR;
    displayName = "Combat Medic";
    backpack = "B_AssaultPack_rgr_Medic";
};
class GUNIT(sniper): GUNIT(rifleman)
{
    scope = 1;
    scopeCurator = 1;
    author = AUTHOR;
    displayName = "Sniper";
    weapons[] = {QGWEAPON(cbs), "Throw", "Put"};
    respawnWeapons[] = {QGWEAPON(cbs), "Throw", "Put"};
    magazines[] = {MACRO_REPEAT_4("cra_mag_4rd_127x99"), "cra_weapons_grenades_M9_HandGrenade", "SmokeShell"};
    respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_4rd_127x99"), "cra_weapons_grenades_M9_HandGrenade", "SmokeShell"};
};
