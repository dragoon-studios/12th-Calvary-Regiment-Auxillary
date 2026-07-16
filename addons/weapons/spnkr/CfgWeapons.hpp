class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class OPTRE_M41_SSR;
	class GWEAPON(spnkr): OPTRE_M41_SSR
	{
		author=AUTHOR;
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M41 SSR MAV/AW";
		baseWeapon=QGWEAPON(spnkr);
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
};
