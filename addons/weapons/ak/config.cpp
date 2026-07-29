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

#include "CfgAmmo.hpp"
#include "CfgMagazineWells.hpp"
#include "CfgMagazines.hpp"
#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"

class CfgMovesBasic
{
	class Default;
	class ManActions
	{
		GVAR(Reload) = QGVAR(Reload);
		GVAR(Reload_Context) = QGVAR(Reload_Context);
		GVAR(Reload_Prone) = QGVAR(Reload_Prone);
	};
	class Actions {
        class RifleBaseStandActions;
        class RifleAdjustProneBaseActions;
        class NoActions : ManActions {
			GVAR(Reload)[] = { QGVAR(Reload), "Gesture" };
		};
		class RifleProneActions : RifleBaseStandActions {
			GVAR(Reload)[] = { QGVAR(Reload_Prone), "Gesture" };
		};
		class RifleAdjustRProneActions : RifleAdjustProneBaseActions {
			GVAR(Reload)[] = { QGVAR(Reload_Context), "Gesture" };
		};
		class RifleAdjustLProneActions : RifleAdjustProneBaseActions {
			GVAR(Reload)[] = { QGVAR(Reload_Context), "Gesture" };
		};
		class RifleAdjustFProneActions : RifleAdjustProneBaseActions {
			GVAR(Reload)[] = { QGVAR(Reload), "Gesture" };
		};
	};
};


class CfgGesturesMale
{
    class Default;
	class States
	{
		class GVAR(Reload): Default
		{
			speed=-3.8;
			file="z\cra\addons\weapons\ak\anims\AB_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.916,0,0.951000001,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class GVAR(Reload_Prone): GVAR(Reload)
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class GVAR(Reload_Context): GVAR(Reload)
		{
			mask = "handsWeapon_context";
		};
    };
};
