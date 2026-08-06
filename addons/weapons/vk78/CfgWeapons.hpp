class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_srifle_VK78;
	class GWEAPON(vk78): TCP_srifle_VK78 {
		scope = 2;
		scopeArsenal = 2;
		author = AUTHOR;
		displayName = "[12th] VK78 Commando 6.5mm";
		baseWeapon = QGWEAPON(vk78);
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazineWell[] = {QGMAGWELL(20Rnd_65x48)};
		magazines[] = {QGMAG(20Rnd_65x48),QGMAG(20Rnd_65x48_Red)};
		class XtdGearInfo
		{
			model = QGWEAPON(vk78);
			colour = "Green";
		};
		class TCP_weaponTypes
		{
			class UnderBarrelSlot
			{
				class hGrip
				{
					class compatibleItems
					{
						TCP_bipod_Grip_VK78 = 1;
						TCP_bipod_Grip_VK78_Gray = 1;
					};
				};
			};
		};
	};
	class GWEAPON(vk78_hGrip): GWEAPON(vk78)
	{
		author = AUTHOR;
		handAnim[] = {"OFP2_ManSkeleton","\TCP\Weapons\LongRangeRifles\VK78\data\anim\VK78_handAnim_hGrip.rtm"};
	};
	class GWEAPON(vk78_gray): GWEAPON(vk78)
	{
		author = AUTHOR;
		baseWeapon = QGWEAPON(vk78_gray);
		displayName = "[12th] VK78 Commando 6.5mm (Gray)";
		model = "\TCP\Weapons\LongRangeRifles\VK78\VK78_Gray.p3d";
		picture = "\TCP\Weapons\LongRangeRifles\VK78\data\ui\icon_srifle_VK78_Gray_X_ca.paa";
		hiddenSelectionsTextures[] = {"\TCP\Weapons\LongRangeRifles\VK78\data\camo\gray\VK78_01_CO.paa","\TCP\Weapons\LongRangeRifles\VK78\data\camo\gray\VK78_02_CO.paa"};
		class XtdGearInfo
		{
			model = QGWEAPON(vk78);
			colour = "Gray";
		};
	};
	class GWEAPON(vk78_gray_hGrip): GWEAPON(vk78_gray)
	{
		author = AUTHOR;
		handAnim[] = {"OFP2_ManSkeleton","\TCP\Weapons\LongRangeRifles\VK78\data\anim\VK78_handAnim_hGrip.rtm"};
	};
};
