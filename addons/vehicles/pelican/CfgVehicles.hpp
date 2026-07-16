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
