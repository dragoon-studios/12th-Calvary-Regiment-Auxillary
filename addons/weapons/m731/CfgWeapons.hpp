class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class Rifle_Long_Base_F;
	class TCP_LMG_M731: Rifle_Long_Base_F {
		class FullAuto;
		class FullAuto_Close;
		class FullAuto_Close_Optics;
		class FullAuto_Far_Optics;
		class FullAuto_Medium;
		class FullAuto_Short;
		class FullAutoFast;
	};

	class GWEAPON(M731): TCP_LMG_M731
	{
		author=AUTHOR;
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M731 LMG 7.62mm";
		baseWeapon=QGWEAPON(M731);
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51),QGMAGWELL(60rd_762x51),QGMAGWELL(100rd_762x51),QGMAGWELL(200rd_762x51)};
		magazines[] = {QGMAG(100rd_762x51)};
		class FullAuto: FullAuto
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close: FullAuto_Close
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close_Optics: FullAuto_Close_Optics
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Far_Optics: FullAuto_Far_Optics
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Medium: FullAuto_Medium
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Short: FullAuto_Short
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
		class FullAutoFast: FullAutoFast
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_M731_SoundSet","TCP_M731_tail_SoundSet","TCP_M731_InteriorTail_SoundSet"};
			};
		};
	};
};
