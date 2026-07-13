class GUNIT(bj): GUNIT(Base)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Battlejumper";
    backpack = QGBACKPACK(bj);
    editorSubcategory = "EdSubcat_Personnel_SpecialForces";
	weapons[] = {QEGVAR(weapon,VK78),"TCP_hgun_Pistol_M6C2","Throw","Put"};
	respawnWeapons[] = {QEGVAR(weapon,VK78),"TCP_hgun_Pistol_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("TCP_20Rnd_65x48_Mag_Tracer_Red"),MACRO_REPEAT_2("TCP_8Rnd_127x30_46_Mag"),"HandGrenade","HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_20Rnd_65x48_Mag_Tracer_Red"),MACRO_REPEAT_2("TCP_8Rnd_127x30_46_Mag"),"HandGrenade","HandGrenade"};
	linkedItems[] = {QGHELMET(bj),QGVEST(bj),"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
	respawnLinkedItems[] = {QGHELMET(bj),QGVEST(bj),"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
    identityTypes[] = {QGVAR(Insurrectionist),"LanguageENG_F"};
	headgearList[] = {
		QGHELMET(bj),1
	};
    model = "\OPTRE_Ins_Units\BJ\uniform.p3d";
    hiddenSelectionsTextures[] = {"\OPTRE_Ins_Units\BJ\data\BodySuit_CO.paa"};
    uniformClass = QGUNIFORM(bj);
};
class GUNIT(bjradio): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Radio Operator";
	backpack = "TCP_B_Rifleman_5_ANPRC171_Olive";
	weapons[] = {"TCP_arifle_M6J","Throw","Put"};
	respawnWeapons[] = {"TCP_arifle_M6J","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("TCP_36Rnd_127x30_Mag"),"HandGrenade","HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_36Rnd_127x30_Mag"),"HandGrenade","HandGrenade"};
};
class GUNIT(bjautorifleman): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Autorifleman";
	weapons[] = {"TCP_LMG_M731","Throw","Put"};
	respawnWeapons[] = {"TCP_LMG_M731","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("TCP_100Rnd_762x51_Mag_Green"),"HandGrenade","HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_100Rnd_762x51_Mag_Green"),"HandGrenade","HandGrenade"};
	backpack = "TCP_B_Autorifleman_1_M43_Medium_Rucksack_Assault_M2_Buttpack_Olive";
};
class GUNIT(bjlightat): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (Light AT)";
	weapons[] = {QEGVAR(weapon,MA5A),"OPTRE_M44_Lykoi_Semi_Disposable_AT","Throw","Put"};
	respawnWeapons[] = {QEGVAR(weapon,MA5A),"OPTRE_M44_Lykoi_Semi_Disposable_AT","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("TCP_32Rnd_762x51_Mag"),"OPTRE_M44_Lykoi_HEAT_mag"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_32Rnd_762x51_Mag"),"OPTRE_M44_Lykoi_HEAT_mag"};
};
class GUNIT(bjlightaa): GUNIT(bjlightat)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (Light AA)";
	magazines[] = {MACRO_REPEAT_4("TCP_32Rnd_762x51_Mag"),"OPTRE_M44_Lykoi_AA_mag"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_32Rnd_762x51_Mag"),"OPTRE_M44_Lykoi_AA_mag"};
};
class GUNIT(bjat): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (AT)";
	weapons[] = {QEGVAR(weapon,MA5A),"OPTRE_M41_SSR","Throw","Put"};
	respawnWeapons[] = {QEGVAR(weapon,MA5A),"OPTRE_M41_SSR","Throw","Put"};
	backpack = QGBACKPACK(at_predef);
};
class GUNIT(bjaa): GUNIT(bjat)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "AA Specialist";
	backpack = QGBACKPACK(aa_predef);
};
class GUNIT(bjsniper): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Sniper";
	weapons[] = {QEGVAR(weapon,SRS99AM),"Throw","Put"};
	respawnWeapons[] = {QEGVAR(weapon,SRS99AM),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("TCP_4Rnd_127x99_Mag"),"HandGrenade","HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("TCP_4Rnd_127x99_Mag"),"HandGrenade","HandGrenade"};
	backpack = "TCP_B_Sniper_2_Green";
};
class GUNIT(bjmedic): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Combat Lifesaver";
	backpack = "TCP_B_Medic_1_M43_Medium_Rucksack_Medical_Black";
};
class GUNIT(bjgrenadier): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Grenadier";
	weapons[] = {"TCP_launch_M319","Throw","Put"};
	respawnWeapons[] = {"TCP_launch_M319","Throw","Put"};
	magazines[] = {MACRO_REPEAT_8("TCP_1Rnd_40_Shell_HE"),MACRO_REPEAT_8("TCP_1Rnd_40_Shell_HE")};
	respawnMagazines[] = {MACRO_REPEAT_8("TCP_1Rnd_40_Shell_HE"),MACRO_REPEAT_8("TCP_1Rnd_40_Shell_HE")};
	backpack = "TCP_B_Grenadier_2_Olive";
};
class GUNIT(bjsquadleader): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Squad Leader";
	weapons[] = {QEGVAR(weapon,MA32GL),"Throw","Put"};
	respawnWeapons[] = {QEGVAR(weapon,MA32GL),"Throw","Put"};
	backpack = QGBACKPACK(sql_predef);
};
class GUNIT(bjengineer): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Engineer";
};
