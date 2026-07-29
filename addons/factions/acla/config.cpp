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
	class EGVAR(faction,acla) {
		displayName = "[12th] Argyre Colonial Liberation Army";
		side = 0;
		priority = 1;
	};
};

class CfgEditorSubcategories {
    class EGVAR(edsubcat,melee) {
        displayName = "Men (Melee)";
    };
};

class CfgEditorCategories {
    class EGVAR(edcat,acla) {
        displayName = "[12th] Argyre Colonial Liberation Army";
    };
};

#include "CfgWeapons.hpp"
#include "CfgVehicles.hpp"
