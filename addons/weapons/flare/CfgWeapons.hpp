class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_hgun_Pistol_FlareGun_Black;
	class TCP_hgun_Pistol_FlareGun;
	class GWEAPON(flaregun): TCP_hgun_Pistol_FlareGun {
		displayname = "[12th] Flare Gun";
		baseWeapon = QGWEAPON(flaregun);
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazineWell[] = {QGMAGWELL(m139)};
	};
	class GWEAPON(flaregun_black): TCP_hgun_Pistol_FlareGun_Black {
		displayname = "[12th] Flare Gun (Black)";
		baseWeapon = QGWEAPON(flaregun_black);
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazineWell[] = {QGMAGWELL(m139)};
	};
};
