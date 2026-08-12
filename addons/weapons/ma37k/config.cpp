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
class Mode_SemiAuto;
class Mode_Burst;
class Mode_FullAuto;
class asdg_OpticRail;
class asdg_OpticRail1913: asdg_OpticRail
{
	class compatibleItems;
};
class asdg_MuzzleSlot;
class asdg_MuzzleSlot_338: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_MuzzleSlot_5: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_MuzzleSlot_65: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_MuzzleSlot_762: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_MuzzleSlot_95: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_MuzzleSlot_127: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_MuzzleSlot_127_hgun: asdg_MuzzleSlot
{
	class compatibleItems;
};
class asdg_SlotInfo;
class asdg_FrontSideRail: asdg_SlotInfo
{
	class compatibleItems;
};
class asdg_UnderSlot: asdg_SlotInfo
{
	class compatibleItems;
};
#include "CfgAmmo.hpp"
#include "CfgMagazineWells.hpp"
#include "CfgMagazines.hpp"
#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"

