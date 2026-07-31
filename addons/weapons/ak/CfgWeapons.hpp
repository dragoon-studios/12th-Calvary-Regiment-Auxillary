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
	class GWEAPON(AK): arifle_AKS_F
	{
		discreteDistance[] = {100,200,300,400};
		discreteDistanceInitIndex = 0;
		author = "Webknight, Modified by Ramsey";
		model=QPATHTOF(data\halo_ak47.p3d);
		hiddenSelectionsMaterials[] = {};
		selectionfireanim="muzzleFlash";
		displayName = "[12th] AK-140 7.62mm";
		picture = "\A3\Weapons_F_Exp\Rifles\AK12\Data\UI\icon_arifle_AK12_F_X_CA.paa";
		baseWeapon = QGWEAPON(AK);
	    reloadAction = QGVAR(Reload);
		handAnim[] = {"OFP2_ManSkeleton",QPATHTOF(anims\AB_Idle.rtm)};
		magazines[] = {"30Rnd_762x39_AK12_Mag_F"};
		magazineWell[] = {"AK_762x39","CBA_762x39_AK","CBA_762x39_RPK"};
		muzzles[]=
		{
			"this"
		};
		class Single: Mode_SemiAuto
		{
			sounds[]=
			{
				"StandardSound","SilencedSound"
			};
			class BaseSoundModeType
			{
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[]=
				{
					"WBK_TKE_MAWV2_SoundSet","AK47_Tail_SoundSet","AK47_InteriorTail_SoundSet"
				};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"WBK_TKE_ARBSilenced_SoundSet","AK12_silencerTail_SoundSet","AK12_silencerInteriorTail_SoundSet"};
			};
			reloadTime = 0.085;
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
				"StandardSound"
			};
			class BaseSoundModeType
			{
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[]=
				{
					"WBK_TKE_Cerberus_SoundSet","AK47_Tail_SoundSet","AK47_InteriorTail_SoundSet"
				};
			};
			reloadTime = 0.095;
			recoil = "recoil_auto_primary_3outof10";
			recoilProne = "recoil_auto_primary_prone_3outof10";
			dispersion = 0.00087;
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
			class PointerSlot: asdg_FrontSideRail
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
				class compatibleItems: compatibleItems
				{
					TCP_acc_pointer_lam_MA37 = 1;
					TCP_acc_pointer_lam_MA37_IR = 1;
				};
			};
		};
	};
};
