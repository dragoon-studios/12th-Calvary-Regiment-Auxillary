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
class SensorTemplateIR;

#include "CfgAmmo.hpp"
#include "CfgMagazines.hpp"
#include "CfgSoundSets.hpp"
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
    class EGVAR(faction,urf_winter) {
        displayName = "[12th] United Rebel Front (Winter)";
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
    class EGVAR(edcat,urf_winter) {
        displayName = "[12th] United Rebel Front (Winter)";
    };
};

class CRA_Rocket_effect_Red_fly
{
	class Light
	{
		simulation = "light";
		type = "CRA_ATRocket_Red";
		position[] = {0,0,0};
	};
	class Smoke
	{
		simulation = "particles";
		type = "Missile3";
		position[] = {0,0,0};
		qualityLevel = -1;
	};
};
class CRA_Rocket_effect_Orange_fly: CRA_Rocket_effect_Red_fly
{
    class Light: Light
    {
        type = "CRA_ATRocket_Orange";
    };
};
class CRA_Rocket_effect_Yellow_fly: CRA_Rocket_effect_Red_fly
{
    class Light: Light
    {
        type = "CRA_ATRocket_Yellow";
    };
};
class CRA_Rocket_effect_Green_fly: CRA_Rocket_effect_Red_fly
{
    class Light: Light
    {
        type = "CRA_ATRocket_Green";
    };
};
class CRA_Rocket_effect_Blue_fly: CRA_Rocket_effect_Red_fly
{
    class Light: Light
    {
        type = "CRA_ATRocket_Blue";
    };
};
class CRA_Rocket_effect_Purple_fly: CRA_Rocket_effect_Red_fly
{
    class Light: Light
    {
        type = "CRA_ATRocket_Purple";
    };
};


class CRA_Missile_effect_Red_Trail
{
	class Smoke
	{
		simulation="particles";
		type="Missile3";
		position[]={0,0,0};
	};
	class Light
	{
		simulation="light";
		type="CRA_ATRocket_Red";
		position[]={0,0,0};
		intensity=0.0049999999;
		interval=1;
		lifeTime=100;
	};
};
class CRA_Missile_effect_Orange_Trail: CRA_Missile_effect_Red_Trail
{
    class Light: Light
    {
        type = "CRA_ATRocket_Orange";
    };
};
class CRA_Missile_effect_Yellow_Trail: CRA_Missile_effect_Red_Trail
{
    class Light: Light
    {
        type = "CRA_ATRocket_Yellow";
    };
};
class CRA_Missile_effect_Green_Trail: CRA_Missile_effect_Red_Trail
{
    class Light: Light
    {
        type = "CRA_ATRocket_Green";
    };
};
class CRA_Missile_effect_Blue_Trail: CRA_Missile_effect_Red_Trail
{
    class Light: Light
    {
        type = "CRA_ATRocket_Blue";
    };
};
class CRA_Missile_effect_Purple_Trail: CRA_Missile_effect_Red_Trail
{
    class Light: Light
    {
        type = "CRA_ATRocket_Purple";
    };
};

class CfgLights 
{
	class CRA_RocketLight
	{
		diffuse[] = {0.05,0.28,1,1};
		color[] = {0,0,0,0};
		ambient[] = {0,0,0};
		brightness = 100;
		size = 1;
		intensity = 25000;
		useFlare = 1;
		flareSize = 1.5;
		flareMaxDistance = 6000;
		drawLight = 0;
		blinking = 0;
		class Attenuation
		{
			start = 0;
			constant = 0;
			linear = 0;
			quadratic = 1;
			hardLimitStart = 100;
			hardLimitEnd = 200;
		};
	};
    class CRA_ATRocket_Red: CRA_RocketLight
    {
        color[] = {1,0.05,0.05};
        diffuse[] = {1,0.05,0.05,1};
        intensity = 30000;
        dayLight = 1;
        useFlare = 1;
        flareSize = 1.5;
        flareMaxDistance = 6000;
    };
    class CRA_ATRocket_Orange: CRA_RocketLight
    {
        color[] = {1,0.5,0.05};
        diffuse[] = {1,0.5,0.05,1};
        intensity = 30000;
        dayLight = 1;
        useFlare = 1;
        flareSize = 1.5;
        flareMaxDistance = 6000;
    };
    class CRA_ATRocket_Yellow: CRA_RocketLight
    {
        color[] = {1,1,0.05};
        diffuse[] = {1,1,0.05,1};
        intensity = 30000;
        dayLight = 1;
        useFlare = 1;
        flareSize = 1.5;
        flareMaxDistance = 6000;
    };
    class CRA_ATRocket_Green: CRA_RocketLight
    {
        color[] = {0.05,1,0.05};
        diffuse[] = {0.05,1,0.05,1};
        intensity = 30000;
        dayLight = 1;
        useFlare = 1;
        flareSize = 1.5;
        flareMaxDistance = 6000;
    };
    class CRA_ATRocket_Blue: CRA_RocketLight
    {
        color[] = {0.05,0.05,1};
        diffuse[] = {0.05,0.05,1,1};
        intensity = 30000;
        dayLight = 1;
        useFlare = 1;
        flareSize = 1.5;
        flareMaxDistance = 6000;
    };
    class CRA_ATRocket_Purple: CRA_RocketLight
    {
        color[] = {1,0.05,1};
        diffuse[] = {1,0.05,1,1};
        intensity = 30000;
        dayLight = 1;
        useFlare = 1;
        flareSize = 1.5;
        flareMaxDistance = 6000;
    };
};
