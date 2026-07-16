class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class OPTRE_M250;
	class GWEAPON(m250): OPTRE_M250
	{
		author = AUTHOR;
		scope = 2;
		scopeArsenal = 2;
		displayName = "[12th] M250";
		baseWeapon = QGWEAPON(m250);
		magazines[] = {QGMAG(50Rnd_127x99_Box)};
		magazineWell[] = {QGMAGWELL(50Rnd_127x99_Box)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
};
