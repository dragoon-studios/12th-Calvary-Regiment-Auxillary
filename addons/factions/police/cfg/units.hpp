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
    faction = QEGVAR(faction,cpd);
	editorSubcategory = "EdSubcat_Personnel";
	side = 1;
	identityTypes[] = {"LanguageENG_F","Head_Euro","Head_Asian","Head_Tanoan","Head_TK","Head_NATO","Head_Enoch","Head_Russian"};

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
		"",1,
        "OPTRE_CPD_Beret",1,
        "OPTRE_CPD_Cap",1,
        "OPTRE_CPD_CH251P",1
		};

	CBA_uniformList[] = {
		"TKE_CombatUniNARolled_U_B",1,
        "TKE_CombatUniNA_U_B",1,
        "TKE_CombatUniRolledV2_U_B",1,
        "TKE_CombatUniRolledV1_U_B",1,
        "TKE_CombatUni_U_B",1,
        "TKE_CombatShirt_U_B",1
	};
	
	CBA_vestList[] = {
		"OPTRE_Vest_CPD_Light",1,
        "OPTRE_Vest_CPD_Heavy",0.5
	};
	linkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
	respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
    CBA_handgunList[] = {
        {"cra_weapon_M6G2",{{"cra_mag_8Rnd_127x30_46", 8}}}, 1,
        {"cra_weapon_M6G",{{"cra_mag_12Rnd_127x30_52", 8}}}, 1,
        {"cra_weapon_M6C2",{{"cra_mag_8Rnd_127x30_46", 8}}}, 1,
        {"cra_weapon_mk50",{{"cra_mag_12rnd_10x31", 8}}}, 1
    };
};
class GUNIT(officer): GUNIT(Base)
{
    scope = 2;
    displayName = "Officer";
    CBA_primaryList[] = {
        {"cra_weapon_m45", {{"cra_mag_8Rnd_12Gauge_Beanbag", 8}}}, 2,
        {"cra_weapon_m7", {{"cra_mag_48Rnd_5x23_Mag", 8}}}, 1,
        {"cra_weapon_MA37K", {{"cra_mag_15rd_762x51", 8}}}, 1,
        {"cra_weapon_m392", {{"cra_mag_15rd_762x51", 8}}}, 1,
        {"cra_weapon_M6J", {{"cra_mag_8Rnd_127x30_52_Yellow", 8}}}, 1
    };
};
class GUNIT(pilot): GUNIT(officer)
{
    scope = 2;
    displayName = "Pilot";
	CBA_headgearList[] = {
        "OPTRE_UNSC_VX16_HelmetV",1,
        "OPTRE_UNSC_VX16_Helmet_Mask",1,
        "OPTRE_UNSC_VX16_Helmet",1,
        "OPTRE_UNSC_VX16_Helmet_MaskV",1,
        "OPTRE_UNSC_VX16_HelmetNV",1
	};
};
class GUNIT(medic): GUNIT(officer)
{
    scope = 2;
    displayName = "Medic";
    backpack = "OPTRE_UNSC_Rucksack_Medic_Filled";
    icon = "iconManMedic";
};
class GUNIT(sharpshooter): GUNIT(officer)
{
    scope = 2;
    displayName = "Sharpshooter";
    CBA_primaryList[] = {
        {"cra_weapon_m392", {{"cra_mag_15rd_762x51_BTHP", 8}}}, 2,
        {"cra_weapon_vk78_gray", {{"cra_mag_20Rnd_65x48", 8}}}, 1,
        {"cra_weapon_M295", {{"cra_mag_36rd_95x40", 8}}}, 1
    };
};
class GUNIT(radio): GUNIT(officer)
{
    scope = 2;
    displayName = "Radio Operator";
    backpack = "TCP_B_NCO_1_ANPRC171_Black";
};
class GUNIT(demo): GUNIT(officer)
{
    scope = 2;
    displayName = "Demolitions Expert";
    backpack = "OPTRE_UNSC_Rucksack_Heavy_Demo";
};
// indep

class GUNIT(officer_i):GUNIT(officer)
{
	side = 2;
	faction = QEGVAR(faction,cpd_indep);
};
class GUNIT(pilot_i):GUNIT(pilot)
{
	side = 2;
	faction = QEGVAR(faction,cpd_indep);
};
class GUNIT(medic_i):GUNIT(medic)
{
	side = 2;
	faction = QEGVAR(faction,cpd_indep);
};
class GUNIT(sharpshooter_i):GUNIT(sharpshooter)
{
	side = 2;
	faction = QEGVAR(faction,cpd_indep);
};
class GUNIT(radio_i):GUNIT(radio)
{
	side = 2;
	faction = QEGVAR(faction,cpd_indep);
};
