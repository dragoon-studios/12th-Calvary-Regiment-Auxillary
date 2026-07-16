class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class OPTRE_M45;
	class GWEAPON(m45): OPTRE_M45 {
		scope = 2;
		scopeArsenal = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(m45);
		displayName = "[12th] M45 12G";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazineWell[] = {QGMAGWELL(8Rnd_12Gauge)};
		magazines[] = {QGMAG(8Rnd_12Gauge_Slug)};
	};
};
