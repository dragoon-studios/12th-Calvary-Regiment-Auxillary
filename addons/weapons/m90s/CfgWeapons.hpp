class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class sgun_HunterShotgun_01_F;
	class UGL_F;
	class GWEAPON(m90s): sgun_HunterShotgun_01_F
	{
		discreteDistance[] = {100};
		dispersion = 0;
		author = AUTHOR;
		magazines[] = {"2Rnd_12Gauge_Pellets","2Rnd_12Gauge_Slug"};
		magazineWell[] = {QGMAGWELL(8Rnd_12Gauge)};
		model=QPATHTOF(m90s.p3d);
		selectionfireanim="muzzleFlash";
		handAnim[]=
		{
			"OFP2_ManSkeleton",
			"\z\cra\addons\weapons\militiaweapons\animations\M30_Idle.rtm"
		};
		displayName = "[12th] M90S-Heavy Double Barrel";
		baseWeapon = QGWEAPON(m90s);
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
};
