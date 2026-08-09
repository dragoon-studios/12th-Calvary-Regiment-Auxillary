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
        requiredAddons[] = {
            "cba_main",
            "zen_custom_modules"
        };
        author = AUTHOR;
        authors[] = {"12th CRA"};
        url = ECSTRING(main,URL);
        VERSION_CONFIG;
    };
};

class DefaultEventhandlers;

#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"
#include "CfgEventHandlers.hpp"
#include "DynamicCivPresets.hpp"