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
            "WOLFoT_TcP_Militia",
            "TKE_Uniforms_Extended",
            "WOLFoT_TcP_Insurrection_Koslovic",
            "WOLFoT_TcP_Insurrection_Rebels",
            "A3_Characters_F_Enoch",
            "A3_Characters_F",
            "A3_Characters_F_Exp"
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
    class EGVAR(faction,koslovic) {
        displayName = "[12th] Koslovic Brotherhood";
        side = 2;
        priority = 1;
    };
};
class CfgEditorSubcategories {
    class EGVAR(edsubcat,desertpersonnel) {
        displayName = "Men (Desert)";
    };
};
#include "CfgVehicles.hpp"
#include "CfgGroups.hpp"