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
		hiddenSelectionsTextures[] = {
            "Foundries\Splits_Vehicles\Pelican\data\H2_grey\body_co.paa",
            QPATHTOF(data\Pelican_WingsGear_co.paa),
            "Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"
        };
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
        cra_vehicles_canThruster = 1;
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
				textures[] = {"Foundries\Splits_Vehicles\Pelican\data\H2_grey\body_co.paa",QPATHTOF(data\Pelican_WingsGear_co.paa),"Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
			};
            class Enfield {
                author = AUTHOR;
                displayName = "Enfield";
                cra_vehicles_scope = 1;
                hiddenSelections[] = {"camo1","camo2","camo3"};
                textures[] = {QPATHTOF(data\Pelican_Body_EjectorSeat_co.paa),QPATHTOF(data\Pelican_WingsGear_co.paa),"Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"};
                factions[] = {QEGVAR(faction,cra)};
            };
            class EjectorSeat {
                author = AUTHOR;
                displayName = "Ejector Seat";
                cra_vehicles_scope = 1;
                hiddenSelections[] = {"camo1","camo2","camo3"};
                textures[] = {QPATHTOF(data\Pelican_Body_Enfield_co.paa),QPATHTOF(data\Pelican_WingsGear_co.paa),"Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"};
                factions[] = {QEGVAR(faction,cra)};
            };
            class Fenrir {
                author = AUTHOR;
                displayName = "Fenrir";
                cra_vehicles_scope = 1;
                hiddenSelections[] = {"camo1","camo2","camo3"};
                textures[] = {QPATHTOF(data\Pelican_Body_Fenrir_co.paa),QPATHTOF(data\Pelican_WingsGear_co.paa),"Foundries\Splits_Vehicles\Pelican\data\H2_grey\weaponry_co.paa"};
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
