class CfgVehicles {
	class Dingo_Base_F;
	class SMT_DingoHull: Dingo_Base_F
	{
		class AnimationSources;
		class Turrets;
	};
	class GVAR(base): SMT_DingoHull
	{
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M18C Dingo";
		author = AUTHOR;
		forceInGarage = 1;
		model = "x\12thMEU\addons\Dingo\DingoTroop.p3d";
		side = 1;
		transportMaxBackpacks = 5;
		transportSoldier = 10;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Cars";
		crew = "TCP_B_UNSC_A_Soldier";
		Icon = "\A3\soft_f\MRAP_01\Data\UI\map_MRAP_01_CA.paa";
		ace_cargo_space = 7;
		ace_cargo_hasCargo = 1;
		VEHICLE_CARGO_BASE;
		VEHICLE_INVENTORY_SMALL;
		class AnimationSources: AnimationSources{};
		waterDamageEngine = 0.1;
		waterResistance = 1;
		waterLeakiness = 0;
		waterPPInVehicle = 0;
		waterResistanceCoef = 0;
		canFloat = 1;
		armorGlass=0.5;
		armorWheels=0.33000001;
		armor=250;
		class Turrets{};
		cra_vehicles_hasCamos = 1;
		hiddenSelectionsTextures[] = {
			QPATHTOF(data\Dingo_Chassis_Olive.paa),
			QPATHTOF(data\Dingo_Modules_Olive.paa),
			"x\12thMEU\addons\dingo\data\textures\black\turret_co.paa",
			QPATHTOF(data\Dingo_AutoGun_Olive.paa),
			"x\12thMEU\addons\dingo\data\textures\standard\cloth_co.paa",
			""
		};
		class VehicleTransport
		{
			class Cargo
			{
				parachuteClass = "B_Parachute_02_F";
				parachuteHeightLimit = 40;
				canBeTransported = 1;
				dimensions[] = {"BBox_1_1_pos","BBox_1_2_pos"};
				rotation = -90;
			};
		};
		class TextureSources
		{
			class Olive {
				author = AUTHOR;
				displayName = "Olive";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo7","camo11","camo12","camo13","unit"};
				textures[] = {
					QPATHTOF(data\Dingo_Chassis_Olive.paa),
					QPATHTOF(data\Dingo_Modules_Olive.paa),
					"x\12thMEU\addons\dingo\data\textures\black\turret_co.paa",
					QPATHTOF(data\Dingo_AutoGun_Olive.paa)
				};
				factions[] = {QEGVAR(faction,cra)};
			};
			class Brown {
				author = AUTHOR;
				displayName = "Brown";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo7","camo11","camo12","camo13","unit"};
				textures[] = {
					QPATHTOF(data\Dingo_Chassis_Brown.paa),
					QPATHTOF(data\Dingo_Modules_Brown.paa),
					"x\12thMEU\addons\dingo\data\textures\black\turret_co.paa",
					QPATHTOF(data\Dingo_AutoGun_Brown.paa)
				};
				factions[] = {QEGVAR(faction,cra)};
			};
			class White {
				author = AUTHOR;
				displayName = "White";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo7","camo11","camo12","camo13","unit"};
				textures[] = {
					QPATHTOF(data\Dingo_Chassis_White.paa),
					QPATHTOF(data\Dingo_Modules_White.paa),
					"x\12thMEU\addons\dingo\data\textures\black\turret_co.paa",
					QPATHTOF(data\Dingo_AutoGun_White.paa)
				};
				factions[] = {QEGVAR(faction,cra)};
			};
			class Black {
				author = AUTHOR;
				displayName = "Black";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo7","camo11","camo12","camo13","unit"};
				textures[] = {
					QPATHTOF(data\Dingo_Chassis_Black.paa),
					QPATHTOF(data\Dingo_Modules_Black.paa),
					"x\12thMEU\addons\dingo\data\textures\black\turret_co.paa",
					QPATHTOF(data\Dingo_AutoGun_Black.paa)
				};
				factions[] = {QEGVAR(faction,cra)};
			};
		};
	};
	class GVAR(minigun): GVAR(base)
	{
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Cars";
		scope = 2;
		scopeCurator = 2;
		ace_cargo_space = 5;
		displayName = "[12th] M18C Dingo (Minigun)";
		cargoAction[] = {"passenger_low01","passenger_generic01_foldhands"};
		model = "x\12thMEU\addons\Dingo\DingoRCWS_Troop_minigun.p3d";
		transportMaxBackpacks 	= 5; /// just some backpacks fit the trunk by default
		transportSoldier 		= 10; /// number of cargo except driver
		driverCanFire = 0;
		class AnimationSources: AnimationSources
		{
			class barrelRotation
			{
				source = "ammo";
				weapon = "SMT_minigun_762mm";
			};
			class zaslehRot
			{
				source = "ammoRandom";
				weapon = "SMT_minigun_762mm";
			};
			class zaslehHide
			{
				source = "reload";
				weapon = "SMT_minigun_762mm";
			};
		};
		class Turrets: Turrets
		{
			class MainTurret
			{
				ace_fcs_DistanceInterval = 5;
				ace_fcs_Enabled = 0;
				ace_fcs_MaxDistance = 5500;
				ace_fcs_MinDistance = 200;
				aggregateReflectors[] = {};
				allowLauncherIn = 0;
				allowLauncherOut = 0;
				allowTabLock = 1;
				animationSourceBody = "mainTurret";
				animationSourceCamElev = "camElev";
				animationSourceGun = "mainGun";
				animationSourceHatch = "hatchGunner";
				animationSourceStickX = "joystick_gunner_x";
				animationSourceStickY = "joystick_gunner_y";
				armorLights = 0.4;
				body = "mainTurret";
				canEject = 1;
				canHideGunner = -1;
				canUseScanners = 1;
				castGunnerShadow = 1;
				commanding = 1;
				class Components{};
				disableSoundAttenuation = 0;
				discreteDistance[] = {100,200,300,400,500,600,700,800,900,1000,1100,1200,1300,1400,1500};
				discreteDistanceInitIndex = 2;
				dontCreateAI = 0;
				ejectDeadGunner = 0;
				enableManualFire = 0;
				forceHideGunner = 0;
				forceNVG = 0;
				gun = "mainGun";
				gunBeg = "muzzle";
				class GunClouds: WeaponCloudsGun
				{
					access = 0;
					cloudletAccY = 0.4;
					cloudletAlpha = 1;
					cloudletAnimPeriod = 1;
					cloudletColor[] = {1,1,1,0};
					cloudletDuration = 0.3;
					cloudletFadeIn = 0.01;
					cloudletFadeOut = 1;
					cloudletGrowUp = 1;
					cloudletMaxYSpeed = 0.8;
					cloudletMinYSpeed = 0.2;
					cloudletShape = "cloudletClouds";
					cloudletSize = 1;
					deltaT = 0;
					initT = 0;
					interval = 0.05;
					size = 3;
					sourceSize = 0.5;
					class Table{};
					timeToLive = 0;
				};
				gunEnd = "chamber";
				class GunFire: WeaponFireGun
				{
					access = 0;
					cloudletAccY = 0;
					cloudletAlpha = 1;
					cloudletAnimPeriod = 1;
					cloudletColor[] = {1,1,1,0};
					cloudletDuration = 0.2;
					cloudletFadeIn = 0.01;
					cloudletFadeOut = 0.5;
					cloudletGrowUp = 0.2;
					cloudletMaxYSpeed = 100;
					cloudletMinYSpeed = -100;
					cloudletShape = "cloudletFire";
					cloudletSize = 1;
					deltaT = -3000;
					initT = 4500;
					interval = 0.01;
					size = 3;
					sourceSize = 0.5;
					class Table{};
					timeToLive = 0;
				};
				gunnerAction = "gunner_MRAP_01";
				gunnerCompartments = "Compartment1";
				gunnerDoor = "";
				gunnerFireAlsoInInternalCamera = 1;
				gunnerForceOptics = 0;
				gunnerGetInAction = "GetInLow";
				gunnerGetOutAction = "GetOutLow";
				gunnerInAction = "ManActTestDriver";
				gunnerLeftHandAnimName = "";
				gunnerLeftLegAnimName = "";
				gunnerName = "RCWS Gunner";
				gunnerOpticsColor[] = {0,0,0,1};
				gunnerOpticsEffect[] = {};
				gunnerOpticsModel = "\A3\weapons_f\reticle\Optics_Gunner_02_F";
				gunnerOpticsShowCursor = 0;
				gunnerOutFireAlsoInInternalCamera = 1;
				gunnerOutForceOptics = 0;
				gunnerOutOpticsColor[] = {0,0,0,1};
				gunnerOutOpticsEffect[] = {};
				gunnerOutOpticsModel = "";
				gunnerOutOpticsShowCursor = 0;
				gunnerRightHandAnimName = "joystick_gunner";
				gunnerRightLegAnimName = "";
				gunnerType = "";
				gunnerUsesPilotView = 0;
				hasGunner = 1;
				hideWeaponsGunner = 1;
				inGunnerMayFire = 1;
				initCamElev = 0;
				initElev = 0;
				initOutElev = 0;
				initOutTurn = 0;
				initTurn = 0;
				isCopilot = 0;
				lockWhenDriverOut = 0;
				lockWhenVehicleSpeed = -1;
				LODTurnedIn = -1;
				LODTurnedOut = -1;
				magazines[] = {QGVAR(m41),QGVAR(m41)};
				maxCamElev = 90;
				maxElev = 60;
				maxHorizontalRotSpeed = 1.2;
				maxOutElev = 20;
				maxOutTurn = 60;
				maxTurn = 360;
				maxVerticalRotSpeed = 2.2;
				memoryPointGun = "muzzle";
				memoryPointGunnerOptics = "PIP0_dir";
				memoryPointGunnerOutOptics = "";
				memoryPointsGetInGunner = "pos gunner";
				memoryPointsGetInGunnerDir = "pos gunner dir";
				memoryPointsGetInGunnerPrecise = "";
				class MGunClouds: WeaponCloudsMGun
				{
					access = 0;
					cloudletAccY = 0;
					cloudletAlpha = 0.3;
					cloudletAnimPeriod = 1;
					cloudletColor[] = {1,1,1,0};
					cloudletDuration = 0.05;
					cloudletFadeIn = 0;
					cloudletFadeOut = 0.1;
					cloudletGrowUp = 0.05;
					cloudletMaxYSpeed = 100;
					cloudletMinYSpeed = -100;
					cloudletShape = "cloudletClouds";
					cloudletSize = 1;
					deltaT = 0;
					initT = 0;
					interval = 0.02;
					size = 0.3;
					sourceSize = 0.02;
					class Table{};
					timeToLive = 0;
				};
				minCamElev = -90;
				minElev = -50;
				minOutElev = -50;
				minOutTurn = -60;
				minTurn = -360;
				missileBeg = "spice rakety";
				missileEnd = "konec rakety";
				outGunnerMayFire = 1;
				playerPosition = 0;
				preciseGetInOut = 0;
				primary = 1;
				primaryGunner = 1;
				primaryObserver = 0;
				proxyIndex = 1;
				proxyType = "CPGunner";
				class Reflectors{};
				selectionFireAnim = "zasleh";
				showAllTargets = 0;
				showCrewAim = 0;
				showHMD = 0;
				slingLoadOperator = 0;
				soundElevation[] = {"",0.00316228,1};
				soundServo[] = {"A3\Sounds_F\vehicles\soft\noises\servo_turret_MRAP01.wss",0.177828,1,10};
				soundServoVertical[] = {"A3\Sounds_F\vehicles\soft\noises\servo_turret_MRAP01.wss",0.177828,1,10};
				stabilizedInAxes = 3;
				startEngine = 0;
				class TurnIn
				{
					turnOffset = 0;
				};
				class TurnOut
				{
					turnOffset = 0;
				};
				turretCanSee = 0;
				turretFollowFreeLook = 0;
				turretInfoType = "RscOptics_crows";
				class Turrets{};
				class TurretSpec
				{
					showHeadPhones = 0;
				};
				usePip = 1;
				class ViewGunner
				{
					continuous = 0;
					initAngleX = -5;
					initAngleY = 0;
					initFov = 0.9;
					maxAngleX = 85;
					maxAngleY = 150;
					maxFov = 1.25;
					maxMoveX = 0;
					maxMoveY = 0;
					maxMoveZ = 0;
					minAngleX = -75;
					minAngleY = -150;
					minFov = 0.25;
					minMoveX = 0;
					minMoveY = 0;
					minMoveZ = 0;
					speedZoomMaxFOV = 0;
					speedZoomMaxSpeed = 1e+10;
				};
				viewGunnerInExternal = 1;
				viewGunnerShadow = 1;
				viewGunnerShadowAmb = 1;
				viewGunnerShadowDiff = 1;
				class ViewOptics
				{
					initAngleX = 0;
					initAngleY = 0;
					initFov = 0.4375;
					maxAngleX = 30;
					maxAngleY = 100;
					maxFov = 0.4375;
					maxMoveX = 0;
					maxMoveY = 0;
					maxMoveZ = 0;
					minAngleX = -30;
					minAngleY = -100;
					minFov = 0.03482;
					minMoveX = 0;
					minMoveY = 0;
					minMoveZ = 0;
					thermalMode[] = {0,1};
					visionMode[] = {"Normal","NVG","Ti"};
				};
				weapons[] = {QGVAR(m41)};
			};
		};
	};
	class GVAR(autogun): GVAR(minigun)
	{
		forceInGarage = 1;
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M18C Dingo (Autocannon)";
		model = "x\12thMEU\addons\Dingo\DingoRCWS_Troop_Autogun.p3d";
		class AnimationSources: AnimationSources
		{
			class zaslehRot
			{
				source = "ammoRandom";
				weapon = QGVAR(20mm_ac);
			};
			class zaslehHide
			{
				source = "reload";
				weapon = QGVAR(20mm_ac);
			};
			class gunRecoil
			{
				source = "reload";
				weapon = QGVAR(20mm_ac);
			};
			class gunRecoilReturn
			{
				source = "reload";
				weapon = QGVAR(20mm_ac);
			};
		};
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				body = "mainTurret";
				gun = "mainGun";
				gunBeg = "muzzle";
				gunEnd = "chamber";
				gunnerName = "RCWS Gunner";
				inGunnerMayFire = 1;
				initCamElev = 0;
				initElev = 0;
				initOutElev = 0;
				initOutTurn = 0;
				initTurn = 0;
				magazines[] = {QGVAR(20mm_ac),QGVAR(20mm_ac),QGVAR(20mm_ac)};
				maxCamElev = 90;
				maxElev = 60;
				maxHorizontalRotSpeed = 1.2;
				maxOutElev = 20;
				maxOutTurn = 60;
				maxTurn = 360;
				minCamElev = -90;
				minElev = -50;
				minOutElev = -50;
				minOutTurn = -60;
				minTurn = -360;
				stabilizedInAxes = 3;
				weapons[] = {QGVAR(20mm_ac)};
			};
		};
	};
};
