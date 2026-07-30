class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class Rifle_Base_F;
	class TCP_srifle_M392: Rifle_Base_F
	{
		class Single;
		class FullAuto;
	};
	class GWEAPON(m392): TCP_srifle_M392 {
		scope = 2;
		scopeArsenal = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(m392);
		displayName = "[12th] M392 DMR 7.62mm";
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(BTHP)};
		magazines[] = {QGMAG(15rd_762x51)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		class Single: Single
		{
			class SilencedSound
			{
				soundSetShot[] = {"CRA_M392_SoundSet","TCP_M392_tail_SoundSet","TCP_M392_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_M392_SoundSet","TCP_M392_tail_SoundSet","TCP_M392_InteriorTail_SoundSet"};
			};
		};
		class FullAuto: FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"CRA_M392_SoundSet","TCP_M392_tail_SoundSet","TCP_M392_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_M392_SoundSet","TCP_M392_tail_SoundSet","TCP_M392_InteriorTail_SoundSet"};
			};
		};
	};
};
