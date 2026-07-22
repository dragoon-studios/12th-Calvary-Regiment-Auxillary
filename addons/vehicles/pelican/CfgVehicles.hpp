class CfgVehicles {
	class Splits_UNSC_D77_TC_Pelican;
	class GVAR(pelican): Splits_UNSC_D77_TC_Pelican
	{
		scope = 2;
		scopeCurator = 2;
		side = 1;
		displayName = "[12th] D77-TC Pelican";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Helicopters";
		crew = "TCP_B_UNSC_A_U_HeliPilot";
        enableGPS=1;
        radarTarget=1;
        visualTarget=1;
		memoryPointDriverOptics = "PIP2_pos";
		hiddenSelections[] = {"camo1","camo2","camo3"};
		hiddenSelectionsTextures[] = {"Foundries\Splits_Vehicles\Pelican\data\H2_grey\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_grey\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"};
		weapons[] = {"Laserdesignator_mounted","CMFlareLauncher","Splits_missiles_Anvil1"};
		magazines[] = {"Laserbatteries","168Rnd_CMFlare_Chaff_Magazine","168Rnd_CMFlare_Chaff_Magazine","Splits_60Rnd_Anvil1_missiles"};
        VEHICLE_INVENTORY_LARGE;
        VEHICLE_CARGO_HELI;
        maximumLoad = 2500;
		fuelCapacity = 200;
		tf_range = 120000;
		crewCrashProtection = 0.0001;
		crewExplosionProtection = 0.0001;
		ace_cargo_space = 12;
		cra_vehicles_hasCamos = 1;
        class ACE_SelfActions {
            class GVAR(thrusterToggle) {
                displayName = "Toggle Thrusters";
                condition = QUOTE(_player == currentPilot _target);
                statement = QUOTE([_target] call FUNC(ThrusterToggle));
                icon = "";
            };
            class GVAR(airbrakeEngage): GVAR(thrusterToggle) {
                displayName = "Engage Airbrakes";
                condition = QUOTE(_player == currentPilot _target && {speed _target > 100});
                statement = QUOTE([_target] call FUNC(AirbrakeEngage));
            };
        };
		class UserActions
		{
			class PelLift_LoadVehicle
			{
				userActionID = 6;
				displayName = "Load Vehicle";
				displayNameDefault = "Load Vehicle";
				textToolTip = "Load Vehicle";
				position = "cargo_door_handle";
				showWindow = 0;
				radius = 15;
				priority = 2;
				onlyForPlayer = 0;
				condition = "!(player in [gunner this, driver this]) AND (player == driver vehicle player) AND (str (this getVariable [""OPTRE_Pelican_AttachedToVehiclesEffect"",[]]) == ""[]"") AND (vehicle player != player)";
				statement = "0 = [this,vehicle player] spawn OPTRE_fnc_PelicanLoadValidate;";
			};
			class PelLift_LoadPodMenu
			{
				userActionID = 9;
				displayName = "Load Supply Pods";
				displayNameDefault = "Load Supply Pods";
				textToolTip = "Load Supply Pods";
				position = "cargo_door_handle";
				showWindow = 0;
				radius = 15;
				priority = 2;
				onlyForPlayer = 0;
				condition = "!(player in [gunner this, driver this]) AND (player == driver vehicle player) AND ((vehicle player) isKindOf ""OPTRE_cart_base"")";
				statement = "OPTRE_PelicanLoadSupplyPods_Menu_PelicanObject = this; createDialog ""OPTRE_PelicanLoadSupplyPods_Menu""; OPTRE_PelicanLoadSupplyPods_Menu_cam = ""camera"" CamCreate getPosATL OPTRE_PelicanLoadSupplyPods_Menu_PelicanObject;  OPTRE_PelicanLoadSupplyPods_Menu_cam CamSetTarget OPTRE_PelicanLoadSupplyPods_Menu_PelicanObject; OPTRE_PelicanLoadSupplyPods_Menu_cam CameraEffect [""Internal"",""Back""]; OPTRE_PelicanLoadSupplyPods_Menu_cam camSetRelPos [4,-12,-2.4]; OPTRE_PelicanLoadSupplyPods_Menu_cam CamCommit 0; showCinemaBorder false; if (sunOrMoon == 0) then {camUseNVG true;};";
			};
			class PelLift_UnLoadVehicle
			{
				userActionID = 7;
				displayName = "Unload Vehicle / Supply Pods";
				displayNameDefault = "Unload Vehicle / Supply Pods";
				textToolTip = "Unload Vehicle / Supply Pods";
				position = "cargo_door_handle";
				showWindow = 0;
				radius = 5;
				priority = 3;
				onlyForPlayer = 0;
				condition = "(player in [gunner this, driver this]) AND ((count (vehicle player getVariable [""OPTRE_Pelican_AttachedToVehiclesEffect"",[]])) > 0)";
				statement = "0 = [this] spawn OPTRE_fnc_PelicanUnLoadValidate;";
			};
			class PelLift_OpenDetachPodMenu
			{
				userActionID = 8;
				displayName = "Detach Individual Supply Pod Menu";
				displayNameDefault = "Detach Individual Supply Pod Menu";
				textToolTip = "Detach Individual Supply Pod Menu";
				position = "cargo_door_handle";
				showWindow = 0;
				radius = 5;
				priority = 3;
				onlyForPlayer = 0;
				condition = "(player in [gunner this, driver this]) AND (({_x isKindOf ""OPTRE_Ammo_SupplyPod_Empty""} count (this getVariable [""OPTRE_Pelican_AttachedToVehiclesEffect"",[]])) > 0)";
				statement = "0 = this spawn OPTRE_fnc_PelicanLoadSupplyPodMenuDetachMenu;";
			};
			class RampOpen
			{
				userActionID = 50;
				displayName = "Close Ramp";
				displayNameDefault = "Close Ramp";
				textToolTip = "Close Ramp";
				position = "cargo_door_handle";
				showWindow = 0;
				radius = 100000;
				priority = 4;
				onlyForPlayer = 0;
				condition = "((this animationPhase ""cargoDoor_1"" < 0.5) AND (alive this) AND (player in [gunner this, driver this]))";
				statement = "this animate [""cargoDoor_1"",1]";
				animPeriod = 5;
			};
			class RampClose : RampOpen
			{
				userActionID = 51;
				displayName = "Open Ramp";
				displayNameDefault = "Open Ramp";
				textToolTip = "Open Ramp";
				priority = 4;
				condition = "((this animationPhase ""cargoDoor_1"" > 0.5) AND (alive this) AND (player in [gunner this, driver this]))";
				statement = "this animate [""cargoDoor_1"",0]";
				animPeriod = 5;
			};
		};
        class pilotCamera
        {
            class OpticsIn
            {
                class Wide
                {
                    initAngleX = 0;
                    minAngleX = 0;
                    maxAngleX = 0;
                    initAngleY = 0;
                    minAngleY = 0;
                    maxAngleY = 0;
                    initFov = 0.25;
                    minFov = 0.25;
                    maxFov = 0.25;
                    directionStabilized = 1;
                    visionMode[] = {"Normal","Ti","NVG"};
                    thermalMode[] = {0,1};
                    gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_wide_F.p3d";
                    opticsPPEffects[] = {};
                };
                class Medium: Wide
                {
                    opticsDisplayName = "MFOV";
                    initFov = 0.1;
                    minFov = 0.1;
                    maxFov = 0.1;
                    gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_medium_F.p3d";
                };
                class Narrow: Wide
                {
                    initFov = 0.02;
                    minFov = 0.02;
                    maxFov = 0.02;
                    gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_narrow_F.p3d";
                };
                class Close: Wide
                {
                    initFov = 0.005;
                    minFov = 0.005;
                    maxFov = 0.005;
                };
                showMiniMapInOptics = 1;
                showUAVViewInOptics = 0;
                showSlingLoadManagerInOptics = 0;
            };
            minTurn = -360;
            maxTurn = 360;
            initTurn = 0;
            minElev = -10;
            maxElev = 90;
            initElev = 0;
            maxXRotSpeed = 0.3;
            maxYRotSpeed = 0.3;
            maxMouseXRotSpeed = 0.5;
            maxMouseYRotSpeed = 0.5;
            pilotOpticsShowCursor = 1;
            controllable = 1;
        };
		class TextureSources
		{
			class Grey {
				author = AUTHOR;
				displayName = "Grey";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo2","camo3"};
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\H2_grey\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_grey\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
			class Green{
				author = AUTHOR;
				displayName = "Green";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo2","camo3"};
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\H2_General\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_General\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_General\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
			class Winter{
				author = AUTHOR;
				displayName = "Winter";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo2","camo3"};
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\H2_General_winter\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_General_winter\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\H2_General_winter\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
			class HW2_Grey{
				author = AUTHOR;
				displayName = "HW2 Grey";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo2","camo3"};
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\HW2_grey\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\HW2_grey\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\HW2_grey\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
			class HW2_Green{
				author = AUTHOR;
				displayName = "HW2 Green";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo2","camo3"};
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\HW2\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\HW2\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\HW2\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
			class HW2_Winter{
				author = AUTHOR;
				displayName = "HW2 Winter";
				cra_vehicles_scope = 1;
				hiddenSelections[] = {"camo1","camo2","camo3"};
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\HW2_winter\body_co.paa","Foundries\Splits_Vehicles\Pelican\data\HW2_winter\wings_and_gear_co.paa","Foundries\Splits_Vehicles\Pelican\data\HW2_winter\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
		};
	};
};
