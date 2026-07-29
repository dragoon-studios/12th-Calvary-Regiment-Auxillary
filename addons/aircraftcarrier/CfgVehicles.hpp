class CfgVehicles{
    class StaticShip;
	class Land_UNSCCarrier_01_base_F: StaticShip
	{
		author = "Ramsey";
		model = "\A3\Boat_F_Jets\Carrier_01\Carrier_01_hull_base_F.p3d";
		reversed = 0;
		scope = 0;
		scopeCurator = 0;
		DLC = "Jets";
		editorPreview = "\A3\EditorPreviews_F_Jets\Data\Cfgvehicles\carrier_01_assembled.jpg";
		editorCategory = "EdCat_Structures_Altis";
		editorSubcategory = "EdSubcat_StaticShips";
		vehicleClass = "Structures_Military";
		icon = "iconObject_1x1";
		displayName = "$STR_A3_B_Carrier_01_base_name";
		mapsize = 337;
		destrType = 0;
		featureType = 2;
		multiStructureParts[] = {{"Land_UNSCCarrier_01_hull_base_F","pos_hull_1"},{"Land_UNSCCarrier_01_hull_02_F","pos_hull_2"},{"Land_Carrier_01_hull_03_1_F","pos_hull_3_1"},{"Land_Carrier_01_hull_03_2_F","pos_hull_3_2"},{"Land_Carrier_01_hull_04_1_F","pos_hull_4_1"},{"Land_Carrier_01_hull_04_2_F","pos_hull_4_2"},{"Land_Carrier_01_hull_05_1_F","pos_hull_5_1"},{"Land_Carrier_01_hull_05_2_F","pos_hull_5_2"},{"Land_Carrier_01_hull_06_1_F","pos_hull_6_1"},{"Land_Carrier_01_hull_06_2_F","pos_hull_6_2"},{"Land_Carrier_01_hull_07_1_F","pos_hull_7_1"},{"Land_Carrier_01_hull_07_2_F","pos_hull_7_2"},{"Land_Carrier_01_hull_08_1_F","pos_hull_8_1"},{"Land_Carrier_01_hull_08_2_F","pos_hull_8_2"},{"Land_Carrier_01_hull_09_1_F","pos_hull_9_1"},{"Land_Carrier_01_hull_09_2_F","pos_hull_9_2"},{"Land_Carrier_01_island_01_F","pos_island_1"},{"Land_Carrier_01_island_02_F","pos_island_2"},{"Land_Carrier_01_island_03_F","pos_island_3"},{"DynamicAirport_01_F","pos_Airport"}};
		class Eventhandlers
		{
			init = "_this call BIS_fnc_Carrier01Init;";
			attributesChanged3DEN = "_this call BIS_fnc_Carrier01PosUpdate;";
			dragged3DEN = "_this call BIS_fnc_Carrier01PosUpdate;";
			registeredToWorld3DEN = "_this call BIS_fnc_Carrier01EdenInit;";
			unregisteredFromWorld3DEN = "_this call BIS_fnc_Carrier01EdenDelete;";
		};
	};
    class House_F;
	class Land_UNSCCarrier_01_hull_base_F: House_F
	{
		reversed = 0;
		scope = 0;
		scopeCurator = 0;
		author = "Ramsey";
		displayName = "KMS";
		editorPreview = "\A3\EditorPreviews_F_Jets\Data\Cfgvehicles\carrier_01_hull1.jpg";
		editorCategory = "EdCat_Structures_Altis";
		editorSubcategory = "EdSubcat_StaticShips";
		vehicleClass = "Structures_Military";
		icon = "iconObject_1x1";
		mapsize = 50;
		model = QPATHTOF(kms1.p3d);
		ladders[] = {};
		animated = 1;
		cost = 500000;
		armor = 1000000000000000000;
		hideUnitInfo = 1;
		nameSound = "ship";
		featureType = 2;
		class Hitpoints{};
		class MarkerLights
		{
			class M_light_base
			{
				name = "";
				color[] = {0.95,0.85,0.15};
				ambient[] = {0.0,0.0,0.0};
				intensity = 30;
				drawLight = 1;
				drawLightSize = 1.0;
				drawLightCenterSize = 0.1;
				activeLight = 0;
				blinking = 0;
				dayLight = 0;
				useFlare = 0;
			};
			class M_Ylow_base_strong: M_light_base
			{
				color[] = {9,9,0.5};
			};
			class M_Ylow_base_weak: M_light_base
			{
				color[] = {0.85,0.85,0.05};
			};
			class M_Red_base: M_light_base
			{
				color[] = {0.9,0.0,0.0};
			};
			class M_White_base: M_light_base
			{
				color[] = {1,1,1};
			};
			class M_blue_base: M_light_base
			{
				color[] = {0.0,0.0,0.9};
			};
			class M_interior_light_base
			{
				name = "empty";
				color[] = {0.2,1,0,1};
				ambient[] = {0,0,0,0};
				brightness = 1;
				intensity = 4000;
				drawLight = 0;
				blinking = 0;
				dayLight = 0;
				useFlare = 0;
				class Attenuation
				{
					start = 0;
					constant = 1;
					linear = 0;
					quadratic = 40;
				};
				position[] = {0,0.2,0};
				diffuse[] = {0.02,0.1,0};
			};
			class M_interior_light_White_base: M_interior_light_base
			{
				color[] = {1,1,1,1};
				diffuse[] = {1,1,1};
			};
			class M_interior_light_Green_base: M_interior_light_base
			{
				color[] = {0.2,1,0,1};
				diffuse[] = {0.02,0.1,0};
			};
			class M_interior_light_Red_base: M_interior_light_base
			{
				color[] = {1,0,0.025,1};
				diffuse[] = {0.1,0,0.0025};
			};
			class M_interior_light_Blue_base: M_interior_light_base
			{
				color[] = {0,0.6,1,1};
				diffuse[] = {0,0.6,1};
			};
		};
		class DestructionEffects{};
		class Damage
		{
			tex[] = {};
			mat[] = {};
		};
		class AnimationSources{};
		class UserActions{};
	};
	class Land_UNSCCarrier_01_hull_01_F: Land_UNSCCarrier_01_hull_base_F
	{
		displayName = "KMS";
		editorPreview = "\A3\EditorPreviews_F_Jets\Data\Cfgvehicles\carrier_01_hull1.jpg";
		model = QPATHTOF(kms1.p3d);
	};
	class Land_UNSCCarrier_01_hull_02_F: Land_UNSCCarrier_01_hull_base_F
	{
		editorPreview = "\A3\EditorPreviews_F_Jets\Data\Cfgvehicles\carrier_01_hull2.jpg";
		displayName = "kms 2";
		model = QPATHTOF(kms2.p3d);
	};
};
