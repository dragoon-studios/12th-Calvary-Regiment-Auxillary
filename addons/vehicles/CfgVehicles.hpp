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
		class ACE_SelfActions;
        class ACE_Actions {
            class ACE_MainActions {
                class GVAR(selectCamo) {
                    displayName = "Select Vehicle Camo";
                    condition = QUOTE(_this call FUNC(canSelectCamo));
                    statement = QUOTE(_this call FUNC(SelectCamo));
                    icon = ""; // icontodo
                };
				class GVAR(service) {
                    displayName = "Service Vehicle";
                    condition = QUOTE(_this call FUNC(canService)); // _this: [_target, _player, _actionParams]
                    statement = QUOTE(_this call FUNC(service));
                    icon = ""; // icontodo
                };
            };
        };
    };
	class Air;
	class Helicopter: Air
	{
		class ACE_SelfActions;
		class ACE_Actions {
			class ACE_MainActions {
				class GVAR(selectCamo) {
					displayName = "Select Vehicle Camo";
					condition = QUOTE(_this call FUNC(canSelectCamo));
					statement = QUOTE(_this call FUNC(SelectCamo));
					icon = ""; // icontodo
				};
				class GVAR(service) {
                    displayName = "Service Aircraft";
                    condition = QUOTE(_this call FUNC(canService)); // _this: [_target, _player, _actionParams]
                    statement = QUOTE(_this call FUNC(service));
                    icon = ""; // icontodo
                };
			};
		};
	};
    class Plane: Air {
		class ACE_Actions {
			class ACE_MainActions {
				class GVAR(service) {
                    displayName = "Service Aircraft";
                    condition = QUOTE(_this call FUNC(canService)); // _this: [_target, _player, _actionParams]
                    statement = QUOTE(_this call FUNC(service));
                    icon = ""; // icontodo
                };

                class GVAR(selectSkin) {
                    displayName = "Select Aircraft Skin";
                    condition = QUOTE(_this call FUNC(canSelectSkin));
                    statement = QUOTE(_this call FUNC(selectSkin));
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
		class ACE_SelfActions;
        class ACE_Actions {
            class ACE_MainActions {
                class GVAR(selectCamo) {
                    displayName = "Select Vehicle Camo";
                    condition = QUOTE(_this call FUNC(canSelectCamo));
                    statement = QUOTE(_this call FUNC(SelectCamo));
                    icon = ""; // icontodo
                };
				class GVAR(service) {
                    displayName = "Service Vehicle";
                    condition = QUOTE(_this call FUNC(canService)); // _this: [_target, _player, _actionParams]
                    statement = QUOTE(_this call FUNC(service));
                    icon = ""; // icontodo
                };
            };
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
		TFAR_hasIntercom = 1;
		class ACE_SelfActions: ACE_SelfActions
		{
			class TFAR_IntercomChannel
			{
				displayName = "$STR_tfar_core_Intercom_ACESelfAction_Name";
				condition = "true";
				statement = "";
				icon = "";
				class TFAR_IntercomChannel_disabled
				{
					displayName = "Disabled";
					condition = "[_target,_player,-1] call TFAR_fnc_canSetIntercomChannel";
					statement = "[_target,_player,-1] call TFAR_fnc_setIntercomChannel";
				};
				class TFAR_IntercomChannel_1
				{
					displayName = "$STR_tfar_core_Intercom_ACESelfAction_Channel1";
					condition = "[_target,_player,0] call TFAR_fnc_canSetIntercomChannel";
					statement = "[_target,_player,0] call TFAR_fnc_setIntercomChannel";
				};
				class TFAR_IntercomChannel_2
				{
					displayName = "$STR_tfar_core_Intercom_ACESelfAction_Channel2";
					condition = "[_target,_player,1] call TFAR_fnc_canSetIntercomChannel";
					statement = "[_target,_player,1] call TFAR_fnc_setIntercomChannel";
				};
				class TFAR_IntercomChannel_Misc_1
				{
					displayName = "Misc channel 1";
					condition = "[_target,_player,2] call TFAR_fnc_canSetIntercomChannel";
					statement = "[_target,_player,2] call TFAR_fnc_setIntercomChannel";
				};
				class TFAR_IntercomChannel_Misc_2
				{
					displayName = "Misc channel 2";
					condition = "[_target,_player,3] call TFAR_fnc_canSetIntercomChannel";
					statement = "[_target,_player,3] call TFAR_fnc_setIntercomChannel";
				};
				class TFAR_IntercomChannel_Misc_3
				{
					displayName = "Misc channel 3";
					condition = "[_target,_player,4] call TFAR_fnc_canSetIntercomChannel";
					statement = "[_target,_player,4] call TFAR_fnc_setIntercomChannel";
				};
			};
		};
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

	class Module_F;
	#include "Module_OPTRE_PelicanSupplyDrop.hpp"
};
