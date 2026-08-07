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
	modelSides[] = {0, 1, 2, 3, 4, 5, 6, 7};
	uniformClass = QGUNIFORM(Base);
	backpack = "TCP_B_Marksman_3_M43_Medium_Rucksack_Assault_Green";
	model = "\A3\Characters_F_Beta\INDEP\ia_soldier_01.p3d";
	hiddenSelections[] = {"Camo","insignia"};
	hiddenSelectionsTextures[] = {QPATHTOF(data\uniform.paa)};	
	faction = QEGVAR(faction,urf);
	editorSubcategory = "EdSubcat_Personnel";
	side = 0;
	identityTypes[] = {QGVAR(Insurrectionist),QGVAR(Insurrectionist_Gear),"LanguageENG_F"};
	weapons[] = {QGVAR(MA5A),"Throw","Put"};
	respawnWeapons[] = {QGVAR(MA5A),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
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
};

class GUNIT(rifleman): GUNIT(Base)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman";
	linkedItems[] = {QGHELMET(medium),QGVEST(medium),"cra_factions_urf_Spraycan","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	respawnLinkedItems[] = {QGHELMET(medium),QGVEST(medium),"cra_factions_urf_Spraycan","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	CBA_uniformList[] = {
		QGUNIFORM(Base), 0.9,
		QGUNIFORM(rolled), 0.6,
		QGUNIFORM(tanktop), 0.6,
		QGUNIFORM(tanktop_nogloves), 0.6
	};
	CBA_headgearList[] = {
		QGHELMET(medium), 0.9,
		QGHELMET(mediumv2), 0.6,
		QGHELMET(mediumv3), 0.6,
		QGHELMET(mediumv4), 0.6,
		QGHELMET(mediumv5), 0.6,
		QGHELMET(mediumv6), 0.6,
		QGHELMET(mediumv7), 0.6,
		QGHELMET(mediumv8), 0.6,
		QGHELMET(mediumv9), 0.6,
		QGHELMET(mediumv10), 0.6,
		QGHELMET(mediumv11), 0.6,
		QGHELMET(mediumv12), 0.6,
		QGHELMET(mediumv13), 0.6,
		QGHELMET(mediumv14), 0.6,
		QGHELMET(mediumv15), 0.6,
		QGHELMET(mediumv16), 0.6,
		QGHELMET(mediumv17), 0.6,
		QGHELMET(mediumv18), 0.6,
		QGHELMET(mediumv19), 0.6,
		QGHELMET(mediumv20), 0.6,
		QGHELMET(mediumv21), 0.6,
		QGHELMET(mediumv22), 0.6,
		QGHELMET(mediumv23), 0.6,
		QGHELMET(mediumv24), 0.6,
		QGHELMET(mediumv25), 0.6,
		QGHELMET(mediumv26), 0.6,
		QGHELMET(mediumv27), 0.6,
		QGHELMET(mediumv28), 0.6,
		QGHELMET(mediumv29), 0.6,
		QGHELMET(mediumv30), 0.6,
		QGHELMET(mediumv31), 0.6,
		QGHELMET(mediumv32), 0.6,
		"TCP_H_PatrolCap_Olive", 0.2,
		"TCP_H_UtilityCover_Woodland", 0.2,
		"TCP_H_PatrolCap_Woodland", 0.2
	};
};
class GUNIT(radio): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Radio Operator";
	backpack = "TCP_B_Rifleman_5_ANPRC171_Olive";
	weapons[] = {"cra_weapon_M6J","Throw","Put"};
	respawnWeapons[] = {"cra_weapon_M6J","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_8Rnd_127x30_46"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(autorifleman): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Autorifleman";
	weapons[] = {"cra_weapon_M731","Throw","Put"};
	respawnWeapons[] = {"cra_weapon_M731","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("cra_mag_200rd_762x51"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_200rd_762x51"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	backpack = "TCP_B_Autorifleman_1_M43_Medium_Rucksack_Assault_M2_Buttpack_Olive";
};
class GUNIT(marksman): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Marksman";
	weapons[] = {QGVAR(M392),"Throw","Put"};
	respawnWeapons[] = {QGVAR(M392),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(15rd_762x51)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(15rd_762x51)),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(lightat): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (Light AT)";
	weapons[] = {QGVAR(MA5A),QGWEAPON(m44),"Throw","Put"};
	respawnWeapons[] = {QGVAR(MA5A),QGWEAPON(m44),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),QGMAG(M44_Lykoi_HEAT)};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),QGMAG(M44_Lykoi_HEAT)};
};
class GUNIT(lightaa): GUNIT(lightat)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (Light AA)";
	magazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),QGMAG(M44_Lykoi_AA)};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),QGMAG(M44_Lykoi_AA)};
};
class GUNIT(at): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (AT)";
	weapons[] = {QGVAR(MA5A),"cra_weapon_spnkr","Throw","Put"};
	respawnWeapons[] = {QGVAR(MA5A),"cra_weapon_spnkr","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),"cra_mag_Twin_HE"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),"cra_mag_Twin_HE"};
	backpack = QGBACKPACK(at_predef);
};
class GUNIT(aa): GUNIT(at)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "AA Specialist";
	backpack = QGBACKPACK(aa_predef);
	magazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),"cra_mag_Twin_HEAT_G_AA"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(30rd_762x51)),"cra_mag_Twin_HEAT_G_AA"};
};
class GUNIT(sniper): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Sniper";
	weapons[] = {QGVAR(SRS99AM),"Throw","Put"};
	respawnWeapons[] = {QGVAR(SRS99AM),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("cra_mag_4rd_127x99"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_4rd_127x99"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	backpack = "TCP_B_Sniper_2_Green";
};
class GUNIT(medic): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Combat Lifesaver";
	backpack = "TCP_B_Medic_1_M43_Medium_Rucksack_Medical_Black";
};
class GUNIT(grenadier): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Grenadier";
	weapons[] = {"cra_weapon_m319","Throw","Put"};
	respawnWeapons[] = {"cra_weapon_m319","Throw","Put"};
	magazines[] = {MACRO_REPEAT_8("cra_mag_1rnd_shell_HE"),MACRO_REPEAT_8("cra_mag_1rnd_shell_HE")};
	respawnMagazines[] = {MACRO_REPEAT_8("cra_mag_1rnd_shell_HE"),MACRO_REPEAT_8("cra_mag_1rnd_shell_HE")};
	backpack = "TCP_B_Grenadier_2_Olive";
};
class GUNIT(squadleader): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Squad Leader";
	weapons[] = {QGVAR(MA32GL),"Throw","Put"};
	respawnWeapons[] = {QGVAR(MA32GL),"Throw","Put"};
	backpack = QGBACKPACK(sql_predef);
};
class GUNIT(engineer): GUNIT(rifleman)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Engineer";
};


