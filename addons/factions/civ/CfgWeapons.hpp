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
    #include "cfg\uniforms.hpp"
};
