class GVAR(stomper): UGV_01_rcws_base_F
{
    displayName = "RVGR-14 MWP";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,drones);
    crew = "O_UAV_AI_F";
	hiddenSelections[] = {"camo1","camo2","camo3"};
	hiddenSelectionsTextures[] = {
		QPATHTOF(data\drones\Stomper1.paa),
        QPATHTOF(data\drones\Stomper2.paa),
        QPATHTOF(data\drones\Turret.paa)
	};
    class AnimationSources: AnimationSources
    {
        class muzzle_hide_GMG: muzzle_hide_GMG
        {
            weapon = "OPTRE_M37_HMG";
        };
        class muzzle_hide_MG: muzzle_hide_MG
        {
            weapon = "OPTRE_M247A1_Innie_MMG_Mounted";
        };
        class muzzle_rot_GMG: muzzle_rot_GMG
        {
            weapon = "OPTRE_M37_HMG";
        };
        class muzzle_rot_MG: muzzle_rot_MG
        {
            weapon = "OPTRE_M247A1_Innie_MMG_Mounted";
        };
    };
	class Turrets: Turrets
	{
		class CargoTurret_01: CargoTurret_01
		{
			gunnerType = QGUNIT(autorifleman);
			isPersonTurret = 1;
			hasGunner = 1;
			inGunnerMayFire = 1;
			dontCreateAI = 0;
		};
		class MainTurret: MainTurret
		{
			magazines[] = {"OPTRE_1000Rnd_762x51_M80_M247A1_Drum_Belt_Tracer_Red","OPTRE_1000Rnd_762x51_M80_M247A1_Drum_Belt_Tracer_Red","OPTRE_1000Rnd_762x51_M80_M247A1_Drum_Belt_Tracer_Red","OPTRE_1000Rnd_762x51_M80_M247A1_Drum_Belt_Tracer_Red","OPTRE_200Rnd_145x114_AP_mag_Tracer_White","OPTRE_200Rnd_145x114_AP_mag_Tracer_White"};
			weapons[] = {"OPTRE_M247A1_Innie_MMG_Mounted","OPTRE_M37_HMG"};
		};
	};
};