// UniformUnits
class GUNIT(rolled): GUNIT(Base)
{
	scope = 1;
	scopeCurator = 1;
	author = AUTHOR;
	model = "\A3\Characters_F_Beta\INDEP\ia_soldier_02.p3d";
	uniformClass = QGUNIFORM(rolled);
};
class GUNIT(tanktop): GUNIT(Base)
{
	scope = 1;
	scopeCurator = 1;
	author = AUTHOR;
	model = "\a3\Characters_F_Enoch\Uniforms\I_E_Soldier_01_TankTop_F.p3d";
	uniformClass = QGUNIFORM(tanktop);
	hiddenSelections[] = {"camo1","camo2","camo3","insignia"};
	hiddenSelectionsTextures[] = {"\WOLFoT_TcP\INS\Kos\U\Tee_Kos_2.paa",QPATHTOF(data\uniform.paa),"a3\characters_f_enoch\uniforms\data\i_e_soldier_01_gloves_camo_co.paa"};
};
class GUNIT(tanktop_nogloves): GUNIT(Base)
{
	scope = 1;
	scopeCurator = 1;
	author = AUTHOR;
	hiddenSelections[] = {"camo1","camo2"};
	model = "\A3\Characters_F_Exp\Syndikat\I_C_Soldier_Para_4_F.p3d";
	uniformClass = QGUNIFORM(tanktop_nogloves);
	hiddenSelectionsTextures[] = {"\WOLFoT_TcP\INS\Kos\U\Tee_Kos_2.paa",QPATHTOF(data\uniform.paa)};
};