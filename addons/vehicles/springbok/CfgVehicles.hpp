class CfgVehicles {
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
			class HitFuel;
			class HitEngine;
			class HitGlass1;
			class HitGlass2;
		};
		class EventHandlers;
		class AnimationSources;
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class ViewOptics;
				class ViewGunner;
			};
		};
	};
	class DMNS_M511_Springbok_base: Car_F {
		class Turrets: Turrets
		{
			class MainTurret: MainTurret{
				class OpticsIn;
			};
			class CommandersTurret: MainTurret{
				class ViewOptics;
				class ViewGunner;
			};
		};
		class AnimationSources;
	};
	class DMNS_M511_Springbok_IFV: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret: MainTurret{
				class OpticsIn;
			};
            class CommandersTurret: MainTurret{
				class ViewOptics;
				class ViewGunner;
			};
		};
	};
	class DMNS_M511_Springbok_APC: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret: MainTurret{
				class OpticsIn;
			};
            class CommandersTurret: MainTurret{
				class ViewOptics;
				class ViewGunner;
			};
		};
	};
	class DMNS_M511_Springbok_MGS: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret: MainTurret{
				class OpticsIn;
			};
            class CommandersTurret: MainTurret{
				class ViewOptics;
				class ViewGunner;
			};
		};
	};
	class DMNS_M511_Springbok_AA: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret: MainTurret{
				class OpticsIn;
			};
            class CommandersTurret: MainTurret{
				class ViewOptics;
				class ViewGunner;
			};
		};
	};
	class GVAR(ifv): DMNS_M511_Springbok_IFV {
		scope = 2;
		scopeCurator = 2;
		cra_vehicles_hasCamos = 1;
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		displayName = "[12th] M511 Springbok IFV-B";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		ace_cargo_space = 9;
		fuelCapacity = 150;
		tf_range = 120000;
		TFAR_ExternalIntercomInteractionPoint[] = {1.07031,-3.85647,-0.856963};
		class Sounds{
			soundSetsExt[] = {"Afv_Wheeled_01_Engine_RPM0_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM1_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM2_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM3_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM4_EXT_SoundSet","Afv_Wheeled_01_Stress_EXT_SoundSet","Afv_Wheeled_01_Rain_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_EXT_SoundSet","","Afv_Wheeled_01_Movement_Dirt_Ext_01_SoundSet"};
			soundSetsInt[] = {"Afv_Wheeled_01_Engine_RPM0_INT_SoundSet","Afv_Wheeled_01_Engine_RPM1_INT_SoundSet","Afv_Wheeled_01_Engine_RPM2_INT_SoundSet","Afv_Wheeled_01_Engine_RPM3_INT_SoundSet","Afv_Wheeled_01_Engine_RPM4_INT_SoundSet","Afv_Wheeled_01_Rattling_INT_SoundSet","Afv_Wheeled_01_Stress_INT_SoundSet","Afv_Wheeled_01_Rain_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_INT_SoundSet","","Tanks_Material_Strain_Int_SoundSet"};
		};
		class TextureSources {
			class Default {
				displayName = "UNSC";
				author = AUTHOR;
				textures[] = {"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Body_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_ifv_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_aa_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
				cra_vehicles_scope = 1;
			};
			class OneOne: Default {
				displayName = "1-1";
				textures[] = {QPATHTOF(data\M511_Body_OneOne_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_ifv_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_aa_co.paa"};
			};
			class OneTwo: Default {
				displayName = "1-2";
				textures[] = {QPATHTOF(data\M511_Body_OneTwo_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_ifv_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_aa_co.paa"};
			};
			class OneThree: Default {
				displayName = "1-3";
				textures[] = {QPATHTOF(data\M511_Body_OneThree_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_ifv_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_aa_co.paa"};
			};
			class OneZero: Default {
				displayName = "1-0";
				textures[] = {QPATHTOF(data\M511_Body_OneZero_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_ifv_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_aa_co.paa"};
			};
		};
		class AnimationSources: AnimationSources {
			class codrivermuzzleflashrotation
			{
				source = "reload";
				weapon = QGVAR(30mm);
			};
			class Missiles2_revolving
			{
				source = "revolving";
				weapon = QGVAR(ATGM);
			};

		};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				turretInfoType = "RscOptics_APC_Wheeled_01_gunner";
				weapons[] = {QGVAR(30mm), QGVAR(ATGM),QGVAR(coax)};
				magazines[] = {
					QGVAR(MP),
					QGVAR(AP),
					QGVAR(MP),
					QGVAR(ATGM),
					QGVAR(coax),
				};
				class HitPoints {
					class HitGun {
						armor = 0.3;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.6;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
				class OpticsIn{
					class Wide {
						gunnerOpticsEffect[] = {};
						gunnerOpticsModel = "\A3\weapons_f\reticle\Optics_Gunner_02_F";
						initAngleX = 0;
						initAngleY = 0;
						initFov = 0.3;
						maxAngleX = 30;
						maxAngleY = 100;
						maxFov = 0.3;
						maxMoveX = 0;
						maxMoveY = 0;
						maxMoveZ = 0;
						minAngleX = -30;
						minAngleY = -100;
						minFov = 0.3;
						minMoveX = 0;
						minMoveY = 0;
						minMoveZ = 0;
						speedZoomMaxFOV = 0;
						speedZoomMaxSpeed = 1e+10;
						thermalMode[] = {0};
						thermalResolution[] = {4096};
						visionMode[] = {"Normal","NVG","Ti"};
						};
					class Medium: Wide {
						initFov = 0.07;
						maxFov = 0.07;
						minFov = 0.07;
					};
					class Narrow: Wide {
						initFov = 0.028;
						maxFov = 0.028;
						minFov = 0.028;
					};
				};
			};
			class CommandersTurret: CommandersTurret {
				class HitPoints {
					class HitGun {
						armor = 0.2;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.5;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
			};
		};
	};
	class GVAR(ifva): GVAR(ifv) {
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M511 Springbok IFV-A";
		cra_vehicles_hasCamos = 1;
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		maxSpeed = 150;
		maximumLoad = 4000;
		enginePower = 425.5;
		class Sounds{
			soundSetsExt[] = {"Afv_Wheeled_01_Engine_RPM0_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM1_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM2_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM3_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM4_EXT_SoundSet","Afv_Wheeled_01_Stress_EXT_SoundSet","Afv_Wheeled_01_Rain_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_EXT_SoundSet","","Afv_Wheeled_01_Movement_Dirt_Ext_01_SoundSet"};
			soundSetsInt[] = {"Afv_Wheeled_01_Engine_RPM0_INT_SoundSet","Afv_Wheeled_01_Engine_RPM1_INT_SoundSet","Afv_Wheeled_01_Engine_RPM2_INT_SoundSet","Afv_Wheeled_01_Engine_RPM3_INT_SoundSet","Afv_Wheeled_01_Engine_RPM4_INT_SoundSet","Afv_Wheeled_01_Rattling_INT_SoundSet","Afv_Wheeled_01_Stress_INT_SoundSet","Afv_Wheeled_01_Rain_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_INT_SoundSet","","Tanks_Material_Strain_Int_SoundSet"};
		};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				weapons[] = {QGVAR(coax),QGVAR(ATGM)};
				magazines[] = {
					QGVAR(coax),
					QGVAR(ATGM)
				};
			};
			class CommandersTurret: CommandersTurret {};
		};
	};
	class GVAR(apc): DMNS_M511_Springbok_APC {
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M511 Springbok APC";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		cra_vehicles_hasCamos = 1;
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		ace_cargo_space = 9;
		fuelCapacity = 150;
		tf_range = 120000;
		TFAR_ExternalIntercomInteractionPoint[] = {1.07031,-3.85647,-0.856963};
		class Sounds{
			soundSetsExt[] = {"Afv_Wheeled_01_Engine_RPM0_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM1_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM2_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM3_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM4_EXT_SoundSet","Afv_Wheeled_01_Stress_EXT_SoundSet","Afv_Wheeled_01_Rain_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_EXT_SoundSet","","Afv_Wheeled_01_Movement_Dirt_Ext_01_SoundSet"};
			soundSetsInt[] = {"Afv_Wheeled_01_Engine_RPM0_INT_SoundSet","Afv_Wheeled_01_Engine_RPM1_INT_SoundSet","Afv_Wheeled_01_Engine_RPM2_INT_SoundSet","Afv_Wheeled_01_Engine_RPM3_INT_SoundSet","Afv_Wheeled_01_Engine_RPM4_INT_SoundSet","Afv_Wheeled_01_Rattling_INT_SoundSet","Afv_Wheeled_01_Stress_INT_SoundSet","Afv_Wheeled_01_Rain_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_INT_SoundSet","","Tanks_Material_Strain_Int_SoundSet"};
		};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				class HitPoints {
					class HitGun {
						armor = 0.3;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.6;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
			};
			class CommandersTurret: CommandersTurret {
				class HitPoints {
					class HitGun {
						armor = 0.2;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.5;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
			};
		};

		class TextureSources {
				class Default {
					displayName = "UNSC";
					author = AUTHOR;
					textures[] = {"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Body_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\m511_m247h_co.paa"};
					factions[] = {QEGVAR(faction,cra)};
					cra_vehicles_scope = 1;
				};
				class OneOne: Default {
					displayName = "1-1";
					textures[] = {QPATHTOF(data\M511_Body_OneOne_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\m511_m247h_co.paa"};
				};
				class OneTwo: Default {
					displayName = "1-2";
					textures[] = {QPATHTOF(data\M511_Body_OneTwo_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\m511_m247h_co.paa"};
				};
				class OneThree: Default {
					displayName = "1-3";
					textures[] = {QPATHTOF(data\M511_Body_OneThree_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\m511_m247h_co.paa"};
				};
				class OneZero: Default {
					displayName = "1-0";
					textures[] = {QPATHTOF(data\M511_Body_OneZero_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\m511_m247h_co.paa"};
			};
		};
	};
	class GVAR(mgs): DMNS_M511_Springbok_MGS{
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M511 Springbok MGS";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		transportSoldier = 4;
		cra_vehicles_hasCamos = 1;
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		TFAR_ExternalIntercomInteractionPoint[] = {1.07031,-3.85647,-0.856963};
		class Sounds{
			soundSetsExt[] = {"Afv_Wheeled_01_Engine_RPM0_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM1_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM2_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM3_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM4_EXT_SoundSet","Afv_Wheeled_01_Stress_EXT_SoundSet","Afv_Wheeled_01_Rain_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_EXT_SoundSet","","Afv_Wheeled_01_Movement_Dirt_Ext_01_SoundSet"};
			soundSetsInt[] = {"Afv_Wheeled_01_Engine_RPM0_INT_SoundSet","Afv_Wheeled_01_Engine_RPM1_INT_SoundSet","Afv_Wheeled_01_Engine_RPM2_INT_SoundSet","Afv_Wheeled_01_Engine_RPM3_INT_SoundSet","Afv_Wheeled_01_Engine_RPM4_INT_SoundSet","Afv_Wheeled_01_Rattling_INT_SoundSet","Afv_Wheeled_01_Stress_INT_SoundSet","Afv_Wheeled_01_Rain_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_INT_SoundSet","","Tanks_Material_Strain_Int_SoundSet"};
		};
		class TextureSources {
				class Default {
					displayName = "UNSC";
					author = AUTHOR;
					textures[] = {"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Body_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_mgs_co.paa"};
					factions[] = {QEGVAR(faction,cra)};
					cra_vehicles_scope = 1;
				};
				class OneOne: Default {
					displayName = "1-1";
					textures[] = {QPATHTOF(data\M511_Body_OneOne_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_mgs_co.paa"};
				};
				class OneTwo: Default {
					displayName = "1-2";
					textures[] = {QPATHTOF(data\M511_Body_OneTwo_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_mgs_co.paa"};
				};
				class OneThree: Default {
					displayName = "1-3";
					textures[] = {QPATHTOF(data\M511_Body_OneThree_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_mgs_co.paa"};
				};
				class OneZero: Default {
					displayName = "1-0";
					textures[] = {QPATHTOF(data\M511_Body_OneZero_co.paa),"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_mgs_co.paa"};
			};
		};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				class HitPoints {
					class HitGun {
						armor = 0.3;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.6;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
					weapons[] = {QGVAR(mgs),"Laserdesignator_mounted"};
					magazines[] = {QGVAR(MGS_HE),QGVAR(MGS_AP),"Laserbatteries"};
				};
			};
			class CommandersTurret: CommandersTurret {
				class HitPoints {
					class HitGun {
						armor = 0.2;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.5;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
			};
		};
	};
	class GVAR(aa): DMNS_M511_Springbok_AA{
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M511 Springbok AA";
		author = AUTHOR;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		ace_cargo_space = 9;
		fuelCapacity = 150;
		tf_range = 120000;
		TFAR_ExternalIntercomInteractionPoint[] = {1.07031,-3.85647,-0.856963};
		class Sounds{
			soundSetsExt[] = {"Afv_Wheeled_01_Engine_RPM0_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM1_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM2_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM3_EXT_SoundSet","Afv_Wheeled_01_Engine_RPM4_EXT_SoundSet","Afv_Wheeled_01_Stress_EXT_SoundSet","Afv_Wheeled_01_Rain_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_EXT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_EXT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_EXT_SoundSet","","Afv_Wheeled_01_Movement_Dirt_Ext_01_SoundSet"};
			soundSetsInt[] = {"Afv_Wheeled_01_Engine_RPM0_INT_SoundSet","Afv_Wheeled_01_Engine_RPM1_INT_SoundSet","Afv_Wheeled_01_Engine_RPM2_INT_SoundSet","Afv_Wheeled_01_Engine_RPM3_INT_SoundSet","Afv_Wheeled_01_Engine_RPM4_INT_SoundSet","Afv_Wheeled_01_Rattling_INT_SoundSet","Afv_Wheeled_01_Stress_INT_SoundSet","Afv_Wheeled_01_Rain_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Fast_INT_SoundSet","Afv_Wheeled_01_Tires_Rock_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Grass_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Sand_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Gravel_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Mud_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Asphalt_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Water_Slow_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Turn_Soft_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Hard_INT_SoundSet","Afv_Wheeled_01_Tires_Brake_Soft_INT_SoundSet","","Tanks_Material_Strain_Int_SoundSet"};
		};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				class HitPoints {
					class HitGun {
						armor = 0.3;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.6;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
			};
			class CommandersTurret: CommandersTurret {
				class HitPoints {
					class HitGun {
						armor = 0.2;
						material = -1;
						explosionShielding = 0.2;
						name = "zbran";
						visual = "zbran";
						passThrough = 0;
					};
					class HitTurret {
						armor = 0.5;
						material = -1;
						explosionShielding = 0.4;
						name = "vez";
						visual = "vez";
						passThrough = 0.5;
					};
				};
			};
		};
	};
};
