#include "script_component.hpp"


class CfgPatches {
    class SUBADDON {
        addonRootClass = QADDON;
        name = COMPONENT_NAME;
        units[] = {
        };
        weapons[] = {
        };
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            QE_ADDON(factions),
            QE_ADDON(factions_urf)
        };
        skipWhenMissingDependencies = 1;
        VERSION_CONFIG;
    };
};
class SensorTemplateDataLink;
class DefaultVehicleSystemsDisplayManagerLeft;
class DefaultVehicleSystemsDisplayManagerRight;

#include "CfgEventHandlers.hpp"
#include "CfgVehicles.hpp"