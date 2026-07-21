class CfgGroups
{
	class East
	{
		// Faction
		class EGVAR(faction,urf)
		{
		name = "[12th] United Rebel Front";
        #include "cfg\Groups.hpp"
        };
		class EGVAR(faction,urf_winter)
		{
		name = "[12th] United Rebel Front (Winter)";
			#include "camo\winter\Groups.hpp"
		};
    };
};
