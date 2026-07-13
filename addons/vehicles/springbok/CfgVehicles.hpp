class CfgVehicles {
	class Car_F;
	class DMNS_M511_Springbok_base: Car_F {
		class Turrets;
		class AnimationSources;
	};
	class DMNS_M511_Springbok_IFV: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret;
            class CommandersTurret;
		};
	};
	class DMNS_M511_Springbok_APC: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret;
			class CommandersTurret;
		};
	};
	class DMNS_M511_Springbok_MGS: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret;
			class CommandersTurret;
		};
	};
	class DMNS_M511_Springbok_AA: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret;
			class CommandersTurret;
		};
	};
	class GVAR(ifv): DMNS_M511_Springbok_IFV {
		scope = 2;
		scopeCurator = 2;
		displayName = "M511 Springbok IFV-A";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorsubcategory = QEGVAR(edsubcat,apc);
		class TextureSources {
			class Default {
				displayName = "UNSC";
				author = AUTHOR;
				textures[] = {"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Body_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_ifv_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_aa_co.paa"};
				factions[] = {QEGVAR(faction,cra)};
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
					QGVAR(AP),
					QGVAR(ATGM),
					QGVAR(ATGM),
					QGVAR(ATGM),
					QGVAR(coax),
					QGVAR(coax)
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
	class GVAR(ifvb): GVAR(ifv) {
		scope = 2;
		scopeCurator = 2;
		displayName = "M511 Springbok IFV-B";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorsubcategory = QEGVAR(edsubcat,apc);
		maxSpeed = 150;
		maximumLoad = 4000;
		enginePower = 425.5;
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				weapons[] = {QGVAR(coax),QGVAR(ATGM)};
				magazines[] = {
					QGVAR(coax),
					QGVAR(coax),
					QGVAR(ATGM),
					QGVAR(ATGM)
				};
			};
			class CommandersTurret: CommandersTurret {};
		};
	};
	class GVAR(apc): DMNS_M511_Springbok_APC {
		scope = 2;
		scopeCurator = 2;
		displayName = "M511 Springbok APC";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorsubcategory = QEGVAR(edsubcat,apc);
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
		displayName = "M511 Springbok MGS";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorsubcategory = QEGVAR(edsubcat,apc);
		transportSoldier = 4;
		class TextureSources {
				class Default {
					displayName = "UNSC";
					author = AUTHOR;
					textures[] = {"Foundries\DMNS_Armour\M511_Springbok\Data\M511_Body_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Interior_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_Details_co.paa","Foundries\DMNS_Armour\M511_Springbok\Data\M511_mgs_co.paa"};
					factions[] = {QEGVAR(faction,cra)};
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
		displayName = "M511 Springbok AA";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorsubcategory = QEGVAR(edsubcat,apc);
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
