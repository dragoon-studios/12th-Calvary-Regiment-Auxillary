class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_srifle_BR55HB_Nickel;
	class GWEAPON(br55): TCP_srifle_BR55HB_Nickel {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(br55);
		displayName = "[12th] BR55HB SR 9.5mm";
		magazineWell[] = {QGMAGWELL(36rd_95x40)};
		magazines[] = {QGMAG(36rd_95x40)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
};
