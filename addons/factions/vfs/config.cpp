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

class CfgFactionClasses {
	class EGVAR(faction,vfs) {
		displayName = "[12th] Venezian Freeport Syndicate";
		side = 2;
		priority = 1;
	};
};

class CfgEditorSubcategories {
    class EGVAR(edsubcat,melee) {
        displayName = "Men (Melee)";
    };
};

class CfgEditorCategories {
    class EGVAR(edcat,vfs) {
        displayName = "[12th] Venezian Freeport Syndicate";
    };
};
