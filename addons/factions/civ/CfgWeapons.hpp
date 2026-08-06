class CfgWeapons{
	class Default;
	class VestItem;
	class UniformItem;
	class ItemCore;
	class HeadgearItem;
	class Vest_Camo_Base: ItemCore
	{
		class ItemInfo: VestItem{};
	};
	class Uniform_Base: ItemCore
	{
		class ItemInfo: UniformItem{};
	};
	class U_Marshal;
	class U_BG_Guerilla2_1;
	class U_BG_Guerilla2_2;
	class U_I_C_Soldier_Bandit_2_F;
	class H_Cap_red;
	class H_Bandanna_gry;
	class H_Booniehat_oli;
	class GUNIFORM(poloshirtpants_base): U_Marshal
	{
		scope = 1;
		displayName = "Polo Shirt Pants (Base)";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_blufor_diver";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = QGVAR(poloshirtpants_base);
			containerClass = "Supply20";
			mass = 40;
		};
	};
	class GUNIFORM(plaidshirt_base): U_BG_Guerilla2_2
	{
		scope = 1;
		displayName = "Plaid Shirt (Base)";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = QGVAR(plaidshirt_base);
			containerClass = "Supply30";
			mass = 30;
		};
	};
	class GUNIFORM(solidshirt_base): U_BG_Guerilla2_1
	{
		scope = 1;
		displayName = "Solid Shirt (Base)";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = QGVAR(solidshirt_base);
			containerClass = "Supply30";
			mass = 30;
		};
	};
	class GUNIFORM(tshirt_base): U_I_C_Soldier_Bandit_2_F
	{
		scope = 1;
		displayName = "T-Shirt (Base)";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = QGVAR(tshirt_base);
			containerClass = "Supply30";
			mass = 30;
		};
	};
    #include "cfg\uniforms.hpp"
	#include "cfg\plaid\uniforms.hpp"
	#include "cfg\solid\uniforms.hpp"
	#include "cfg\tshirt\uniforms.hpp"
};
