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
	editorSubcategory = "EdSubcat_Personnel";
	side = 0;
	identityTypes[] = {"LanguageENG_F","Head_Euro","Head_Asian","Head_Tanoan","Head_TK","Head_NATO","Head_Enoch","Head_Russian","G_INS_militia"};
	class EventHandlers: DefaultEventHandlers
	{
		init = "if (local (_this select 0)) then {[(_this select 0), [], nil] call BIS_fnc_unitHeadgear;}; (_this select 0) execVM ""\z\cra\addons\factions\militia\functions\fnc_randomiseequipment.sqf"";";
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
		"",2,
		"H_FakeHeadgear_Syndikat_F",5,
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
		"TKE_BoonieHatHSFCF",1
	};
};
class GUNIT(rifleman): GUNIT(Base)
{
	scope = 2;
	displayName = "Insurgent";
	weapons[] = {QGWEAPON(greaser),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(greaser),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(sniper): GUNIT(Base)
{
	scope = 2;
	displayName = "Assassin";
	weapons[] = {QGWEAPON(cbs),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(cbs),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(4rd_127x99)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(4rd_127x99)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(shotgunner): GUNIT(Base)
{
	scope = 2;
	displayName = "Shotgunner";
	weapons[] = {QGWEAPON(m45),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(m45),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(8Rnd_12Gauge_Pellets)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(8Rnd_12Gauge_Pellets)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(medic): GUNIT(Base)
{
	scope = 2;
	displayName = "Bonesetter";
	weapons[] = {QGWEAPON(greaser_short),"Throw","Put"};
	RespawnWeapons[] = {QGWEAPON(greaser_short),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_5(QGMAG(48rnd_10x31)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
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
};
class GUNIT(sharpshooter): GUNIT(Base)
{
	scope = 2;
	displayName = "Sharpshooter";
};