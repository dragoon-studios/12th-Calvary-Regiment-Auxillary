class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class OPTRE_M44_Lykoi_Semi_Disposable_AT;
	class GWEAPON(m44): OPTRE_M44_Lykoi_Semi_Disposable_AT {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(m44);
		displayName = "[12th] M44 Lykoi Semi-Disposal Launcher";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(M44_Lykoi_AA),QGMAG(M44_Lykoi_HE),QGMAG(M44_Lykoi_HEAT)};
	};
};
