class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_SMG_M7;
	class GWEAPON(m7): TCP_SMG_M7 {
		author = AUTHOR;
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(m7);
		displayName = "[12th] M7 SMG 5x23mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(48Rnd_5x23_Mag), QGMAG(60Rnd_5x23_Mag)};
		magazineWell[] = {QGMAGWELL(5x23)};
	};
};
