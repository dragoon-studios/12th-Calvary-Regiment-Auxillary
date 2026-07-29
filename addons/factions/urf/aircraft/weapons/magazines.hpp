class 2000Rnd_20mm_shells;
class GVAR(Pelican_Cannon_Light_Mag): 2000Rnd_20mm_shells
{
	displayName = "Raptor Cannon";
	displayNameShort = "Cannon";
	ammo = QGVAR(Pelican_Cannon_Light_Ammo);
	count = 2000;
    pylonWeapon = QGVAR(Pelican_Cannon);
    hardpoints[] = {"CRA_Pelican"};
};
class GVAR(Pelican_Cannon_Heavy_Mag): 2000Rnd_20mm_shells
{
    displayName = "Raptor Cannon (AA)";
    displayNameShort = "Cannon (AA)";
    ammo = QGVAR(Pelican_Cannon_Heavy_Ammo);
    count = 2000;
    pylonWeapon = QGVAR(Pelican_Cannon);
    hardpoints[] = {"CRA_Pelican"};
};
class GVAR(Pelican_Cannon_AP_Mag): 2000Rnd_20mm_shells
{
    displayName = "Raptor Cannon (AP)";
    displayNameShort = "Cannon (AP)";
    ammo = QGVAR(Pelican_Cannon_AP_Ammo);
    count = 2000;
    pylonWeapon = QGVAR(Pelican_Cannon);
    hardpoints[] = {"CRA_Pelican"};
};
class GVAR(Pelican_Dumbrocket_Mag): VehicleMagazine
{
    count = 14;
    maxLeadSpeed = 41.6667;
    initSpeed = 44;
    descriptionShort = "HEAP Missiles";
    nameSound = "rockets";
    scope = 2;
    ammo = QGVAR(Pelican_Dumbrocket);
    hardpoints[] = {"CRA_Pelican"};
    pylonWeapon = QGVAR(Pelican_Dumbrocket_Weapon);
};
class GVAR(Pelican_MineCluster_Mag): GVAR(Pelican_Dumbrocket_Mag)
{
    descriptionShort = "Mine Cluster";
    ammo = QGVAR(Pelican_Rocket_MineCluster);
    hardpoints[] = {"CRA_Pelican"};
};
class GVAR(Pelican_ATMineCluster_Mag): GVAR(Pelican_Dumbrocket_Mag)
{
    descriptionShort = "AT Mine Cluster";
    ammo = QGVAR(Pelican_Rocket_ATMineCluster);
    hardpoints[] = {"CRA_Pelican"};
};
class magazine_Missile_AA_R73_x1;
class GVAR(AA_Missile_Mag): magazine_Missile_AA_R73_x1
{
    ammo = QGVAR(AA_Missile_Ammo);
    count = 2;
    scope = 2;
    displayName = "Air-to-Air Missile Magazine";
    displayNameShort = "A2A";
};

class GVAR(AA_Missile_Mag_6rd):GVAR(AA_Missile_Mag)
{
    count = 6;
};

class GVAR(AA_Missile_Mag_Pylon): magazine_Missile_AA_R73_x1
{
    ammo = QGVAR(AA_Missile_Ammo);
    count = 2;
    scope = 2;
    displayName = "Air-to-Air Missile Magazine";
    displayNameShort = "A2A";
    hardpoints[]= {"CRA_Pelican"};
    pylonWeapon = QGVAR(AA_Missile_Launcher);
};
class GVAR(AA_Missile_Mag_8rd_Pylon): GVAR(AA_Missile_Mag_Pylon)
{
    count = 8;
};
class OPTRE_Minigun_Pylon_HE_x1000_Magazine;
class GVAR(Pelican_Minigun_Mag): OPTRE_Minigun_Pylon_HE_x1000_Magazine
{
    ammo = QGVAR(Pelican_Minigun_Ammo);
    count = 1000;
    scope = 2;
    displayName = "Minigun Magazine";
    displayNameShort = "Minigun";
    hardpoints[]= {"CRA_Pelican"};
    pylonWeapon = QGVAR(Pelican_Minigun_Weapon);
};
