class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_launch_M319;
	class GWEAPON(m319): TCP_launch_M319
	{
		author = AUTHOR;
		displayname = "[12th] M319 IGL";
		baseWeapon = QGWEAPON(m319);
		scope = 2;
		magazines[] = {QGMAG(1rnd_shell_HE)};
		magazineWell[] = {QGMAGWELL(m139)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
};
