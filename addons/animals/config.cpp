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
        requiredAddons[] = {"OPTRE_FunctionsLibrary"};
        author = AUTHOR;
        authors[] = {""};
        url = ECSTRING(main,URL);
        VERSION_CONFIG;
    };
};


class CfgVehicles{
	class WBK_SpecialZombie_Smasher_1;
	class Guta: WBK_SpecialZombie_Smasher_1 {
		scope = 2;
		scopeCurator = 2;
		displayName = "Guta";
		model = QPATHTOF(guta\guta.p3d);
        moves = "cfgMovesWbkZombieSmasher";
        uniformClass = "Guta_Uniform";
        nakedUniform = "Guta_Uniform";
	};
};
class cfgWeapons {
	class Uniform_Base;
	class UniformItem;
	class Guta_uniform: Uniform_Base
	{
		displayname="Guta";
		model = QPATHTOF(guta\guta.p3d);
		scope=1;
		picture="";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: UniformItem
		{
			containerclass="Supply200";
			mass=30;
			uniformclass="Guta";
			uniformmodel="-";
		};
	};
};