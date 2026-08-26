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
	class srifle_EBR_F;
	class GWEAPON(microkalash): srifle_EBR_F
	{
		author = AUTHOR;
		baseWeapon = QGWEAPON(microkalash);
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] Mini-K Hunter";
		recoil = "recoil_smg_02";
		handAnim[] = {"OFP2_ManSkeleton","\A3\Weapons_F_Exp\Rifles\AKS\Data\Anim\aks.rtm"};
		reloadAction = "GestureReloadAKS";
		model = "\A3\Weapons_F_Exp\Rifles\AKS\AKS_F.p3d";
		hiddenSelections[] = {"camo_1","camo_2"};
		hiddenSelectionsTextures[] = {QPATHTOF(data\vanillareskin\minik1.paa),QPATHTOF(data\vanillareskin\mink2.paa)};
		class LinkedItems
		{
			class LinkedItemsOptic
			{
				slot = "CowsSlot";
				item = "";
			};
		};
	};
	class arifle_TRG21_F;
	class GWEAPON(trg21): arifle_TRG21_F
	{
		author = AUTHOR;
		baseWeapon = QGWEAPON(trg21);
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] Kestrel Bullpup Rifle";
		hiddenSelections[] = {"camo"};
		magazineWell[] = {"AK_762x39","CBA_762x39_AK","CBA_762x39_RPK"};
		magazines[] = {"30Rnd_762x39_Mag_F","30Rnd_762x39_Mag_Green_F","30Rnd_762x39_Mag_Tracer_F","30Rnd_762x39_Mag_Tracer_Green_F"};
		hiddenSelectionsTextures[] = {QPATHTOF(data\vanillareskin\kestrel.paa)};
	};
	class srifle_DMR_07_blk_F;
	class GWEAPON(pruner): srifle_DMR_07_blk_F
	{
		discreteDistance[] = {100,200};
		discreteDistanceInitIndex = 0;
		author = "FreeBird0964, Modified by WebKnight";
		picture = "\z\cra\addons\weapons\militiaweapons\icons\Volk.paa";
		magazines[] = {"10Rnd_Mk14_762x51_Mag","20Rnd_650x39_Cased_Mag_F"};
		magazineWell[] = {"M14_762x51","CBA_762x51_M14"};
		model=QPATHTOF(data\models\Volkssturmgewehr.p3d);
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {QPATHTOF(data\models\volkSturmGewerhtex_CO.paa)};
		hiddenSelectionsMaterials[] = {};
		selectionfireanim="muzzleFlash";
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			QPATHTOF(animations\Volk_Idle.rtm)
		};
		displayName = "[12th] Deerfield";
		baseWeapon = QGWEAPON(pruner);
	    reloadAction = "WBK_Volk_Reload";
		muzzles[]=
		{
			"this"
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
				item = "TCP_muzzle_brake_762_03";
			};
		};
	};

	class GWEAPON(ppsh): arifle_AKS_F
	{
		discreteDistance[] = {100,200};
		discreteDistanceInitIndex = 0;
		author = "WebKnight";
		picture = "\z\cra\addons\weapons\militiaweapons\icons\PPSH.paa";
		magazines[] = {"30Rnd_762x39_Mag_F","30Rnd_762x39_Mag_Green_F","30Rnd_762x39_Mag_Tracer_F","30Rnd_762x39_Mag_Tracer_Green_F"};
		magazineWell[] = {"AK_762x39","CBA_762x39_AK","CBA_762x39_RPK"};
		model="\z\cra\addons\weapons\militiaweapons\data\ppsh\PPSH_MP_41.p3d";
		selectionfireanim="muzzleFlash";
		class WeaponSlotsInfo
		{
			allowedSlots[] = {901};
			mass = 92;
			class CowsSlot: asdg_OpticRail1913
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
		};
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			QPATHTOF(animations\MP41R_Idle.rtm)
		};
		displayName = "[12th] Zagorsk Typewriter";
		baseWeapon = QGWEAPON(ppsh);
	    reloadAction = "WBK_MP41r_Reload";
		muzzles[]=
		{
			"this"
		};
		class Single: Mode_SemiAuto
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
				soundSetShot[] = {"TCP_M7_Shot_SoundSet","TCP_M7_tail_SoundSet","TCP_M7_InteriorTail_SoundSet"};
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
				"StandardSound"
			};
			class BaseSoundModeType
			{
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[] = {"TCP_M7_Shot_SoundSet","TCP_M7_tail_SoundSet","TCP_M7_InteriorTail_SoundSet"};
			};
			reloadTime = 0.0631;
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
	class sgun_HunterShotgun_01_F;
	class UGL_F;
	class GWEAPON(db): sgun_HunterShotgun_01_F
	{
		discreteDistance[] = {100};
		dispersion = 0;
		author = "WebKnight";
		picture = "\z\cra\addons\weapons\militiaweapons\icons\shawty.paa";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\z\cra\addons\weapons\militiaweapons\data\db\m30drilling_tex_CO.paa"};
		magazines[] = {"2Rnd_12Gauge_Pellets","2Rnd_12Gauge_Slug"};
		magazineWell[] = {QGMAGWELL(8Rnd_12Gauge)};
		model="\z\cra\addons\weapons\militiaweapons\data\db\M30Drilling.p3d";
		selectionfireanim="muzzleFlash";
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			QPATHTOF(animations\M30_Idle.rtm)
		};
		displayName = "[12th] Double Barrel Shotgun";
		baseWeapon = QGWEAPON(db);
	    reloadAction = "WBK_M30Drilling_Reload";
		muzzles[]=
		{
			"this"
		};
		class Single: Mode_SemiAuto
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
				soundSetShot[] = {"OPTRE_Shotgun_SoundSet","M320_Tail_SoundSet","M320_InteriorTail_SoundSet"};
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
	};
	class GWEAPON(db_sawedoff): GWEAPON(db)
	{
		model="\z\cra\addons\weapons\militiaweapons\data\db\M30Drilling_sawedOff.p3d";
		hiddenSelectionsTextures[] = {"z\cra\addons\weapons\militiaweapons\data\db\m30drillingsawnofftex_CO.paa"};
		displayName = "[12th] Double Barrel Shotgun (Sawed Off)";
		baseWeapon = QGWEAPON(db_sawedoff);
	};
	class GWEAPON(huntingrifle): arifle_AKS_F
	{
		recoil = "recoil_dmr_05";
		discreteDistance[] = {100};
		discreteDistanceInitIndex = 0;
		author = "BND - Nobbles Actual, Modified by WebKnight";
		model="\z\cra\addons\weapons\militiaweapons\data\huntingrifle\Volkssturmgewehr_2.p3d";
		selectionfireanim="muzzleFlash";
		class WeaponSlotsInfo
		{
			allowedSlots[] = {901};
			mass = 92;
			class CowsSlot: asdg_OpticRail1913
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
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
				item = "OPTRE_BR45_Scope";
			};
			class LinkedItemsUnder
			{
				slot = "UnderBarrelSlot";
				item = "TCP_bipod_01";
			};
		};
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			"\A3\Weapons_F_Mark\LongRangeRifles\DMR_06\data\Anim\DMR_06.rtm"
		};
		displayName = "[12th] Hunting Rifle";
		baseWeapon = QGWEAPON(huntingrifle);
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(BTHP)};
		magazines[] = {QGMAG(15rd_762x51)};
	    reloadAction = "WBK_Volk_Rifle_Reload";
		muzzles[]={"this"};
		reloadMagazineSound[] = {QPATHTOF(data\sounds\Volk_Rifle_Reload.ogg),0.56234133,1,20};
		modes[] = {"Single"};
		class Single: Mode_SemiAuto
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
				soundSetShot[] = {"WBK_TKE_MAWV2_SoundSet"};
			};
			reloadTime = 1.7;
			recoil = "recoil_single_dmr";
			recoilProne = "recoil_single_prone_dmr";
			dispersion = 0;
			minRange=10;
			minRangeProbab=0.30000001;
			midRange=200;
			midRangeProbab=0.69999999;
			maxRange=550;
			maxRangeProbab=0.050000001;
			aiDispersionCoefX=0;
			aiDispersionCoefY=0;
			aiRateOfFire=2;
			aiRateOfFireDistance=500;
		};
		class single_medium_optics1: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 8;
			aiRateOfFireDistance = 700;
		};
		class single_medium_optics2: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
		};
		class single_far_optics1: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
		};
		class fullauto_medium: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 0.0049999999;
			aiRateOfFireDistance = 500;
			aiBurstTerminable = 1;
		};
	};
	// class GWEAPON(sweeper): GWEAPON(greaser)
	// {
	// 	picture = "\z\cra\addons\weapons\militiaweapons\icons\reising.paa";
	// 	magazines[] = {"cra_mag_60Rnd_5x23_Mag"};
	// 	magazineWell[] = {};
	// 	handAnim[]=
	// 	{
	// 		"OFP2_ManSkeleton",
	// 		"\z\cra\addons\weapons\militiaweapons\animations\M50_Idle.rtm"
	// 	};
	// 	model="\z\cra\addons\weapons\militiaweapons\data\models\M50.p3d";
	// 	hiddenSelections[] = {"camo"};
	// 	hiddenSelectionsTextures[] = {QPATHTOF(data\models\ReisingM50_CO.paa)};
	// 	displayName = "[12th] Reising M50";
	// 	baseWeapon = QGWEAPON(sweeper);
	// 	reloadAction = "WBK_M50_Reload";
	// 	scope = 0;
	// 	class Single: Mode_SemiAuto
	// 	{
	// 		sounds[]=
	// 		{
	// 			"StandardSound"
	// 		};
	// 		class BaseSoundModeType
	// 		{
	// 		};
	// 		class StandardSound: BaseSoundModeType
	// 		{
	// 			soundSetShot[]=
	// 			{
	// 				"WBK_MP3008_SoundSet","SMGSting_Tail_SoundSet","SMGSting_InteriorTail_SoundSet"
	// 			};
	// 		};
	// 		reloadTime = 0.025;
	// 		recoil = "recoil_single_primary_3outof10";
	// 		recoilProne = "recoil_single_primary_prone_3outof10";
	// 		dispersion = 0;
	// 		minRange=50;
	// 		minRangeProbab=0.30000001;
	// 		midRange=200;
	// 		midRangeProbab=0.69999999;
	// 		maxRange=350;
	// 		maxRangeProbab=0.050000001;
	// 		aiDispersionCoefX=0;
	// 		aiDispersionCoefY=0;
	// 		aiRateOfFire=2;
	// 		aiRateOfFireDistance=500;
	// 	};
	// 	class FullAuto: Mode_FullAuto
	// 	{
	// 		sounds[]=
	// 		{
	// 			"StandardSound"
	// 		};
	// 		class BaseSoundModeType
	// 		{
	// 		};
	// 		class StandardSound: BaseSoundModeType
	// 		{
	// 			soundSetShot[]=
	// 			{
	// 				"WBK_MP3008_SoundSet","SMGSting_Tail_SoundSet","SMGSting_InteriorTail_SoundSet"
	// 			};
	// 		};
	// 		reloadTime = 0.09;
	// 		recoil = "recoil_auto_primary_3outof10";
	// 		recoilProne = "recoil_auto_primary_prone_3outof10";
	// 		dispersion = 0;
	// 		minRange=0;
	// 		minRangeProbab=0.1;
	// 		midRange=25;
	// 		midRangeProbab=0.69999999;
	// 		maxRange=70;
	// 		maxRangeProbab=0.050000001;
	// 		aiRateOfFire=0.0049999999;
	// 		aiRateOfFireDistance=70;
	// 		aiDispersionCoefY=3;
	// 		aiDispersionCoefX=2;
	// 	};
	// 	class single_medium_optics1: FullAuto
	// 	{
	// 		showToPlayer = 0;
	// 		dispersion = 0.00087;
	// 		aiRateOfFire = 8;
	// 		aiRateOfFireDistance = 700;
	// 	};
	// 	class single_medium_optics2: FullAuto
	// 	{
	// 		showToPlayer = 0;
	// 		dispersion = 0.00087;
	// 		aiRateOfFire = 5;
	// 		aiRateOfFireDistance = 500;
	// 	};
	// 	class single_far_optics1: FullAuto
	// 	{
	// 		showToPlayer = 0;
	// 		dispersion = 0.00087;
	// 		aiRateOfFire = 5;
	// 		aiRateOfFireDistance = 500;
	// 	};
	// 	class fullauto_medium: FullAuto
	// 	{
	// 		showToPlayer = 0;
	// 		dispersion = 0.00087;
	// 		aiRateOfFire = 0.0049999999;
	// 		aiRateOfFireDistance = 500;
	// 		aiBurstTerminable = 1;
	// 	};
	// };
	class GWEAPON(jonhson_rifle): arifle_AKS_F
	{
		recoil = "recoil_dmr_03";
		discreteDistance[] = {100,200,300,400};
		discreteDistanceInitIndex = 0;
		author = "WebKnight";
		picture = "\z\cra\addons\weapons\militiaweapons\icons\jonhson.paa";
		magazines[] = {"cra_mag_8Rnd_127x30_46"};
		magazineWell[] = {"cra_magwell_8Rnd_127x30_46"};
		model="\z\cra\addons\weapons\militiaweapons\data\ncnr\JonhsonRifle.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {QPATHTOF(data\ncnr\honshonRifle_CO.paa)};
		selectionfireanim="muzzleFlash";
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			"\z\cra\addons\weapons\militiaweapons\animations\Jonhson_Idle.rtm"
		};
		displayName = "[12th] New Carthage Naval Rifle";
		baseWeapon = QGWEAPON(jonhson_rifle);
	    reloadAction = "WBK_Jonhson_Reload";
		muzzles[]=
		{
			"this"
		};
		modes[] = {"Single"};
		class WeaponSlotsInfo
		{
			allowedSlots[] = {901};
			mass = 92;
			class CowsSlot: asdg_OpticRail1913
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
			class UnderBarrelSlot: asdg_UnderSlot
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
		};
		class Single: Mode_SemiAuto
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
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
			reloadTime = 0.2;
			recoil = "recoil_single_ebr";
			recoilProne = "recoil_single_prone_ebr";
			dispersion = 0;
			minRange=10;
			minRangeProbab=0.30000001;
			midRange=200;
			midRangeProbab=0.69999999;
			maxRange=550;
			maxRangeProbab=0.050000001;
			aiDispersionCoefX=0;
			aiDispersionCoefY=0;
			aiRateOfFire=2;
			aiRateOfFireDistance=500;
		};
		class single_medium_optics1: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 8;
			aiRateOfFireDistance = 700;
		};
		class single_medium_optics2: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
		};
		class single_far_optics1: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
		};
		class fullauto_medium: Single
		{
			showToPlayer = 0;
			dispersion = 0.00087;
			aiRateOfFire = 0.0049999999;
			aiRateOfFireDistance = 500;
			aiBurstTerminable = 1;
		};
	};
	class TKE_MDPistolBlack;
	class GWEAPON(pdfrm): TKE_MDPistolBlack
	{
		baseWeapon = QGWEAPON(pdfrm);
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] Personal Defense Firearm";
		magazines[] = {QGMAG(12rnd_10x31)};
		magazineWell[] = {QGMAGWELL(12rnd_10x31)};
	};
	class optre_hgun_comet_F;
	class optre_hgun_comet_gold_F;
	class GWEAPON(comet): optre_hgun_comet_F
	{
		baseWeapon = QGWEAPON(comet);
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] Comet Pistol";
		magazines[] = {QGMAG(4rd_145x114_APFSDS)};
		magazineWell[] = {QGMAGWELL(4rd_127x99),QGMAGWELL(srs99am)};
	};
	class GWEAPON(comet_gold): optre_hgun_comet_gold_F
	{
		baseWeapon = QGWEAPON(comet_gold);
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] Comet Pistol (Gold)";
		magazines[] = {QGMAG(4rd_145x114_APFSDS)};
		magazineWell[] = {QGMAGWELL(4rd_127x99),QGMAGWELL(srs99am)};
	};

	class GWEAPON(mp50): arifle_AKS_F
	{
		discreteDistance[] = {100,200};
		discreteDistanceInitIndex = 0;
		model=QPATHTOF(data\mp40\mp40.p3d);
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\z\cra\addons\weapons\militiaweapons\data\mp40\MP41_CO.paa"};
		hiddenSelectionsMaterials[] = {};
		selectionfireanim="muzzleFlash";
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			"\z\cra\addons\weapons\militiaweapons\data\mp40\MP41_Idle.rtm"
		};
		displayName = "[12th] MP-50";
		magazineWell[] = {"MX_65x39","MX_65x39_Large","CBA_65x39_MX","CBA_65x39_MX_XL"};
		baseWeapon = QGWEAPON(mp50);
		muzzles[]=
		{
			"this"
		};
		class Single: Mode_SemiAuto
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
				SoundSetShot[] = {"SMGPDW2000_Shot_SoundSet","SMGPDW2000_Tail_SoundSet","SMGPDW2000_InteriorTail_SoundSet"};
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
				"StandardSound"
			};
			class BaseSoundModeType
			{
			};
			class StandardSound: BaseSoundModeType
			{
				SoundSetShot[] = {"SMGPDW2000_Shot_SoundSet","SMGPDW2000_Tail_SoundSet","SMGPDW2000_InteriorTail_SoundSet"};
			};
			reloadTime = 0.12;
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
};
