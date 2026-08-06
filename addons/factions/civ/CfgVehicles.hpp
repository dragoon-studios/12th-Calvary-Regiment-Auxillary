class CfgVehicles{
    class C_man_1;
	class Civilian_F;
	class GVAR(poloshirtpants_base): Civilian_F
	{
		scope = 1;
		side = 3;
		displayName = "Polo Shirt Pants (Base)";
		nakedUniform = "U_BasicBody";
		uniformClass = QGUNIFORM(poloshirtpants_base);
		model = "\a3\characters_f\Civil\c_poloshirtpants.p3d";
		hiddenSelections[] = {"Camo"};
	};
	class GVAR(plaidshirt_base): Civilian_F
	{
		side = 3;
		scope = 1;
		displayName = "Plaid Shirt (Base)";
		nakedUniform = "U_BasicBody";
		uniformClass = QGUNIFORM(plaidshirt_base);
		model = "\A3\characters_F_gamma\Guerrilla\ig_guerrilla2_1.p3d";
		hiddenSelections[] = {"Camo"};
	};
	class GVAR(solidshirt_base): Civilian_F
	{
		side = 3;
		scope = 1;
		displayName = "Solid Shirt (Base)";
		nakedUniform = "U_BasicBody";
		uniformClass = QGUNIFORM(solidshirt_base);
		model = "\A3\characters_F_gamma\Guerrilla\ig_guerrilla2_1.p3d";
		hiddenSelections[] = {"Camo"};
	};
	class GVAR(tshirt_base): Civilian_F
	{
		side = 3;
		scope = 1;
		displayName = "T-Shirt (Base)";
		nakedUniform = "U_BasicBody";
		uniformClass = QGUNIFORM(tshirt_base);
		model = "\A3\Characters_F_Exp\Syndikat\I_C_Soldier_Bandit_2_F.p3d";
		hiddenSelections[] = {"camo1","camo2"};
	};
    #include "cfg/units.hpp"
    #include "cfg/vehicles.hpp"
    #include "cfg/uniform_units.hpp"
    #include "cfg/plaid/units.hpp"
    #include "cfg/solid/units.hpp"
	#include "cfg/tshirt/units.hpp"
};
