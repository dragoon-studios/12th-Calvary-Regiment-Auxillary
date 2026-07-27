	class C_Plane_Civil_01_F: Plane_Civil_01_base_F {
		class Turrets {
			class MainTurret;
		};
    };
    class GVAR(Caesar): C_Plane_Civil_01_F {
        scope = 2;
        scopeCurator = 2;
        displayName = "Caesar";
        author = AUTHOR;
        faction = QEGVAR(faction,slm);
        crew = QGUNIT(rifleman);
        side = 0;
		radarType = 4;
		fuelConsumptionRate = "0.05f";
		maximumLoad = 5000;
		armor = 75;
        hiddenSelectionsTextures[] = {QPATHTOF(vehicles\data\Caesar1_co.paa),QPATHTOF(vehicles\data\Caesar2_co.paa),"A3\Air_F_Exp\Plane_Civil_01\Data\btt_int_01_co.paa","A3\Air_F_Exp\Plane_Civil_01\Data\btt_int_02_co.paa"};
		driverDoor = "Door_LF";
		cargoDoors[] = {"Door_RF"};
		crewVulnerable = 1;
		incomingMissileDetectionSystem = 16;
		weaponLockSystem = "2+4";
		reportRemoteTargets = 1;
		receiveRemoteTargets = 1;
		reportOwnPosition = 1;
		weapons[] = {"OPTRE_AIE_486H_Minigun_Innie","Laserdesignator_mounted"};
		magazines[] = {"OPTRE_AIE_1000Rnd_762x51_Mismatch2","OPTRE_AIE_1000Rnd_762x51_Mismatch2","OPTRE_AIE_1000Rnd_762x51_Mismatch2","OPTRE_AIE_1000Rnd_762x51_Mismatch2","Laserbatteries"};
		unitInfoType = "RscUnitInfoTank";
        class TextureSources
        {
            class SLM
            {
                displayName = "SLM";
                author = AUTHOR;
                textures[] = {QPATHTOF(vehicles\data\Caesar1_co.paa),QPATHTOF(vehicles\data\Caesar2_co.paa),"A3\Air_F_Exp\Plane_Civil_01\Data\btt_int_01_co.paa","A3\Air_F_Exp\Plane_Civil_01\Data\btt_int_02_co.paa"};
                factions[] = {QEGVAR(faction,slm)};
            };
        };
		class Components
		{
			class VehicleSystemsDisplayManagerComponentRight: VehicleSystemsTemplateRightPilot{};
			class VehicleSystemsDisplayManagerComponentLeft: VehicleSystemsTemplateLeftPilot{};
			class SensorsManagerComponent
			{
				class Components
				{
					class ActiveRadarSensorComponent: SensorTemplateActiveRadar
					{
						class AirTarget
						{
							minRange = 100;
							maxRange = 8000;
							objectDistanceLimitCoef = -1;
							viewDistanceLimitCoef = -1;
						};
						angleRangeHorizontal = 360;
						angleRangeVertical = 360;
						minSpeedThreshold = 1;
						maxSpeedThreshold = 50;
						groundNoiseDistanceCoef = 0.5;
					};
					class IRSensorComponent: SensorTemplateIR{};
				};
			};
		};
    };
