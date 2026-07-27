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
	class ItemCore;
	class InventoryOpticsItem_Base_F;
	class Rifle_Long_Base_F;
	class optic_Nightstalker: ItemCore {
		class ItemInfo;
	};
    class GM6_base_F: Rifle_Long_Base_F {
        class WeaponSlotsInfo;
		class GunClouds;
        class GunParticles;
    };

	class GWEAPON(cbs): GM6_base_F
	{
		scope = 2;
		author = AUTHOR;
		displayName = "CBS-Prototype 9 12.7mm";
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
		baseWeapon = QGWEAPON(cbs);
		selectionfireanim="muzzleFlash";
		model = QPATHTOF(data\halo_sniper.p3d);
		maxRecoilSway = 0.03;
		swayDecaySpeed = 1.25;
		inertia = 1.2;
		aimTransitionSpeed = 0.5;
		dexterity = 1;
		ace_overheating_mrbs = 100000;
		handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\M58S\data\anims\M58_handanim.rtm"};
		reloadAction = "TCP_GestureReloadSRS99";
		magazineWell[] = {"cra_magwell_4rd_127x99","cra_magwell_srs99am"};
		class LinkedItems
		{
			class LinkedItemsOptic
			{
				slot = "CowsSlot";
				item = "optic_KHS_old";
			};
		};
		class Library
		{
			libTextDesc = "An experimental Sniper Rifle developed by local engineers of the Insurrection. It appears to be a converted turret from a Springbok APC, sanded down and fitted with a new stock and scope. It is chambered in 12.7x99mm, and is capable of penetrating most armor.";
		};
		modes[] = {"Single"};

		class Single: Mode_SemiAuto
		{
			sounds[]=
			{
				"StandardSound"
			};
			class BaseSoundModeType{};
			class StandardSound: BaseSoundModeType
			{
				soundsetshot[] = {"WBK_TKE_MDsniper_SoundSet","DMR05_tail_SoundSet","DMR05_InteriorTail_SoundSet"};
			};
			reloadTime = 2;
			dispersion = 0.000075;
			soundContinuous = 0;

			minRange = 2;
			minRangeProbab = 0.5;
			midRange = 200;
			midRangeProbab = 0.7;
			maxRange = 400;
			maxRangeProbab = 0.3;
			aiRateOfFire = 3;
			aiRateOfFireDistance = 500;
		};

		class single_medium_optics1: Single {
			showToPlayer = 0;
			requiredOpticType = 1;

            minRange = 2;
			minRangeProbab = 0.2;
			midRange = 450;
			midRangeProbab = 0.7;
			maxRange = 600;
			maxRangeProbab = 0.2;
			aiRateOfFire = 3;
			aiRateOfFireDistance = 600;
		};

        class single_far_optics2: single_medium_optics1 {
			showToPlayer = 0;
            requiredOpticType = 2;

            minRange = 100;
			minRangeProbab = 0.2;
			midRange = 1200;
			midRangeProbab = 0.6;
			maxRange = 2100;
			maxRangeProbab = 0.3;
			aiRateOfFire = 7;
			aiRateOfFireDistance = 1000;
		};

		class GunParticles {
			class FirstEffect {
				effectName=QGVAR(nt_smoke);
				directionName = "Konec hlavne";
				positionName = "Usti hlavne";
			};
		};
	};
};
