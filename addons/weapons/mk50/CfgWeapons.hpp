class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class WSD_Mk50Knockout;
	class WSD_Mk50Sidekick;
	class GWEAPON(mk50): WSD_Mk50Knockout {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(mk50);
		displayName = "[12th] Mk50 Knockout 10x31mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(12rnd_10x31)};
		magazineWell[] = {QGMAGWELL(12rnd_10x31)};
	};
	class GWEAPON(mk50_sidekick): WSD_Mk50Sidekick {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(mk50_sidekick);
		displayName = "[12th] Mk50 Sidekick 10x31mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(12rnd_10x31)};
		magazineWell[] = {QGMAGWELL(12rnd_10x31)};
	};
};
