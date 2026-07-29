class GUNIT(juggernaut): GUNIT(rifleman)
{
	scope = 1;
	scopeCurator = 1;
    editorSubcategory = QEGVAR(edsubcat,HVT);
    displayName = "Juggernaut";
    weapons[] = {"OPTRE_M247H_Etilka","Throw","Put"};
    respawnWeapons[] = {"OPTRE_M247H_Etilka","Throw","Put"};
    magazines[] = {MACRO_REPEAT_4("OPTRE_200Rnd_127x99_M247H_Etilka_Ball")};
    respawnMagazines[] = {MACRO_REPEAT_4("OPTRE_200Rnd_127x99_M247H_Etilka_Ball")};
    linkedItems[] = {QGVEST(juggernaut),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
    respawnLinkedItems[] = {QGVEST(juggernaut),"TKE_Headset","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
    headgearList[] = {QGHELMET(juggernaut), 1};
	sensitivity = 8;
	cost = 100000;
	sensitivityEar = 0.125;
	threat[] = {0.8,0.1,0.1};
	aimingAccuracy[] = { 0, 0.7, 1, 0.9 };
	aimingSpeed[] = { 0, 0.7, 1, 0.9 };
	commanding[] = { 0, 0.6, 1, 0.8 };
	courage[] = { 0, 0.75, 1, 0.9 };
	general[] = { 0, 0.7, 1, 0.9 };
	reloadSpeed[] = { 0, 0.7, 1, 0.9 };
	spotDistance[] = { 0, 0.75, 1, 0.9 };
	spotTime[] = { 0, 0.75, 1, 0.9 };
};
