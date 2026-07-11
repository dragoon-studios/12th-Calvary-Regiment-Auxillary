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

#include "CfgWeapons.hpp"
#include "CfgVehicles.hpp"
#include "CfgGlasses.hpp"
#include "CfgFaces.hpp"
#include "CfgEventHandlers.hpp"
#include "ACE_Tags.hpp"
#include "CfgGroups.hpp"

class CfgFactionClasses {
	class EGVAR(faction,urf) {
		displayName = "[12th] United Rebel Front";
		side = 0;
		priority = 1;
	};
};

class CfgEditorSubcategories {
    class EGVAR(edsubcat,infantry) {
        displayName = "Infantry";
    };
};

class CfgEditorCategories {
    class EGVAR(edcat,urf) {
        displayName = "[12th] United Rebel Front";
    };
};
