class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class OPTRE_UnguidedLauncher_Base;
	class OPTRE_M41_SSR: OPTRE_UnguidedLauncher_Base {
		class Direct;
		class TopDown;
	};
	class GWEAPON(spnkr): OPTRE_M41_SSR
	{
		author=AUTHOR;
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M41 SSR MAV/AW";
		baseWeapon=QGWEAPON(spnkr);
		magazineWell[]= {QGMAGWELL(spnkr)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		lockedTargetSound[] = {"\z\cra\addons\weapons\sounds\launchers\locked.wss",0.316228,2.5};
		lockingTargetSound[] = {"\z\cra\addons\weapons\sounds\launchers\locking.wss",0.316228,1};
		class Direct: Direct
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_SPNKR_SoundSet","Launcher_RPG32_Tail_SoundSet"};
			};
		};
		class TopDown: TopDown
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_SPNKR_SoundSet","Launcher_RPG32_Tail_SoundSet"};
			};
		};
	};
};
