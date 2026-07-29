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

#include "CfgVehicles.hpp"
#include "CfgGlasses.hpp"
#include "CfgGroups.hpp"
#include "CfgEventHandlers.hpp"
#include "CfgWeapons.hpp"

class CfgFactionClasses {
	class EGVAR(faction,civ) {
		displayName = "[12th] Civilians (Colony)";
		side = 0;
		priority = 1;
	};
};

class CfgEditorCategories {
    class EGVAR(edcat,vfs) {
        displayName = "[12th] Civilians (Colony)";
    };
};
