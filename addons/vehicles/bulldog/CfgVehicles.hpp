class CfgVehicles
{
	class Car;
	class Car_F: Car
	{
		class HitPoints
		{
			class HitLFWheel;
			class HitLF2Wheel;
			class HitRFWheel;
			class HitRF2Wheel;
			class HitFuel;
			class HitEngine;
			class HitBody;
			class HitGlass1;
			class HitGlass2;
			class HitGlass3;
			class HitGlass4;
			class HitGlass5;
			class HitGlass6;
		};
		class EventHandlers;
		class AnimationSources;
	};
	class GVAR(base): Car_F
	{
		class PlateInfos
		{
			name = "spz";
			color[] = {0,0,0,1};
			plateFont = "RobotoCondensedBold";
			plateFormat = " $$$-#### ";
			plateLetters = "ABCDEFHIKLMOPRSTVXYZ";
		};
        scope = 2;
		model = QPATHTOF(bulldog.p3d);
		picture = "\A3\soft_f_gamma\Hatchback_01\Data\UI\portrait_car_CA.paa";
		Icon = "\A3\soft_f_gamma\Hatchback_01\Data\UI\map_car_CA.paa";
		extCameraPosition[] = {0,2,-6};
		ejectDeadDriver = 1;
		ejectDeadCargo = 1;
		slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1","SlingLoadCargo2","SlingLoadCargo3","SlingLoadCargo4","SlingLoadCargo5"};
		displayName = "APRILIA MXV 450";
		driverAction = "driverapriliamxv450";
		getInAction = "GetInLow";
		getOutAction = "GetOutLow";
		cargoGetInAction[] = {"GetInLow"};
		cargoGetOutAction[] = {"GetOutLow"};
        side = 1;
		terrainCoef = 0;
		turnCoef = 3.5;
		precision = 10;
		brakeDistance = 3;
		acceleration = 15;
		fireResistance = 5;
		armor = 50;
		cost = 50000;
		maximumLoad = 50;
		transportMaxBackpacks = 1;
		transportSoldier = 0;
		wheelDamageRadiusCoef = 0.9;
		wheelDestroyRadiusCoef = 0.55;
		maxFordingDepth = 0.5;
		waterResistance = 1;
		crewCrashProtection = 0.25;
		driverLeftHandAnimName = "drivewheel";
		driverRightHandAnimName = "drivewheel";
		weapons[] = {"elco","elco2"};
		class TransportItems{};
		class Turrets{};
		class HitPoints: HitPoints
		{
			class HitLFWheel: HitLFWheel
			{
				armor = 0.25;
				passThrough = 0;
			};
			class HitLF2Wheel: HitLF2Wheel
			{
				armor = 0.25;
				passThrough = 0;
			};
			class HitRFWheel: HitRFWheel
			{
				armor = 0.25;
				passThrough = 0;
			};
			class HitRF2Wheel: HitRF2Wheel
			{
				armor = 0.25;
				passThrough = 0;
			};
			class HitFuel: HitFuel
			{
				armor = 0.5;
				material = -1;
				name = "fueltank";
				passThrough = 0.2;
			};
			class HitEngine: HitEngine
			{
				armor = 0.5;
				material = -1;
				name = "engine";
				passThrough = 0.2;
			};
			class HitBody: HitBody
			{
				passThrough = 1;
				name = "body";
				visual = "camo1";
			};
			class HitGlass1: HitGlass1
			{
				armor = 0.05;
				passThrough = 1;
			};
			class HitGlass2: HitGlass2
			{
				armor = 0.05;
				passThrough = 1;
			};
			class HitGlass3: HitGlass3
			{
				armor = 0.05;
				passThrough = 1;
			};
			class HitGlass4: HitGlass4
			{
				armor = 0.05;
				passThrough = 1;
			};
			class HitGlass5: HitGlass5
			{
				armor = 0.05;
				passThrough = 1;
			};
			class HitGlass6: HitGlass6
			{
				armor = 0.05;
				passThrough = 1;
			};
		};
		attenuationEffectType = "CarAttenuation";
		soundGetIn[] = {"",0.56234133,1};
		soundGetOut[] = {"",0.56234133,1,40};
		soundDammage[] = {"",0.56234133,1};
		soundEngineOnInt[] = {"V12_APRILIAMXV450\sound\start.ogg",1,1};
		soundEngineOnExt[] = {"V12_APRILIAMXV450\sound\start.ogg",1,1,200};
		soundEngineOffInt[] = {"V12_APRILIAMXV450\sound\stop.ogg",1,1};
		soundEngineOffExt[] = {"V12_APRILIAMXV450\sound\stop.ogg",1,1,200};
		buildCrash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_1",1,1,200};
		buildCrash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_2",1,1,200};
		buildCrash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_3",1,1,200};
		buildCrash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_4",1,1,200};
		soundBuildingCrash[] = {"buildCrash0",0.25,"buildCrash1",0.25,"buildCrash2",0.25,"buildCrash3",0.25};
		WoodCrash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1",1,1,200};
		WoodCrash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1",1,1,200};
		WoodCrash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1",1,1,200};
		WoodCrash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1",1,1,200};
		soundWoodCrash[] = {"woodCrash0",0.25,"woodCrash1",0.25,"woodCrash2",0.25,"woodCrash3",0.25};
		armorCrash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_1",1,1,200};
		armorCrash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_2",1,1,200};
		armorCrash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_3",1,1,200};
		armorCrash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_4",1,1,200};
		soundArmorCrash[] = {"ArmorCrash0",0.25,"ArmorCrash1",0.25,"ArmorCrash2",0.25,"ArmorCrash3",0.25};
		class RenderTargets{};
		thrustDelay = 1;
		engineStartSpeed = 1.5;
		brakeIdleSpeed = 0.1;
		maxSpeed = 150;
		fuelCapacity = 30;
		wheelCircumference = 2.5;
		antiRollbarForceCoef = 0;
		antiRollbarForceLimit = 0;
		antiRollbarSpeedMin = 0;
		antiRollbarSpeedMax = 0;
		idleRpm = 900;
		redRpm = 6800;
		class complexGearbox
		{
			GearboxRatios[] = {"R1",-8.25,"N",0,"D1",3.76,"D2",2.03,"D3",1.46,"D4",1.08,"D5",0.88,"D6",0.74};
			TransmissionRatios[] = {"High",3.42};
			gearBoxMode = "auto";
			moveOffGear = 1;
			driveString = "D";
			neutralString = "N";
			reverseString = "R";
			transmissionDelay = 0.00999999;
		};
		simulation = "carx";
		dampersBumpCoef = 0;
		differentialType = "all_open";
		frontRearSplit = 0.7;
		frontBias = 2.5;
		rearBias = 2.5;
		centreBias = 2.5;
		clutchStrength = 55;
		enginePower = 600;
		maxOmega = 732;
		peakTorque = 560;
		dampingRateFullThrottle = 0.08;
		dampingRateZeroThrottleClutchDisengaged = 0.05;
		dampingRateZeroThrottleClutchEngaged = 0.35;
		slowSpeedForwardCoef = 0.45;
		normalSpeedForwardCoef = 1;
		torqueCurve[] = {{0,0},{0.14,0.71},{0.29,0.79},{0.43,0.83},{0.57,0.96},{0.71,0.96},{0.86,0.82},{1,0.82}};
		changeGearMinEffectivity[] = {0.95,0.15,0.9,0.9,0.9,0.9,0.9,0.8};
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
				mass = 20;
				MOI = 3;
				dampingRate = 0.5;
				dampingRateDamaged = 5;
				dampingRateDestroyed = 5000;
				maxBrakeTorque = 4500;
				maxHandBrakeTorque = 0;
				suspTravelDirection[] = {0,-1,0};
				suspForceAppPointOffset = "wheel_1_1_axis";
				tireForceAppPointOffset = "wheel_1_1_axis";
				maxCompression = 0.1;
				mMaxDroop = 0.1;
				sprungMass = 650;
				springStrength = 150000;
				springDamperRate = 8000;
				longitudinalStiffnessPerUnitGravity = 100000;
				latStiffX = 18;
				latStiffY = 180;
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
				maxHandBrakeTorque = 2000;
				sprungMass = 700;
				latStiffX = 18;
				latStiffY = 18000;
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
				sprungMass = 650;
				latStiffX = 18;
				latStiffY = 180;
			};
			class RR: RF
			{
				boneName = "wheel_2_2_damper";
				steering = 0;
				center = "wheel_2_2_axis";
				boundary = "wheel_2_2_bound";
				suspForceAppPointOffset = "wheel_2_2_axis";
				tireForceAppPointOffset = "wheel_2_2_axis";
				maxHandBrakeTorque = 2000;
				sprungMass = 700;
				latStiffX = 18;
				latStiffY = 18000;
			};
		};
		class PlayerSteeringCoefficients
		{
			turnIncreaseConst = 1;
			turnIncreaseLinear = 1;
			turnIncreaseTime = 1;
			turnDecreaseConst = 5;
			turnDecreaseLinear = 0;
			turnDecreaseTime = 0;
			maxTurnHundred = 1;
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
			mat[] = {"A3\data_f\glass_veh_int.rvmat","A3\data_f\Glass_veh_damage.rvmat","A3\data_f\Glass_veh_damage.rvmat","A3\data_f\glass_veh.rvmat","A3\data_f\Glass_veh_damage.rvmat","A3\data_f\Glass_veh_damage.rvmat"};
		};
		class Exhausts
		{
			class Exhaust1
			{
				position = "exhaust1_pos";
				direction = "exhaust1_dir";
				effect = "ExhaustsEffect";
			};
			class Exhaust2
			{
				position = "exhaust2_pos";
				direction = "exhaust2_dir";
				effect = "ExhaustsEffect";
			};
		};
		class Reflectors{};
		aggregateReflectors[] = {};
		class AnimationSources
		{
			class rouarrier
			{
				source = "user";
				animPeriod = 1;
				initPhase = 0;
			};
		};
		class UserActions
		{
			class wheelief
			{
				displayName = "Wheeling (G)";
				position = "drivewheel";
				radius = 2;
				onlyForPlayer = 0;
				condition = "player IN this && ((this animationSourcePhase 'rouarrier') < 0.5) && speed this > 20";
				shortcut = "landGear";
				showWindow = 0;
				statement = "this animateSource [""rouarrier"",1]";
			};
			class wheelie
			{
				displayName = "";
				position = "drivewheel";
				radius = 2;
				onlyForPlayer = 0;
				condition = "player IN this && ((this animationSourcePhase 'rouarrier') >= 0.5)";
				shortcut = "commandBack";
				showWindow = 0;
				statement = "this animateSource [""rouarrier"",0]";
			};
		};
		class VehicleTransport
		{
			class Cargo
			{
				parachuteClass = "B_Parachute_02_F";
				parachuteHeightLimit = 40;
				canBeTransported = 1;
				dimensions[] = {"BBox_1_1_pos","BBox_1_2_pos"};
			};
		};
	};
};