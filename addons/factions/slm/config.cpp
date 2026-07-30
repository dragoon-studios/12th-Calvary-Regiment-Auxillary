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

class CfgFactionClasses {
	class EGVAR(faction,slm) {
		displayName = "[12th] Sehrano Liberation Movement";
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
    class EGVAR(edcat,slm) {
        displayName = "[12th] Sehrano Liberation Movement";
    };
};

class DefaultEventHandlers;
class AnimationSources;
class SensorTemplateActiveRadar;
class SensorTemplateIR;
class Components;
class VehicleSystemsTemplateRightPilot;
class VehicleSystemsTemplateLeftPilot;
class DefaultVehicleSystemsDisplayManagerRight;
class DefaultVehicleSystemsDisplayManagerLeft;
class VehicleSystemsDisplayManagerComponentLeft;
class VehicleSystemsDisplayManagerComponentRight;
class SensorTemplatePassiveRadar;

#include "CfgWeapons.hpp"
#include "CfgVehicles.hpp"
#include "CfgGroups.hpp"
#include "CfgEventHandlers.hpp"
