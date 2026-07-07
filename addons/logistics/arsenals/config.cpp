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
        };
        skipWhenMissingDependencies = 1;
        VERSION_CONFIG;
    };
};

class DefaultEventhandlers;

#include "CRA_Arsenal_Whitelists.hpp"
#include "CfgEventHandlers.hpp"
#include "Cfg3den.hpp"
#include "CfgVehicles.hpp"
#include "zen_context_menu_actions.hpp"
#include "CfgMagzines.hpp"
