class CfgVehicles {
	class All
	{
		class ViewCargo;
		class ViewOptics;
	};
	class AllVehicles: All
	{
		class NewTurret
		{
			class ViewGunner;
			class ViewOptics;
			class HitPoints
			{
				class HitTurret;
				class HitGun;
			};
		};
		class ViewPilot;
		class ViewCargo;
		class ViewOptics;
		class CargoTurret: NewTurret
		{
			class ViewGunner: ViewCargo{};
		};
	};
	class Land: AllVehicles{};
	class LandVehicle: Land
	{
		class CommanderOptics: NewTurret
		{
			class ViewOptics: ViewOptics{};
			class ViewGunner: ViewCargo{};
		};
	};
	class Car: LandVehicle
	{
		class HitPoints
		{
			class HitEngine;
			class HitRGlass;
			class HitLGlass;
			class HitBody;
			class HitFuel;
			class HitLFWheel;
			class HitRFWheel;
			class HitLF2Wheel;
			class HitRF2Wheel;
			class HitLMWheel;
			class HitRMWheel;
			class HitLBWheel;
			class HitRBWheel;
		};
		class ViewPilot: ViewPilot{};
		class DestructionEffects
		{
			class Light1;
		};
		class EventHandlers;
	};
	class Car_F: Car
	{
		class HitPoints
		{
			class HitRGlass;
			class HitLGlass;
			class HitGlass1;
			class HitGlass2;
			class HitGlass3;
			class HitGlass4;
			class HitGlass5;
			class HitGlass6;
			class HitBody;
			class HitFuel;
			class HitLFWheel;
			class HitLBWheel;
			class HitLMWheel;
			class HitLF2Wheel;
			class HitRFWheel;
			class HitRBWheel;
			class HitRMWheel;
			class HitRF2Wheel;
			class HitEngine;
			class HitHull;
		};
		class ViewPilot: ViewPilot{};
		class NewTurret: NewTurret{};
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class HitPoints
				{
					class HitTurret;
					class HitGun;
				};
				class ViewOptics: ViewOptics{};
				class ViewGunner: ViewGunner{};
			};
		};
		class AnimationSources
		{
			class HitLFWheel;
			class HitRFWheel: HitLFWheel{};
			class HitLBWheel: HitLFWheel{};
			class HitRBWheel: HitLFWheel{};
			class HitLF2Wheel: HitLFWheel{};
			class HitRF2Wheel: HitLFWheel{};
			class HitLMWheel: HitLFWheel{};
			class HitRMWheel: HitLFWheel{};
			class HitGlass1;
			class HitGlass2: HitGlass1{};
			class HitGlass3: HitGlass1{};
			class HitGlass4: HitGlass1{};
			class HitGlass5: HitGlass1{};
			class HitGlass6: HitGlass1{};
		};
		class Exhausts
		{
			class Exhaust1;
		};
		class Reflectors
		{
			class Left;
			class Right: Left{};
			class Right2: Right{};
			class Left2: Left{};
		};
	};

	class GVAR(pickup): Car_F
	{
		model 	= QPATHTOF(pickup.p3d);  
		picture	= "\A3\Weapons_F\Data\placeholder_co.paa"; /// just some icon in command bar
		Icon	= "\A3\Weapons_F\Data\placeholder_co.paa"; /// icon in map
		scope = 1; /// we want to be able to place this vehicle in the Editor
		scopeCurator = 1; /// we want to be able to place this vehicle in Zeus
		faction = QEGVAR(faction,civ);
		displayName = "Pioneer Pickup"; /// displayed in Editor
		editorSubcategory = "EdSubcat_Cars";
		hiddenSelections[] = {"camo1","camo2","decals","decalsback"}; 
		hiddenSelectionsTextures[] = {
			QPATHTOF(data\pioneer_truck_CO.paa),
			QPATHTOF(data\pioneer_truck_tire_CO.paa),
			QPATHTOF(data\pioneer_truck_decals_small_CO.paa),
			QPATHTOF(data\pioneer_truck_decals_CO.paa)
		};
		side = 3; /// civilian car should be on civilian side
		terrainCoef 	= 6.5; 	/// different surface affects this car more, stick to tarmac
		turnCoef 		= 2.5; 	/// should match the wheel turn radius
		precision 		= 10; 	/// how much freedom has the AI for its internal waypoints - lower number means more precise but slower approach to way
		brakeDistance 	= 3.0; 	/// how many internal waypoints should the AI plan braking in advance
		acceleration 	= 15; 	/// how fast acceleration does the AI think the car has

		fireResistance 	= 5; 	/// lesser protection against fire than tanks
		armor 			= 32; 	/// just some protection against missiles, collisions and explosions
		cost			= 50000; /// how likely is the enemy going to target this vehicle

		transportMaxBackpacks 	= 3; /// just some backpacks fit the trunk by default
		transportSoldier 		= 1; /// number of cargo except driver

		wheelDamageRadiusCoef 	= 0.9; 			/// for precision tweaking of damaged wheel size
		wheelDestroyRadiusCoef 	= 0.4;			/// for tweaking of rims size to fit ground
		maxFordingDepth 		= 0.5;			/// how high water would damage the engine of the car
		waterResistance 		= 1;			/// if the depth of water is bigger than maxFordingDepth it starts to damage the engine after this time
		crewCrashProtection		= 0.25;			/// multiplier of damage to crew of the vehicle => low number means better protection
		driverLeftHandAnimName 	= "drivewheel"; /// according to what bone in model of car does hand move
		driverRightHandAnimName = "drivewheel";	/// beware, non-existent bones may cause game crashes (even if the bones are hidden during play)

		class CargoTurret;
		class Turrets: Turrets
		{
			class CargoTurret_01: CargoTurret
			{
				gunnerAction = "passenger_flatground_3";
				memoryPointsGetInGunner = "pos cargo RR";
				memoryPointsGetInGunnerDir = "pos cargo RR dir";
				gunnerName = "$STR_A3_TURRETS_CARGOTURRET_R2";
				gunnerCompartments = "Compartment2";
				proxyIndex = 2;
				isPersonTurret = 1;
				canHideGunner = 0;
				allowLauncherIn = 0;
				allowLauncherOut = 0;
				dontCreateAI = 0;
				class TurnIn
				{
					limitsArrayTop[] = {{33.8208,-93.9616},{40.8906,66.5705}};
					limitsArrayBottom[] = {{-9.4643,-94.5753},{-8.3683,-67.6867},{-9.7173,43.6372},{-10.1082,78.9166}};
				};
				class dynamicViewLimits
				{
					CargoTurret_02[] = {-65,75};
				};
			};
			class CargoTurret_02: CargoTurret_01
			{
				gunnerAction = "passenger_flatground_2";
				gunnerName = "$STR_A3_TURRETS_CARGOTURRET_L2";
				memoryPointsGetInGunner = "pos cargo LR";
				memoryPointsGetInGunnerDir = "pos cargo LR dir";
				proxyIndex = 3;
				class TurnIn
				{
					limitsArrayTop[] = {{37.1488,-71.9003},{36.4967,92.2757}};
					limitsArrayBottom[] = {{-22.1832,-70.0989},{-13.9068,-22.8107},{-7.1236,75.6849},{-7.8564,102.5826}};
				};
				class dynamicViewLimits
				{
					CargoTurret_01[] = {-75,65};
				};
			};
			class CargoTurret_03: CargoTurret_01
			{
				gunnerAction = "passenger_flatground_4_vehicle_passenger_stand_1";
				gunnerInAction = "vehicle_passenger_stand_1_passenger_flatground_4";
				gunnerName = "$STR_A3_TURRETS_CARGOTURRET_R1";
				memoryPointsGetInGunner = "pos cargo RF";
				memoryPointsGetInGunnerDir = "pos cargo RF dir";
				proxyIndex = 4;
				forceHideGunner = 0;
				canHideGunner = 1;
				isPersonTurret = 2;
				LODTurnedIn = 1200;
				LODTurnedOut = -1;
				outGunnerMayFire = 1;
				inGunnerMayFire = 1;
				animationSourceHatch = "gunner_rf_turn";
				allowLauncherIn = 0;
				allowLauncherOut = 1;
				class TurnIn
				{
					limitsArrayTop[] = {{44.0899,0.4614}};
					limitsArrayBottom[] = {{-5.6161,-103.2468},{-6.3359,-86.6666},{-4.5173,-52.2224},{-2.1727,-26.9412},{-2.7195,17.1711},{-8.6474,52.2545},{-9.5587,116.7031}};
					turnOffset = -180;
				};
				class TurnOut: TurnIn
				{
					limitsArrayTop[] = {{38.5373,-12.3438}};
					limitsArrayBottom[] = {{-55.8132,-78.701},{-55.695,-42.9749},{-20.5349,-8.1766},{-18.5114,7.3282},{-19.9175,18.9012},{-20.0625,26.8051},{-19.9485,37.7768},{-34.0815,67.2254},{-48.6922,80.0348},{-47.6331,90.4505}};
				};
				class dynamicViewLimits
				{
					CargoTurret_01[] = {5,75};
					CargoTurret_02[] = {-15,75};
					CargoTurret_04[] = {-75,75};
				};
			};
			class CargoTurret_04: CargoTurret_03
			{
				gunnerAction = "passenger_flatground_4_vehicle_passenger_stand_1";
				gunnerInAction = "vehicle_passenger_stand_1_passenger_flatground_4";
				gunnerName = "$STR_A3_TURRETS_CARGOTURRET_L1";
				memoryPointsGetInGunner = "pos cargo LF";
				memoryPointsGetInGunnerDir = "pos cargo LF dir";
				proxyIndex = 5;
				animationSourceHatch = "gunner_lf_turn";
				allowLauncherIn = 0;
				allowLauncherOut = 1;
				class TurnIn
				{
					limitsArrayTop[] = {{32.7249,-3.3246}};
					limitsArrayBottom[] = {{-13.8937,-116.0915},{-15.9318,-73.9232},{-7.7741,-33.6104},{-2.2081,-11.6789},{-2.175,33.6969},{-4.7948,64.9968},{-6.1246,108.4244}};
					turnOffset = -180;
				};
				class TurnOut: TurnIn
				{
					limitsArrayTop[] = {{60.2039,-100.4401}};
					limitsArrayBottom[] = {{-39.8219,-73.3444},{-35.1597,-60.962},{-28.0802,-54.4944},{-18.1518,-30.9259},{-20.7152,12.1939},{-36.7666,33.6105},{-39.7748,75.8732}};
				};
				class dynamicViewLimits
				{
					CargoTurret_01[] = {-75,15};
					CargoTurret_02[] = {-75,-5};
					CargoTurret_03[] = {-75,75};
				};
			};
		};
		class HitPoints: HitPoints
		{
			class HitLFWheel: HitLFWheel	{armor = -250;passThrough = 0;}; 
			class HitLF2Wheel: HitLF2Wheel	{armor = -250;passThrough = 0;};

			class HitRFWheel: HitRFWheel	{armor = -250;passThrough = 0;};
			class HitRF2Wheel: HitRF2Wheel 	{armor = -250;passThrough = 0;};

			class HitFuel 			{armor=0.50; material=-1; name="fueltank"; visual=""; passThrough=0.2;}; /// correct points for fuel tank, some of the damage is aFRLied to the whole
			class HitEngine 		{armor=0.50; material=-1; name="engine"; visual=""; passThrough=0.2;};
			class HitBody: HitBody 	{name = "body"; visual="camo1"; passThrough=1;}; /// all damage to the hull is aFRLied to total damage

			class HitGlass1: HitGlass1 {armor=0.25;}; /// it is pretty easy to puncture the glass but not so easy to remove it
			class HitGlass2: HitGlass2 {armor=0.25;};
			class HitGlass3: HitGlass3 {armor=0.25;};
			class HitGlass4: HitGlass4 {armor=0.25;};
		};

		driverAction = "Driver_Van_02"; /// what action is going the driver take inside the vehicle. Non-existent action makes the vehicle inaccessible
		cargoAction[] 		= {"passenger_low01", "passenger_generic01_leanleft", "passenger_generic01_foldhands"}; /// the same of all the crew
		getInAction 		= "GetInLow"; 		/// how does driver look while getting in
		getOutAction 		= "GetOutLow"; 		/// and out
		cargoGetInAction[] 	= {"GetInLow"}; 	/// and the same for the rest, if the array has fewer members than the count of crew, the last one is used for the rest
		cargoGetOutAction[] = {"GetOutLow"}; 	/// that means all use the same in this case

		#include "sounds.hpp"	/// sounds are in a separate file to make this one simple
		#include "pip.hpp"		/// PiPs are in a separate file to make this one simple
		#include "physx.hpp"	/// PhysX settings are in a separate file to make this one simple

		class PlayerSteeringCoefficients /// steering sensitivity configuration
		{
			 turnIncreaseConst 	= 0.3; // basic sensitivity value, higher value = faster steering
			 turnIncreaseLinear = 1.0; // higher value means less sensitive steering in higher speed, more sensitive in lower speeds
			 turnIncreaseTime 	= 1.0; // higher value means smoother steering around the center and more sensitive when the actual steering angle gets closer to the max. steering angle

			 turnDecreaseConst 	= 5.0; // basic caster effect value, higher value = the faster the wheels align in the direction of travel
			 turnDecreaseLinear = 3.0; // higher value means faster wheel re-centering in higher speed, slower in lower speeds
			 turnDecreaseTime 	= 0.0; // higher value means stronger caster effect at the max. steering angle and weaker once the wheels are closer to centered position

			 maxTurnHundred 	= 0.7; // coefficient of the maximum turning angle @ 100km/h; limit goes linearly to the default max. turn. angle @ 0km/h
		};

		/// memory points where do tracks of the wheel appear
		// front left track, left offset
		memoryPointTrackFLL = "TrackFLL";
		// front left track, right offset
		memoryPointTrackFLR = "TrackFLR";
		// back left track, left offset
		memoryPointTrackBLL = "TrackBLL";
		// back left track, right offset
		memoryPointTrackBLR = "TrackBLR";
		// front right track, left offset
		memoryPointTrackFRL = "TrackFRL";
		// front right track, right offset
		memoryPointTrackFRR = "TrackFRR";
		// back right track, left offset
		memoryPointTrackBRL = "TrackBRL";
		// back right track, right offset
		memoryPointTrackBRR = "TrackBRR";

		class Damage /// damage changes material in specific places (visual in hitPoint)
		{
			tex[]={};
			mat[]=
			{
				"A3\data_f\glass_veh_int.rvmat", 		/// material mapped in model
				"A3\data_f\Glass_veh_damage.rvmat", 	/// changes to this one once damage of the part reaches 0.5
				"A3\data_f\Glass_veh_damage.rvmat",		/// changes to this one once damage of the part reaches 1

				"A3\data_f\glass_veh.rvmat",			/// another material
				"A3\data_f\Glass_veh_damage.rvmat",		/// changes into different ones
				"A3\data_f\Glass_veh_damage.rvmat"
			};
		};

		class Exhausts /// specific exhaust effects for the car
		{
			class Exhaust1 /// the car has two exhausts - each on one side
			{
				position 	= "exhaust";  		/// name of initial memory point
				direction 	= "exhaust_dir";	/// name of memory point for exhaust direction
				effect 		= "ExhaustsEffect";	/// what particle effect is it going to use
			};

			class Exhaust2
			{
				position 	= "exhaust2_pos";
				direction 	= "exhaust2_dir";
				effect 		= "ExhaustsEffect";
			};
		};

		class Reflectors	/// only front lights are considered to be reflectors to save CPU
		{
			class LightCarHeadL01 	/// lights on each side consist of two bulbs with different flares
			{
				color[] 		= {1900, 1800, 1700};		/// approximate colour of standard lights
				ambient[]		= {5, 5, 5};				/// nearly a white one
				position 		= "LightCarHeadL01";		/// memory point for start of the light and flare
				direction 		= "LightCarHeadL01_end";	/// memory point for the light direction
				hitpoint 		= "Light_L";				/// point(s) in hitpoint lod for the light (hitPoints are created by engine)
				selection 		= "Light_L";				/// selection for artificial glow around the bulb, not much used any more
				size 			= 1;						/// size of the light point seen from distance
				innerAngle 		= 100;						/// angle of full light
				outerAngle 		= 179;						/// angle of some light
				coneFadeCoef 	= 10;						/// attenuation of light between the above angles
				intensity 		= 1;						/// strength of the light
				useFlare 		= "true";						/// does the light use flare?
				dayLight 		= "false";					/// switching light off during day saves CPU a lot
				flareSize 		= 1.0;						/// how big is the flare

				class Attenuation
				{
					start 			= 1.0;
					constant 		= 0;
					linear 			= 0;
					quadratic 		= 0.25;
					hardLimitStart 	= 30;		/// it is good to have some limit otherwise the light would shine to infinite distance
					hardLimitEnd 	= 60;		/// this allows adding more lights into scene
				};
			};

			class LightCarHeadL02: LightCarHeadL01
			{
				position 	= "LightCarHeadL02";
				direction 	= "LightCarHeadL02_end";
				FlareSize 	= 0.5;						/// side bulbs aren't that strong
			};

			class LightCarHeadR01: LightCarHeadL01
			{
				position 	= "LightCarHeadR01";
				direction 	= "LightCarHeadR01_end";
				hitpoint 	= "Light_R";
				selection 	= "Light_R";
			};

			class LightCarHeadR02: LightCarHeadR01
			{
				position 	= "LightCarHeadR02";
				direction 	= "LightCarHeadR02_end";
				FlareSize 	= 0.5;
			};
		};

		aggregateReflectors[] = {{"LightCarHeadL01", "LightCarHeadL02"}, {"LightCarHeadR01", "LightCarHeadR02"}}; /// aggregating reflectors helps the engine a lot
		/// it might be even good to aggregate all lights into one source as it is done for most of the cars

		class EventHandlers: EventHandlers
		{
			init="if (local (_this select 0)) then {[(_this select 0), """", [], false] call bis_fnc_initVehicle;};";
		};

		// class MFD /// Clocks on the car board
		// {
		// 	class ClockHUD
		// 	{
		// 		#include "cfgHUD.hpp"
		// 	};
		// };
	};

// Variants
	class GVAR(civ): GVAR(pickup)
	{
		scope = 2; 
		scopeCurator = 2;
		faction = QEGVAR(faction,civ);
		class EventHandlers: EventHandlers {
			postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
		};
		Icon = "OPTRE_Vehicles\Warthog\Data\icon.paa";
		crew = "cra_factions_civ_unit_base";
	};
};
