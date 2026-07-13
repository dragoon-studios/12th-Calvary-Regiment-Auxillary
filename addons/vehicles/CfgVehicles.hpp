class CfgVehicles {
	class Land;
	class LandVehicle: Land
	{
		class Components;
	};
    class Car: LandVehicle {
		class Components: Components
		{
			class SensorsManagerComponent;
		};
        class ACE_Actions {
            class ACE_MainActions {
                class GVAR(selectCamo) {
                    displayName = "Select Vehicle Camo";
                    condition = QUOTE(_this call FUNC(canSelectCamo));
                    statement = QUOTE(_this call FUNC(SelectCamo));
                    icon = ""; // icontodo
                };
            };
        };
    };
	class Tank: LandVehicle
	{
		class Components: Components
		{
			class SensorsManagerComponent;
		};
	};
	class Tank_F: Tank
	{
		class Components: Components
		{
			class SensorsManagerComponent: SensorsManagerComponent
			{
				class Components
				{
					class SensorMan: SensorTemplateMan
					{
						class AirTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						allowsMarking = 0;
						angleRangeHorizontal = 360;
					};
				};
			};
		};
	};
	class MBT_04_base_F: Tank_F
	{
		class Components: Components
		{
			class SensorsManagerComponent;
		};
	};
	class MBT_04_command_base_F: MBT_04_base_F
	{
		class Components: Components
		{
			class VehicleSystemsDisplayManagerComponentLeft: VehicleSystemsTemplateLeftDriver{};
			class VehicleSystemsDisplayManagerComponentRight: VehicleSystemsTemplateRightDriver{};
			class SensorsManagerComponent: SensorsManagerComponent
			{
				class Components
				{
					class SensorMan: SensorTemplateMan
					{
						class AirTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						allowsMarking = 0;
						angleRangeHorizontal = 360;
					};
				};
			};
		};
	};
	class Car_F: Car
	{
		class Components: Components
		{
			class SensorsManagerComponent: SensorsManagerComponent
			{
				class Components
				{
					class SensorMan: SensorTemplateMan
					{
						class AirTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						allowsMarking = 0;
						angleRangeHorizontal = 360;
					};
				};
			};
		};
	};
	class Wheeled_APC_F: Car_F
	{
		class Components: Components
		{
			class SensorsManagerComponent: SensorsManagerComponent
			{
				class Components
				{
					class SensorMan: SensorTemplateMan
					{
						class AirTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						allowsMarking = 0;
						angleRangeHorizontal = 360;
					};
				};
			};
		};
	};
	class AFV_Wheeled_01_base_F: Wheeled_APC_F
	{
		class Components: Components
		{
			class VehicleSystemsDisplayManagerComponentLeft: VehicleSystemsTemplateLeftDriver{};
			class VehicleSystemsDisplayManagerComponentRight: VehicleSystemsTemplateRightDriver{};
			class SensorsManagerComponent: SensorsManagerComponent
			{
				class Components
				{
					class SensorMan: SensorTemplateMan
					{
						class AirTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						class GroundTarget
						{
							minRange = 0;
							maxRange = 10;
							viewDistanceLimitCoef = 1;
							objectDistanceLimitCoef = 1;
						};
						allowsMarking = 0;
						angleRangeHorizontal = 360;
					};
				};
			};
		};
	};
};
