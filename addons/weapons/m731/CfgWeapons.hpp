class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_LMG_M731;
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
	};
};
