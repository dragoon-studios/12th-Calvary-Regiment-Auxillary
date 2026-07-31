#include "script_component.hpp"

#include "config_lists.hpp"

class CfgPatches {
    class SUBADDON {
        addonRootClass = QADDON;
        name = COMPONENT_NAME;
        units[] = {
            UNIT_LIST
        };
        weapons[] = {
            ITEM_LIST
        };
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            QE_ADDON(factions),
        };
        skipWhenMissingDependencies = 1;
        VERSION_CONFIG;
    };
};
class SensorTemplateDataLink;
class DefaultVehicleSystemsDisplayManagerLeft;
class DefaultVehicleSystemsDisplayManagerRight;
class DefaultEventHandlers;

class CfgFactionClasses {
	class EGVAR(faction,militia) {
		displayName = "[12th] Insurrectionist Militia";
		side = 0;
		priority = 1;
	};
};

class CfgEditorCategories {
    class EGVAR(edcat,militia) {
        displayName = "[12th] Insurrectionist Militia";
    };
};

#include "CfgWeapons.hpp"
#include "CfgVehicles.hpp"
