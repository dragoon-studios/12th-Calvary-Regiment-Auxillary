class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;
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
class CfgWeapons {
	class arifle_AKS_F {
		class WeaponSlotsInfo;	
	};
	class GWEAPON(greaser): arifle_AKS_F
	{
		discreteDistance[] = {100,200};
		discreteDistanceInitIndex = 0;
		model=QPATHTOF(data\mp3008\mp3008.p3d);
		selectionfireanim="muzzleFlash";
		displayName = "[12th] Innie Greaser";
		baseWeapon = QGWEAPON(greaser);
		magazines[] = {QGMAG(28rnd_10x31)};
		magazineWell[] = {QGMAGWELL(12rnd_10x31),QGMAGWELL(28rnd_10x31)};
	    reloadAction = "WBK_MP3008_Reload";
		handAnim[] = {"OFP2_ManSkeleton","\z\cra\addons\weapons\militiaweapons\data\mp3008\MP3008_Idle.rtm"};
		class WeaponSlotsInfo
		{
			allowedSlots[] = {901};
			mass = 92;
			class CowsSlot: asdg_OpticRail1913
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
			class MuzzleSlot: asdg_MuzzleSlot_762
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
			// class PointerSlot: asdg_FrontSideRail
			// {
			// 	iconPosition[] = {0.0,0.45};
			// 	iconScale = 0.2;
			// 	class compatibleItems: compatibleItems
			// 	{
			// 		TCP_acc_pointer_lam_MA37 = 1;
			// 		TCP_acc_pointer_lam_MA37_IR = 1;
			// 	};
			// };
			class UnderBarrelSlot: asdg_UnderSlot
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
		};
		class LinkedItems
		{
			class LinkedItemsOptic
			{
				slot = "CowsSlot";
				item = "OPTRE_M393_ACOG";
			};
			class LinkedItemsMuzzle
			{
				slot = "MuzzleSlot";
				item = "TCP_muzzle_brake_762_01";
			};
			class LinkedItemsUnder
			{
				slot = "UnderBarrelSlot";
				item = "TCP_bipod_01";
			};
		};
		muzzles[]=
		{
			"this"
		};
		class Single: Mode_SemiAuto
		{
			sounds[]=
			{
				"StandardSound",
				"SilencedSound"
			};
			class BaseSoundModeType
			{
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[] = {"Makarov_Shot_SoundSet","Makarov_Tail_SoundSet","Makarov_InteriorTail_SoundSet"};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"Makarov_silencerShot_SoundSet","Makarov_silencerTail_SoundSet","Makarov_silencerInteriorTail_SoundSet"};
			};
			reloadTime = 0.025;
			recoil = "recoil_single_primary_3outof10";
			recoilProne = "recoil_single_primary_prone_3outof10";
			dispersion = 0;
			minRange=50;
			minRangeProbab=0.30000001;
			midRange=200;
			midRangeProbab=0.69999999;
			maxRange=350;
			maxRangeProbab=0.050000001;
			aiDispersionCoefX=0;
			aiDispersionCoefY=0;
			aiRateOfFire=2;
			aiRateOfFireDistance=500;
		};
		class FullAuto: Mode_FullAuto
		{
			sounds[]=
			{
				"StandardSound",
				"SilencedSound"
			};
			class BaseSoundModeType
			{
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[] = {"Makarov_Shot_SoundSet","Makarov_Tail_SoundSet","Makarov_InteriorTail_SoundSet"};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"Makarov_silencerShot_SoundSet","Makarov_silencerTail_SoundSet","Makarov_silencerInteriorTail_SoundSet"};
			};
			reloadTime = 0.11;
			recoil = "recoil_auto_primary_3outof10";
			recoilProne = "recoil_auto_primary_prone_3outof10";
			dispersion = 0;
			minRange=0;
			minRangeProbab=0.1;
			midRange=25;
			midRangeProbab=0.69999999;
			maxRange=70;
			maxRangeProbab=0.050000001;
			aiRateOfFire=0.0049999999;
			aiRateOfFireDistance=70;
			aiDispersionCoefY=3;
			aiDispersionCoefX=2;
		};
		class single_medium_optics1: FullAuto
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 8;
			aiRateOfFireDistance = 700;
		};
		class single_medium_optics2: FullAuto
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
		};
		class single_far_optics1: FullAuto
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
		};
		class fullauto_medium: FullAuto
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 0.0049999999;
			aiRateOfFireDistance = 500;
			aiBurstTerminable = 1;
		};
	};
	class GWEAPON(greaser_short): GWEAPON(greaser)
	{
		model=QPATHTOF(data\mp3008\mp3008_short.p3d);
		displayName = "[12th] Innie Greaser (Short)";
		baseWeapon = QGWEAPON(greaser_short);
	};
	class launch_RPG7_F;
	class GWEAPON(rpg7): launch_RPG7_F
	{
		displayName = "[12th] RPG-7";
		baseWeapon = QGWEAPON(rpg7);
		hiddenSelections[] = {"Camo","Camo1","Camo2","Missle"};
		hiddenSelectionsTextures[] = {QPATHTOF(data\rpg\RPG7.paa),QPATHTOF(data\rpg\RPG7_Rocket.paa),QPATHTOF(data\rpg\RPG7_Rocket.paa),QPATHTOF(data\rpg\RPG7_Rocket.paa)};
	};
};