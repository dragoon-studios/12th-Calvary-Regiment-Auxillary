class CfgVehicles {
    class LandVehicle;
    class Tank: LandVehicle {
		class NewTurret;
		class Sounds;
		class HitPoints;
        class ACE_SelfActions;
    };
	class Tank_F: Tank
	{
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class ViewGunner;
				class Turrets
				{
					class CommanderOptics;
				};
			};
		};
		class AnimationSources;
		class ViewPilot;
		class CargoTurret;
		class ViewOptics;
		class ViewGunner;
		class ViewCargo;
		class HeadLimits;
		class ACE_SelfActions: ACE_SelfActions{};
		class HitPoints: HitPoints
		{
			class HitHull;
			class HitFuel;
			class HitEngine;
			class HitLTrack;
			class HitRTrack;
		};
		class Sounds: Sounds
		{
			class Engine;
			class Movement;
		};
		class EventHandlers;
	};
	class APC_Tracked_03_base_F: Tank_F{};
	class I_APC_Tracked_03_base_F: APC_Tracked_03_base_F{};
	class OPTRE_M494: I_APC_Tracked_03_base_F{
		class Turrets: Turrets {
			class MainTurret: MainTurret {};
		};
		class HitPoints: HitPoints {
			class HitEngine;
			class HitHull;
		};
	};
	class GVAR(base): OPTRE_M494 {
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M494 Oryx IFV";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		maxSpeed = 125;
		armor = 800;
		enginePower = "600";
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				weapons[] = {"OPTRE_M503_30mm_Autocannon","OPTRE_M247T_Coax","OPTRE_M670_ATGM_Launcher","SmokeLauncher"};
				magazines[] = {"OPTRE_300Rnd_30mm_HE2","OPTRE_250Rnd_30mm_AP2","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_2Rnd_GAT_missiles","OPTRE_2Rnd_GAT_missiles","SmokeLauncherMag","SmokeLauncherMag_Single"};
			};
		};
		class HitPoints: HitPoints {
			class HitEngine: HitEngine {
				armor = 4;
			};
			class HitHull: HitHull {
				armor = 4.5;
				passThrough = 0.5;
				explosionShielding = 0.6;
			};
		};
	};
};
