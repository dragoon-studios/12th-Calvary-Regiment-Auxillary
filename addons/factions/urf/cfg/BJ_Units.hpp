class GUNIT(bj): GUNIT(Base)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Battlejumper";
    backpack = QGBACKPACK(bj);
    editorSubcategory = "EdSubcat_Personnel_SpecialForces";
	weapons[] = {QGVAR(VK78),"TCP_hgun_Pistol_M6C2","Throw","Put"};
	respawnWeapons[] = {QGVAR(VK78),"TCP_hgun_Pistol_M6C2","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4(QGMAG(20Rnd_65x48)),MACRO_REPEAT_2("TCP_8Rnd_127x30_46_Mag"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4(QGMAG(20Rnd_65x48)),MACRO_REPEAT_2("TCP_8Rnd_127x30_46_Mag"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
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
	weapons[] = {"cra_weapon_M6J","Throw","Put"};
	respawnWeapons[] = {"cra_weapon_M6J","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("cra_mag_24Rnd_127x30"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_24Rnd_127x30"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
};
class GUNIT(bjautorifleman): GUNIT(bj)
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
class GUNIT(bjlightat): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (Light AT)";
	weapons[] = {QGVAR(MA5A),"OPTRE_M44_Lykoi_Semi_Disposable_AT","Throw","Put"};
	respawnWeapons[] = {QGVAR(MA5A),"OPTRE_M44_Lykoi_Semi_Disposable_AT","Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("cra_mag_30rd_762x51"),"OPTRE_M44_Lykoi_HEAT_mag"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_30rd_762x51"),"OPTRE_M44_Lykoi_HEAT_mag"};
};
class GUNIT(bjlightaa): GUNIT(bjlightat)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (Light AA)";
	magazines[] = {MACRO_REPEAT_4("cra_mag_30rd_762x51"),"OPTRE_M44_Lykoi_AA_mag"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_30rd_762x51"),"OPTRE_M44_Lykoi_AA_mag"};
};
class GUNIT(bjat): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Rifleman (AT)";
	weapons[] = {QGVAR(MA5A),"cra_weapon_spnkr","Throw","Put"};
	respawnWeapons[] = {QGVAR(MA5A),"cra_weapon_spnkr","Throw","Put"};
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
	weapons[] = {QGVAR(SRS99AM),"Throw","Put"};
	respawnWeapons[] = {QGVAR(SRS99AM),"Throw","Put"};
	magazines[] = {MACRO_REPEAT_4("cra_mag_4rd_127x99"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
	respawnMagazines[] = {MACRO_REPEAT_4("cra_mag_4rd_127x99"),"cra_weapons_grenades_M9_HandGrenade","cra_weapons_grenades_M9_HandGrenade"};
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
	weapons[] = {"cra_weapon_m319","Throw","Put"};
	respawnWeapons[] = {"cra_weapon_m319","Throw","Put"};
	magazines[] = {MACRO_REPEAT_8("cra_mag_1rnd_shell_HE"),MACRO_REPEAT_8("cra_mag_40mm_incind")};
	respawnMagazines[] = {MACRO_REPEAT_8("cra_mag_1rnd_shell_HE"),MACRO_REPEAT_8("cra_mag_40mm_incind")};
	backpack = "TCP_B_Grenadier_2_Olive";
};
class GUNIT(bjsquadleader): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Squad Leader";
	weapons[] = {QGVAR(MA32GL),"Throw","Put"};
	respawnWeapons[] = {QGVAR(MA32GL),"Throw","Put"};
	backpack = QGBACKPACK(sql_predef);
};
class GUNIT(bjengineer): GUNIT(bj)
{
	scope = 2;
	scopeCurator = 2;
	author = AUTHOR;
	displayName = "Engineer";
};
