class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_srifle_SRS99;
	class GWEAPON(srs99am): TCP_srifle_SRS99
	{
		author = AUTHOR;
		displayName = "[12th] SRS99-AM 12.7mm";
		baseWeapon = QGWEAPON(srs99am);
		scope = 2;
		scopeArsenal = 2;
		magazineWell[] = {QGMAGWELL(4rd_127x99),QGMAGWELL(srs99am)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
};
