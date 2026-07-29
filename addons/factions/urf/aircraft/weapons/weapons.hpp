class ACE_gatling_20mm_Comanche;
class GVAR(Pelican_Cannon): ACE_gatling_20mm_Comanche
{
	displayName = "Pelican Light Cannon";
	magazines[] = {QGVAR(Pelican_Cannon_Light_Mag),QGVAR(Pelican_Cannon_AP_Mag),QGVAR(Pelican_Cannon_Heavy_Mag)};
	maxZeroing = 500;
    modes[]=
	{
		"manual",
		"close",
		"short",
		"medium",
		"far"
	};
	class GunParticles
	{
	};
	class manual: CannonCore
	{
		displayName="[SOB] Pelican Main Cannons";
		autoFire=1;
		sounds[]=
		{
			"StandardSound"
		};
		class StandardSound
		{
		soundsetshot[] = {"TKE_AutoCanon_SoundSet","Autocannon30mmBody_tail_SoundSet"};
		};
		reloadTime=0.55000001;
		dispersion=0.0006;
		soundContinuous=0;
		showToPlayer=1;
		burst=1;
		aiRateOfFire=0.8;
		aiRateOfFireDistance=50;
		minRange=1;
		minRangeProbab=0.0099999998;
		midRange=2;
		midRangeProbab=0.0099999998;
		maxRange=3;
		maxRangeProbab=0.0099999998;
		textureType="fullAuto";
	};
	class close: manual
	{
		showToPlayer=0;
		dispersion=0.0006;
		burst=5;
		burstRangeMax=20;
		aiBurstTerminable=1;
		aiRateOfFire=0.25;
		aiRateOfFireDistance=400;
		aiRateOfFireDispersion=1;
		minRange=0;
		minRangeProbab=0.94999999;
		midRange=200;
		midRangeProbab=0.89999998;
		maxRange=400;
		maxRangeProbab=0.2;
	};
	class short: close
	{
		dispersion=0.0006;
		burstRangeMax=15;
		aiRateOfFire=0.5;
		aiRateOfFireDistance=600;
		aiRateOfFireDispersion=1;
		minRange=300;
		minRangeProbab=0.55000001;
		midRange=400;
		midRangeProbab=0.40000001;
		maxRange=600;
		maxRangeProbab=0.1;
	};
	class medium: close
	{
		dispersion = 0.0045;
		burstRangeMax=10;
		aiRateOfFire=1;
		aiRateOfFireDistance=900;
		aiRateOfFireDispersion=2;
		minRange=500;
		minRangeProbab=0.25;
		midRange=700;
		midRangeProbab=0.2;
		maxRange=900;
		maxRangeProbab=0.1;
	};
	class far: close
	{
		dispersion = 0.0065;
		burstRangeMax=10;
		aiRateOfFire=1;
		aiRateOfFireDistance=1500;
		aiRateOfFireDispersion=4;
		minRange=800;
		minRangeProbab=0.15000001;
		midRange=1000;
		midRangeProbab=0.1;
		maxRange=1500;
		maxRangeProbab=0.0099999998;
 	};
};	

class MGun;
class LMG_RCWS: MGun {
	class manual;
	class close;
	class short;
	class medium;
	class far;
};
class GVAR(Pelican_Dumbrocket_Weapon): LMG_RCWS
{
	magazines[] = {QGVAR(Pelican_Dumbrocket_Mag),QGVAR(Pelican_MineCluster_Mag),QGVAR(Pelican_ATMineCluster_Mag)};
	displayName = "Pelican Micro Rockets";
	ballisticsComputer = 2;
	aiDispersionCoefX = 0.5;
	aiDispersionCoefY = 0.5;
	magazineReloadTime = 5;
	class manual: manual
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_MRAWS_Shot_SoundSet","Launcher_MRAWS_Tail_SoundSet"};
		};
		reloadTime=0.5;
		dispersion = 0.12;
		minRange = 0;
		midRange = 1;
		maxRange = 2;
	};
	class close: close
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_MRAWS_Shot_SoundSet","Launcher_MRAWS_Tail_SoundSet"};
		};
		reloadTime=0.5;
		dispersion = 0.12;
		minRange = 0;
		midRange = 75;
		maxRange = 150;
	};
	class short: short
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_MRAWS_Shot_SoundSet","Launcher_MRAWS_Tail_SoundSet"};
		};
		reloadTime=0.5;
		dispersion = 0.12;
		minRange = 100;
		midRange = 150;
		maxRange = 200;
	};
	class medium: medium
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_MRAWS_Shot_SoundSet","Launcher_MRAWS_Tail_SoundSet"};
		};
		reloadTime=0.5;
		dispersion = 0.12;
		minRange = 150;
		midRange = 200;
		maxRange = 250;
	};
	class far: far
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_MRAWS_Shot_SoundSet","Launcher_MRAWS_Tail_SoundSet"};
		};
		reloadTime = 0.1;
		dispersion = 0.12;
		minRange = 200;
		midRange = 250;
		maxRange = 300;
	};
};
class weapon_R73Launcher;
class GVAR(AA_Missile_Launcher): weapon_R73Launcher
{
	scope = 2;
	displayName = "Air-to-Air Missile Launcher";
	displayNameShort = "A2A";
	Magazines[] = {QGVAR(AA_Missile_Mag),QGVAR(AA_Missile_Mag_6rd),QGVAR(AA_Missile_Mag_Pylon),QGVAR(AA_Missile_Mag_8rd_Pylon)};
	weaponLockDelay=0.2;
	missileLockMaxDistance = 4000;
	missileLockMinDistance = 50;
	missileLockMaxSpeed = 1200;
	missileLockMinSpeed = 2;
	missileLockCone	= 180;
};
class OPTRE_Minigun_Pylon_Weapon_HE;
class GVAR(Pelican_Minigun_Weapon): OPTRE_Minigun_Pylon_Weapon_HE
{
	scope = 2;
	displayName = "Pelican Minigun";
	displayNameShort = "Minigun";
	Magazines[] = {QGVAR(Pelican_Minigun_Mag)};
};
