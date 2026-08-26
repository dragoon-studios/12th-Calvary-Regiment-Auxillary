class WeaponFireGun;
class WeaponCloudsGun;
class WeaponFireMGun;
class WeaponCloudsMGun;
class RCWSOptics;
class CfgVehicles
{
	class LandVehicle;
	class Car: LandVehicle
	{
		class NewTurret;
	};
	class Car_F: Car
	{
		class HitPoints
		{
			class HitLFWheel;
			class HitLF2Wheel;
			class HitRFWheel;
			class HitRF2Wheel;
			class HitBody;
			class HitGlass1;
			class HitGlass2;
			class HitGlass3;
			class HitGlass4;
			class HitGlass5;
			class HitGlass6;
		};
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class Components;
				class ViewOptics;
			};
		};
		class AnimationSources;
		class EventHandlers;
	};
	class GVAR(VanBase_F): Car_F
	{
		author = AUTHOR;
		model = QPATHTOF(van.p3d);
		_generalMacro = QGVAR(VanBase_F);
		displayName = "HuCiv AV-1100";
		terrainCoef = 1;
		turnCoef = 4.5;
		precision = 15;
		brakeDistance = 3.0;
		acceleration = 17;
		enableRadio = 1;
		enableGPS = 1;
		crewCrashProtection = 0.75;
		damageResistance = 0.00719;
		fireResistance = 80;
		armor = 90;
		cost = 30000;
		transportMaxBackpacks = 3;
		transportSoldier = 5;
		slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1","SlingLoadCargo2","SlingLoadCargo3","SlingLoadCargo4"};
		wheelDamageRadiusCoef = 0.9;
		wheelDestroyRadiusCoef = 0.4;
		maxFordingDepth = 0.5;
		waterResistance = 1;
		driverLeftHandAnimName = "drivewheel";
		driverRightHandAnimName = "drivewheel";
		class TransportItems
		{
			class _xx_FirstAidKit
			{
				name = "FirstAidKit";
				count = 4;
			};
			class _xx_ToolKit
			{
				name = "ToolKit";
				count = 1;
			};
		};
		class Turrets{};
		class HitPoints: HitPoints
		{
			class HitLFWheel: HitLFWheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitLF2Wheel: HitLF2Wheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitRFWheel: HitRFWheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitRF2Wheel: HitRF2Wheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitFuel
			{
				armor = 0.5;
				material = -1;
				name = "fueltank";
				visual = "";
				passThrough = 0.2;
			};
			class HitEngine
			{
				armor = 0.5;
				material = -1;
				name = "engine";
				visual = "";
				passThrough = 0.2;
			};
			class HitBody: HitBody
			{
				name = "body";
				visual = "Camo1";
				passThrough = 1;
			};
			class HitGlass1: HitGlass1
			{
				armor = 0.8;
			};
			class HitGlass2: HitGlass2
			{
				armor = 0.5;
			};
			class HitGlass3: HitGlass3
			{
				armor = 0.5;
			};
			class HitGlass4: HitGlass4
			{
				armor = 0.5;
			};
			class HitGlass5: HitGlass5
			{
				armor = 0.5;
			};
			class HitGlass6: HitGlass6
			{
				armor = 0.5;
			};
			class HitGlass7: HitGlass6
			{
				armor = 0.5;
			};
			class HitGlass8: HitGlass6
			{
				armor = 0.5;
			};
			class HitGlass9: HitGlass6
			{
				armor = 0.5;
			};
		};
		driverAction = "driver_mid01";
		cargoAction[] = {"passenger_low01","passenger_generic01_leanleft","passenger_generic01_foldhands","passenger_flatground_crosslegs","passenger_flatground_leanleft"};
		getInAction = "GetInLow";
		getOutAction = "GetOutLow";
		cargoGetInAction[] = {"GetInLow"};
		cargoGetOutAction[] = {"GetOutLow"};
		memoryPointDriverOptics = "driverview";
		weapons[] = {"SportCarHorn"};
        #include "sounds.hpp"
		thrustDelay = 0.4;
		brakeIdleSpeed = 1.78;
		maxSpeed = 140;
		fuelCapacity = 60;
		wheelCircumference = 2.277;
		antiRollbarForceCoef = 15;
		antiRollbarForceLimit = 10;
		antiRollbarSpeedMin = 20;
		antiRollbarSpeedMax = 50;
		idleRpm = 700;
		redRpm = 5000;
		class complexGearbox
		{
			GearboxRatios[] = {"R1",-4.84,"N",0,"D1",3.43,"D2",2.01,"D3",1.42,"D4",1,"D5",0.83,"D6",0.59};
			TransmissionRatios[] = {"High",6.759};
			AmphibiousRatios[] = {"R1",-30,"N",0,"D1",50};
			gearBoxMode = "auto";
			moveOffGear = 1;
			driveString = "D";
			neutralString = "N";
			reverseString = "R";
		};
		simulation = "carx";
		dampersBumpCoef = 5;
		differentialType = "all_limited";
		frontRearSplit = 0.6;
		frontBias = 1.5;
		rearBias = 1.4;
		centreBias = 1.3;
		clutchStrength = 50;
		enginePower = 500;
		maxOmega = 520;
		peakTorque = 2260;
		dampingRateFullThrottle = 0.08;
		dampingRateZeroThrottleClutchEngaged = 1;
		dampingRateZeroThrottleClutchDisengaged = 0.15;
		torqueCurve[] = {{0,0},{0.278,0.5},{0.35,0.75},{0.461,1},{0.6,0.95},{0.7,0.85},{0.8,0.75},{1,0.5}};
		changeGearMinEffectivity[] = {0.95,0.15,0.95,0.95,0.95,0.95,0.95};
		switchTime = 0.1;
		latency = 1;
		class Wheels
		{
			class LF
			{
				boneName = "wheel_1_1_damper";
				steering = 1;
				side = "left";
				center = "wheel_1_1_axis";
				boundary = "wheel_1_1_bound";
				width = "0.2";
				mass = 50;
				MOI = 40;
				dampingRate = 0.1;
				dampingRateDamaged = 1;
				dampingRateDestroyed = 1000;
				maxBrakeTorque = 30000;
				maxHandBrakeTorque = 0;
				suspTravelDirection[] = {0,-1,0};
				suspForceAppPointOffset = "wheel_1_1_axis";
				tireForceAppPointOffset = "wheel_1_1_axis";
				maxCompression = 0.1;
				mMaxDroop = 0.15;
				sprungMass = 2425;
				springStrength = 196425;
				springDamperRate = 15520;
				longitudinalStiffnessPerUnitGravity = 10000;
				latStiffX = 25;
				latStiffY = 18000;
				frictionVsSlipGraph[] = {{0,1},{0.5,1},{1,1}};
			};
			class LR: LF
			{
				boneName = "wheel_1_2_damper";
				steering = 0;
				center = "wheel_1_2_axis";
				boundary = "wheel_1_2_bound";
				suspForceAppPointOffset = "wheel_1_2_axis";
				tireForceAppPointOffset = "wheel_1_2_axis";
				maxHandBrakeTorque = 300000;
			};
			class RF: LF
			{
				boneName = "wheel_2_1_damper";
				center = "wheel_2_1_axis";
				boundary = "wheel_2_1_bound";
				suspForceAppPointOffset = "wheel_2_1_axis";
				tireForceAppPointOffset = "wheel_2_1_axis";
				steering = 1;
				side = "right";
			};
			class RR: RF
			{
				boneName = "wheel_2_2_damper";
				steering = 0;
				center = "wheel_2_2_axis";
				boundary = "wheel_2_2_bound";
				suspForceAppPointOffset = "wheel_2_2_axis";
				tireForceAppPointOffset = "wheel_2_2_axis";
				maxHandBrakeTorque = 3000;
			};
		};
		class PlayerSteeringCoefficients
		{
			turnIncreaseConst = 0.3;
			turnIncreaseLinear = 1.0;
			turnIncreaseTime = 1.0;
			turnDecreaseConst = 5.0;
			turnDecreaseLinear = 3.0;
			turnDecreaseTime = 0.0;
			maxTurnHundred = 0.7;
		};
		memoryPointTrackFLL = "TrackFLL";
		memoryPointTrackFLR = "TrackFLR";
		memoryPointTrackBLL = "TrackBLL";
		memoryPointTrackBLR = "TrackBLR";
		memoryPointTrackFRL = "TrackFRL";
		memoryPointTrackFRR = "TrackFRR";
		memoryPointTrackBRL = "TrackBRL";
		memoryPointTrackBRR = "TrackBRR";
		class Damage
		{
			tex[] = {};
			mat[] = {"\z\cra\addons\vehicles\pickup2\data\hull.rvmat","\z\cra\addons\vehicles\pickup2\data\damage.rvmat","\z\cra\addons\vehicles\pickup2\data\destruct.rvmat","\z\cra\addons\vehicles\pickup2\data\eng.rvmat","\z\cra\addons\vehicles\pickup2\data\damage.rvmat","\z\cra\addons\vehicles\pickup2\data\destruct.rvmat"};
		};
		class Exhausts
		{
			class Exhaust1
			{
				position = "exhaust1_pos";
				direction = "exhaust1_dir";
				effect = "ExhaustsEffectAMV";
			};
		};
		class Reflectors
		{
			class LightCarHeadL01
			{
				color[] = {1900,1800,1700};
				ambient[] = {5,5,5};
				position = "LightCarHeadL01";
				direction = "LightCarHeadL01_end";
				hitpoint = "Light_L";
				selection = "Light_L";
				size = 1;
				innerAngle = 100;
				outerAngle = 179;
				coneFadeCoef = 10;
				intensity = 1;
				useFlare = 1;
				dayLight = 0;
				flareSize = 1.0;
				class Attenuation
				{
					start = 1.0;
					constant = 0;
					linear = 0;
					quadratic = 0.25;
					hardLimitStart = 30;
					hardLimitEnd = 60;
				};
			};
			class LightCarHeadL02: LightCarHeadL01
			{
				position = "LightCarHeadL02";
				direction = "LightCarHeadL02_end";
			};
			class LightCarHeadR01: LightCarHeadL01
			{
				position = "LightCarHeadR01";
				direction = "LightCarHeadR01_end";
				hitpoint = "Light_R";
				selection = "Light_R";
			};
			class LightCarHeadR02: LightCarHeadR01
			{
				position = "LightCarHeadR02";
				direction = "LightCarHeadR02_end";
			};
		};
		aggregateReflectors[] = {{"LightCarHeadL01","LightCarHeadL02"},{"LightCarHeadR01","LightCarHeadR02"}};
		class TextureSources
		{
			class yellow
			{
				displayName = "Yellow";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hull_yellow.paa","\z\cra\addons\vehicles\pickup2\data\eng_yellow.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class black
			{
				displayName = "Black";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hull_black.paa","\z\cra\addons\vehicles\pickup2\data\eng_black.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class blue
			{
				displayName = "Blue";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hull_blue.paa","\z\cra\addons\vehicles\pickup2\data\eng_blue.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class blue2
			{
				displayName = "Blue 2";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hull_blue2.paa","\z\cra\addons\vehicles\pickup2\data\eng_blue.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class red
			{
				displayName = "Red";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hull_red.paa","\z\cra\addons\vehicles\pickup2\data\eng_red.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
		};
		textureList[] = {"yellow",1,"black",1,"blue",1,"blue2",1,"red",1};
		class EventHandlers: EventHandlers
		{
			init = "if (local (_this select 0)) then {[(_this select 0), """", [], false] call bis_fnc_initVehicle;};";
		};
		hiddenSelections[] = {"Camo1","Camo2"};
		hiddenSelectionsTextures[] = {"\z\cra\addons\vehicles\pickup2\data\hull_yellow.paa","\z\cra\addons\vehicles\pickup2\data\eng_yellow.paa"};
	};
	class GVAR(VanBaseAmb_F): GVAR(VanBase_F)
	{
		author = AUTHOR;
		model = QPATHTOF(vanAmb.p3d);
		_generalMacro = QGVAR(VanBaseAmb_F);
		displayName = "HuCiv AV-1100 (Covered)";
		transportMaxBackpacks = 3;
		transportSoldier = 9;
		class TransportItems
		{
			class _xx_FirstAidKit
			{
				name = "FirstAidKit";
				count = 40;
			};
			class _xx_Medikit
			{
				name = "Medikit";
				count = 2;
			};
			class _xx_ToolKit
			{
				name = "ToolKit";
				count = 1;
			};
		};
		cargoAction[] = {"passenger_low01","passenger_generic01_leanleft","passenger_generic01_foldhands","passenger_generic01_leanleft","passenger_generic01_leanright","passenger_generic01_foldhands","passenger_mantisrear","passenger_mantisrear","passenger_generic01_foldhands"};
		class Damage
		{
			tex[] = {};
			mat[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb.rvmat","meop_vehicles\mako\data\damage.rvmat","meop_vehicles\mako\data\destruct.rvmat"};
		};
		class TextureSources
		{
			class ambulance
			{
				displayName = "Ambulance";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_amb.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stick.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class Taxi
			{
				displayName = "Public transit";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_taxi_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class Black
			{
				displayName = "Black";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_black_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class green
			{
				displayName = "Green";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_green_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class orange
			{
				displayName = "Orange";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_orange_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class purple
			{
				displayName = "Purple";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_pruple_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class teal
			{
				displayName = "Teal";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_teal_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class grey
			{
				displayName = "Grey";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_grey_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class lightblue
			{
				displayName = "Light Blue";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_lightblue_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class white
			{
				displayName = "White";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_white_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class pink
			{
				displayName = "Pink";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_pink_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class koslovic
			{
				displayName = "Koslovic";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_koslovic_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,koslovic)};
			};
			class koslovic_ambulance
			{
				displayName = "Koslovic Ambulance";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_koslovic_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stick.paa"};
				factions[] = {QEGVAR(faction,koslovic)};
			};
			class frieden
			{
				displayName = "Frieden";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_frieden_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stickPol.paa"};
				factions[] = {QEGVAR(faction,frieden)};
			};
			class frieden_ambulance
			{
				displayName = "Frieden Ambulance";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_frieden_co.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stick.paa"};
				factions[] = {QEGVAR(faction,frieden)};
			};
		};
		textureList[] = {"Taxi",1,"Black",1,"green",1,"orange",1,"purple",1,"teal",1,"grey",1,"lightblue",1,"white",1,"pink",1};
		hiddenSelections[] = {"Camo1","Camo2"};
		hiddenSelectionsTextures[] = {"\z\cra\addons\vehicles\pickup2\data\hullAmb_amb.paa","\z\cra\addons\vehicles\pickup2\data\hullAmb_stick.paa"};
	};
	class GVAR(PickupBase_F): Car_F
	{
		author = AUTHOR;
		model = QPATHTOF(pickup.p3d);
		_generalMacro = QGVAR(PickupBase_F);
		displayName = "HuCiv PT-800";
		terrainCoef = 1;
		turnCoef = 4.5;
		precision = 15;
		brakeDistance = 3.0;
		acceleration = 17;
		enableRadio = 1;
		enableGPS = 1;
		crewCrashProtection = 0.75;
		damageResistance = 0.00719;
		fireResistance = 80;
		armor = 90;
		cost = 30000;
		transportMaxBackpacks = 3;
		transportSoldier = 1;
		slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1","SlingLoadCargo2","SlingLoadCargo3","SlingLoadCargo4"};
		wheelDamageRadiusCoef = 0.9;
		wheelDestroyRadiusCoef = 0.4;
		maxFordingDepth = 0.5;
		waterResistance = 1;
		driverLeftHandAnimName = "drivewheel";
		driverRightHandAnimName = "drivewheel";
		class TransportItems
		{
			class _xx_FirstAidKit
			{
				name = "FirstAidKit";
				count = 4;
			};
			class _xx_ToolKit
			{
				name = "ToolKit";
				count = 1;
			};
		};
		class HitPoints: HitPoints
		{
			class HitLFWheel: HitLFWheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitLF2Wheel: HitLF2Wheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitRFWheel: HitRFWheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitRF2Wheel: HitRF2Wheel
			{
				armor = 0.5;
				passThrough = 0;
			};
			class HitFuel
			{
				armor = 0.5;
				material = -1;
				name = "fueltank";
				visual = "";
				passThrough = 0.2;
			};
			class HitEngine
			{
				armor = 0.5;
				material = -1;
				name = "engine";
				visual = "";
				passThrough = 0.2;
			};
			class HitBody: HitBody
			{
				name = "body";
				visual = "Camo1";
				passThrough = 1;
			};
			class HitGlass1: HitGlass1
			{
				armor = 0.8;
			};
			class HitGlass2: HitGlass2
			{
				armor = 0.5;
			};
			class HitGlass3: HitGlass3
			{
				armor = 0.5;
			};
			class HitGlass4: HitGlass4
			{
				armor = 0.5;
			};
			class HitGlass5: HitGlass5
			{
				armor = 0.5;
			};
			class HitGlass6: HitGlass6
			{
				armor = 0.5;
			};
			class HitGlass7: HitGlass6
			{
				armor = 0.5;
			};
			class HitGlass8: HitGlass6
			{
				armor = 0.5;
			};
			class HitGlass9: HitGlass6
			{
				armor = 0.5;
			};
		};
		driverAction = "driver_mid01";
		cargoAction[] = {"passenger_low01"};
		getInAction = "GetInLow";
		getOutAction = "GetOutLow";
		cargoGetInAction[] = {"GetInLow"};
		cargoGetOutAction[] = {"GetOutLow"};
		memoryPointDriverOptics = "driverview";
		weapons[] = {"SportCarHorn"};
        #include "sounds.hpp"
		thrustDelay = 0.4;
		brakeIdleSpeed = 1.78;
		maxSpeed = 140;
		fuelCapacity = 60;
		wheelCircumference = 2.277;
		antiRollbarForceCoef = 15;
		antiRollbarForceLimit = 10;
		antiRollbarSpeedMin = 20;
		antiRollbarSpeedMax = 50;
		idleRpm = 700;
		redRpm = 5000;
		class complexGearbox
		{
			GearboxRatios[] = {"R1",-4.84,"N",0,"D1",3.43,"D2",2.01,"D3",1.42,"D4",1,"D5",0.83,"D6",0.59};
			TransmissionRatios[] = {"High",6.759};
			AmphibiousRatios[] = {"R1",-30,"N",0,"D1",50};
			gearBoxMode = "auto";
			moveOffGear = 1;
			driveString = "D";
			neutralString = "N";
			reverseString = "R";
		};
		simulation = "carx";
		dampersBumpCoef = 5;
		differentialType = "all_limited";
		frontRearSplit = 0.6;
		frontBias = 1.5;
		rearBias = 1.4;
		centreBias = 1.3;
		clutchStrength = 50;
		enginePower = 500;
		maxOmega = 520;
		peakTorque = 2260;
		dampingRateFullThrottle = 0.08;
		dampingRateZeroThrottleClutchEngaged = 1;
		dampingRateZeroThrottleClutchDisengaged = 0.15;
		torqueCurve[] = {{0,0},{0.278,0.5},{0.35,0.75},{0.461,1},{0.6,0.95},{0.7,0.85},{0.8,0.75},{1,0.5}};
		changeGearMinEffectivity[] = {0.95,0.15,0.95,0.95,0.95,0.95,0.95};
		switchTime = 0.1;
		latency = 1;
		class Wheels
		{
			class LF
			{
				boneName = "wheel_1_1_damper";
				steering = 1;
				side = "left";
				center = "wheel_1_1_axis";
				boundary = "wheel_1_1_bound";
				width = "0.2";
				mass = 50;
				MOI = 40;
				dampingRate = 0.1;
				dampingRateDamaged = 1;
				dampingRateDestroyed = 1000;
				maxBrakeTorque = 30000;
				maxHandBrakeTorque = 0;
				suspTravelDirection[] = {0,-1,0};
				suspForceAppPointOffset = "wheel_1_1_axis";
				tireForceAppPointOffset = "wheel_1_1_axis";
				maxCompression = 0.1;
				mMaxDroop = 0.15;
				sprungMass = 2425;
				springStrength = 196425;
				springDamperRate = 15520;
				longitudinalStiffnessPerUnitGravity = 10000;
				latStiffX = 25;
				latStiffY = 18000;
				frictionVsSlipGraph[] = {{0,1},{0.5,1},{1,1}};
			};
			class LR: LF
			{
				boneName = "wheel_1_2_damper";
				steering = 0;
				center = "wheel_1_2_axis";
				boundary = "wheel_1_2_bound";
				suspForceAppPointOffset = "wheel_1_2_axis";
				tireForceAppPointOffset = "wheel_1_2_axis";
				maxHandBrakeTorque = 300000;
			};
			class RF: LF
			{
				boneName = "wheel_2_1_damper";
				center = "wheel_2_1_axis";
				boundary = "wheel_2_1_bound";
				suspForceAppPointOffset = "wheel_2_1_axis";
				tireForceAppPointOffset = "wheel_2_1_axis";
				steering = 1;
				side = "right";
			};
			class RR: RF
			{
				boneName = "wheel_2_2_damper";
				steering = 0;
				center = "wheel_2_2_axis";
				boundary = "wheel_2_2_bound";
				suspForceAppPointOffset = "wheel_2_2_axis";
				tireForceAppPointOffset = "wheel_2_2_axis";
				maxHandBrakeTorque = 3000;
			};
		};
		class PlayerSteeringCoefficients
		{
			turnIncreaseConst = 0.3;
			turnIncreaseLinear = 1.0;
			turnIncreaseTime = 1.0;
			turnDecreaseConst = 5.0;
			turnDecreaseLinear = 3.0;
			turnDecreaseTime = 0.0;
			maxTurnHundred = 0.7;
		};
		memoryPointTrackFLL = "TrackFLL";
		memoryPointTrackFLR = "TrackFLR";
		memoryPointTrackBLL = "TrackBLL";
		memoryPointTrackBLR = "TrackBLR";
		memoryPointTrackFRL = "TrackFRL";
		memoryPointTrackFRR = "TrackFRR";
		memoryPointTrackBRL = "TrackBRL";
		memoryPointTrackBRR = "TrackBRR";
		class Damage
		{
			tex[] = {};
			mat[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU.rvmat","meop_vehicles\mako\data\damage.rvmat","meop_vehicles\mako\data\destruct.rvmat"};
		};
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
				proxyIndex = 11;
				isPersonTurret = 1;
				canHideGunner = 0;
				allowLauncherIn = 0;
				allowLauncherOut = 0;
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
				proxyIndex = 12;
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
				proxyIndex = 13;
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
				proxyIndex = 14;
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
		class Exhausts
		{
			class Exhaust1
			{
				position = "exhaust1_pos";
				direction = "exhaust1_dir";
				effect = "ExhaustsEffectAMV";
			};
		};
		class Reflectors
		{
			class LightCarHeadL01
			{
				color[] = {1900,1800,1700};
				ambient[] = {5,5,5};
				position = "LightCarHeadL01";
				direction = "LightCarHeadL01_end";
				hitpoint = "Light_L";
				selection = "Light_L";
				size = 1;
				innerAngle = 100;
				outerAngle = 179;
				coneFadeCoef = 10;
				intensity = 1;
				useFlare = 1;
				dayLight = 0;
				flareSize = 1.0;
				class Attenuation
				{
					start = 1.0;
					constant = 0;
					linear = 0;
					quadratic = 0.25;
					hardLimitStart = 30;
					hardLimitEnd = 60;
				};
			};
			class LightCarHeadL02: LightCarHeadL01
			{
				position = "LightCarHeadL02";
				direction = "LightCarHeadL02_end";
				FlareSize = 0.5;
			};
			class LightCarHeadL03: LightCarHeadL01
			{
				position = "LightCarHeadL03";
				direction = "LightCarHeadL03_end";
				FlareSize = 0.5;
			};
			class LightCarHeadR01: LightCarHeadL01
			{
				position = "LightCarHeadR01";
				direction = "LightCarHeadR01_end";
				hitpoint = "Light_R";
				selection = "Light_R";
			};
			class LightCarHeadR02: LightCarHeadR01
			{
				position = "LightCarHeadR02";
				direction = "LightCarHeadR02_end";
				FlareSize = 0.5;
			};
			class LightCarHeadR03: LightCarHeadR01
			{
				position = "LightCarHeadR03";
				direction = "LightCarHeadR03_end";
				FlareSize = 0.5;
			};
		};
		aggregateReflectors[] = {{"LightCarHeadL01","LightCarHeadL02","LightCarHeadL03"},{"LightCarHeadR01","LightCarHeadR02","LightCarHeadR03"}};
		class TextureSources
		{
			class worker
			{
				displayName = "Worker";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_worker_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class darkgreen
			{
				displayName = "Dark Green";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_darkgreen_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class grey
			{
				displayName = "Grey";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_grey_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class lightblue
			{
				displayName = "Light Blue";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_lightblue_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class black
			{
				displayName = "Black";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_black_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class brown
			{
				displayName = "Brown";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_brown_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class white
			{
				displayName = "White";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_white_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class lightpink
			{
				displayName = "Light Pink";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_lightpink_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class lightyellow
			{
				displayName = "Light Yellow";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_lightyellow_co.paa"};
				factions[] = {QEGVAR(faction,civ)};
			};
			class koslovic
			{
				displayName = "Koslovic";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_koslovic_co.paa"};
				factions[] = {QEGVAR(faction,koslovic)};
			};
			class frieden
			{
				displayName = "Frieden";
				author = AUTHOR;
				textures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_frieden_co.paa"};
				factions[] = {QEGVAR(faction,frieden)};
			};
		};
		textureList[] = {"worker",1,"darkgreen",1,"grey",1,"lightblue",1,"black",1,"brown",1,"white",1,"lightpink",1,"lightyellow",1};
		class EventHandlers: EventHandlers
		{
			init = "if (local (_this select 0)) then {[(_this select 0), """", [], false] call bis_fnc_initVehicle;};";
		};
		hiddenSelections[] = {"Camo1"};
		hiddenSelectionsTextures[] = {"\z\cra\addons\vehicles\pickup2\data\hullPU_blue_co.paa"};
	};
	class GVAR(PickupBaseA_F): GVAR(PickupBase_F)
	{
		author = AUTHOR;
		model = QPATHTOF(pickupA.p3d);
		_generalMacro = QGVAR(PickupBaseA_F);
		displayName = "HuCiv PT-800 (Armed)";
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				body = "mainTurret";
				gun = "mainGun";
				animationSourceBody = "mainTurret";
				animationSourceGun = "mainGun";
				gunBeg = "usti hlavne";
				gunEnd = "konec hlavne";
				turretInfoType = "RscOptics_Offroad_01";
				discreteDistance[] = {100,200,300,400,500,600,800,1000,1200,1500};
				discreteDistanceInitIndex = 2;
				gunnerForceOptics = 0;
				gunnerOutOpticsShowCursor = 0;
				memoryPointGunnerOptics = "gunnerview";
				optics = 0;
				minElev = -10;
				maxElev = 35;
				weapons[] = {"TCP_LAAG_M41"};
				magazines[] = {"TCP_1000Rnd_127x99_Mag_Tracer_Red","TCP_1000Rnd_127x99_Mag_Tracer_Red","TCP_1000Rnd_127x99_Mag_Tracer_Red"};
				gunnerAction = "gunner_standup01";
				gunnerGetInAction = "GetInHigh";
				gunnerGetOutAction = "GetOutHigh";
				memoryPointsGetInGunner = "pos cargo";
				memoryPointsGetInGunnerDir = "pos cargo dir";
				displayName = "";
				class ViewOptics: ViewOptics
				{
					initAngleX = 0;
					minAngleX = -30;
					maxAngleX = 30;
					initAngleY = 0;
					minAngleY = -100;
					maxAngleY = 100;
					initFov = 0.117;
					minFov = 0.029;
					maxFov = 0.117;
					visionMode[] = {"Normal"};
					thermalMode[] = {0,1};
				};
				gunnerRightHandAnimName = "OtocHlaven_shake";
				gunnerLeftHandAnimName = "OtocHlaven_shake";
				ejectDeadGunner = 1;
				castGunnerShadow = 1;
				stabilizedInAxes = 0;
			};
		};
	};
	class GVAR(civ): GVAR(VanBase_F)
	{
		scope = 2; 
		scopeCurator = 2;
		side = 3;
		faction = QEGVAR(faction,civ);
		crew = "cra_factions_civ_unit_base";
	};
	class GVAR(civ_amb): GVAR(VanBaseAmb_F)
	{
		scope = 2; 
		scopeCurator = 2;
		side = 3;
		faction = QEGVAR(faction,civ);
		crew = "cra_factions_civ_unit_base";
	};
	class GVAR(civ_ambulance): GVAR(VanBaseAmb_F)
	{
		scope = 2; 
		scopeCurator = 2;
		side = 3;
		faction = QEGVAR(faction,civ);
		crew = "cra_factions_civ_unit_base";
		textureList[] = {"ambulance",1};
		displayName = "HuCiv AV-1100 (Ambulance)";
	};
	class GVAR(civ_pickup): GVAR(PickupBase_F)
	{
		scope = 2; 
		scopeCurator = 2;
		side = 3;
		faction = QEGVAR(faction,civ);
		crew = "cra_factions_civ_unit_base";
	};
};
