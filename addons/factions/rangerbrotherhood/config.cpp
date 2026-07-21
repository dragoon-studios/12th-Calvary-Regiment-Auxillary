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
            QE_ADDON(factions)
        };
        skipWhenMissingDependencies = 1;
        VERSION_CONFIG;
    };
};
class SensorTemplateDataLink;
class DefaultVehicleSystemsDisplayManagerLeft;
class DefaultVehicleSystemsDisplayManagerRight;
class Mode_SemiAuto;

#include "CfgWeapons.hpp"
#include "CfgEventHandlers.hpp"
#include "CfgVehicles.hpp"
#include "CfgGlasses.hpp"
#include "CfgGroups.hpp"

class CfgFactionClasses {
	class EGVAR(faction,rangerbrotherhood) {
		displayName = "[12th] Eposz Ranger Brotherhood";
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
    class EGVAR(edcat,rangerbrotherhood) {
        displayName = "[12th] Eposz Ranger Brotherhood";
    };
};
