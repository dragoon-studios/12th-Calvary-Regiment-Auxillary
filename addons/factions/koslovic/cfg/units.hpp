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
	backpack = "TCP_B_Rifleman_7_EM39_Buttpack_Black";
	faction = QEGVAR(faction,koslovic);
	editorSubcategory = "EdSubcat_Personnel";
	side = 2;
	identityTypes[] = {"LanguageRUS_F","Head_Russian","Head_Euro","Head_Enoch","Head_Asian","G_RUS_SF"};
	weapons[] = {"cra_weapon_ppsh","Throw","Put"};
	respawnWeapons[] = {"cra_weapon_ppsh","Throw","Put"};
	magazines[] = {"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
        linkedItems[] = {"TKE_IntegratedNVGs","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TKE_IntegratedNVGs","ItemMap","ItemCompass","ItemWatch"};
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
			passThrough = 0.33;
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
    CBA_primaryList[] = {
        {"cra_weapon_ppsh", {{"30Rnd_762x39_Mag_F", 8}}}, 4,
        {"cra_weapon_ppsh", {{"75Rnd_762x39_Mag_F", 8}}}, 2,
        {"cra_weapon_microkalash", {{"10Rnd_Mk14_762x51_Mag", 8}}}, 1
    };
};