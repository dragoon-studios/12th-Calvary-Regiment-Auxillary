#include "script_component.hpp"
#include "config_lists.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        units[] = {
            UNIT_LIST
        };
        weapons[] = {
            ITEM_LIST
        };
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"OPTRE_FunctionsLibrary"};
        author = AUTHOR;
        authors[] = {""};
        url = ECSTRING(main,URL);
        VERSION_CONFIG;
    };
};

class SensorTemplateMan;
class DefaultVehicleSystemsDisplayManagerLeft
{
	class Components;
};
class DefaultVehicleSystemsDisplayManagerRight
{
	class Components;
};
class VehicleSystemsTemplateLeftDriver: DefaultVehicleSystemsDisplayManagerLeft
{
	class Components: Components
	{
		class SensorsDisplay
		{
			componentType = "SensorsDisplayComponent";
			range[] = {15};
			showTargetTypes = "2047";
			resource = "RscCustomInfoSensors";
		};
	};
};
class VehicleSystemsTemplateRightDriver: DefaultVehicleSystemsDisplayManagerRight
{
	class Components: Components
	{
		class SensorsDisplay
		{
			componentType = "SensorsDisplayComponent";
			range[] = {15};
			showTargetTypes = "2047";
			resource = "RscCustomInfoSensors";
		};
	};
};

#include "CfgEditorCategories.hpp"
#include "CfgEditorSubcategories.hpp"
#include "CfgVehicles.hpp"
#include "CfgEventHandlers.hpp"
