class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_hgun_Pistol_M6C2;
	class TCP_hgun_Pistol_M6G;
	class TCP_hgun_Pistol_M6G2;
	class TCP_arifle_M6J;
	class GWEAPON(M6C2): TCP_hgun_Pistol_M6C2 {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6C2);
		displayName = "[12th] M6C2 PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
	};
	class GWEAPON(M6G): TCP_hgun_Pistol_M6G {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6G);
		displayName = "[12th] M6G PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
	};
	class GWEAPON(M6G2): TCP_hgun_Pistol_M6G2 {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6G2);
		displayName = "[12th] M6G2 PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
	};
	class GWEAPON(M6J): TCP_arifle_M6J {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6J);
		displayName = "[12th] M6J PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
	};
};
