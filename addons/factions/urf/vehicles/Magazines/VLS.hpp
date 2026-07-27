

	class GVAR(VLS_mag): VehicleMagazine
	{
		author = AUTHOR;
		scope = 2;
		displayName = "VLS Magazine";
		ammo = QGVAR(VLS_ammo);
		initSpeed = 45;
		maxLeadSpeed = 301.3889;
		count = 4;
		nameSound = "missiles";
	};

class PylonRack_4Rnd_BombDemine_01_F;
class GVAR(Dronebomb_mag): PylonRack_4Rnd_BombDemine_01_F
{
	displayName = "Drone Bombs";
	displayNameShort = "Drone Bombs";
	ammo = QGVAR(Dronebomb);
	count = 8;
	descriptionShort = "Bombs used by drones for demolition and area denial.";
	hardpoints[] = {QGVAR(Missiles)};
	pylonWeapon = QGVAR(Dronebomb_Weapon);
};
