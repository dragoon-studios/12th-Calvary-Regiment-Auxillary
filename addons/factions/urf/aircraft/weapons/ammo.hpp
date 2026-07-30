	class B_20mm;
    class GVAR(Pelican_Cannon_Light_Ammo): B_20mm
	{
		caliber = 1.9;
		hit = 85;
		indirecthit = 30;
		indirecthitRange = 1;
		aiAmmoUsageFlags = 960;
		CraterEffects = "DeminingExplosiveCrater";
        explosive = 0.1;
		SoundSetExplosion[] = {"CRA_RocketExp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
	};
    class GVAR(Pelican_Cannon_Heavy_Ammo): GVAR(Pelican_Cannon_Light_Ammo)
    {
        caliber = 2.5;
        hit = 100;
        indirecthit = 50;
        indirecthitRange = 1.5;
        aiAmmoUsageFlags = "256";
        effectfly = "CRA_Rocket_effect_Yellow_fly";
		SoundSetExplosion[] = {"CRA_RocketExp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
    };

	class B_30mm_AP_Tracer_Green;
	class GVAR(Pelican_Cannon_AP_Ammo): B_30mm_AP_Tracer_Green
	{
		hit = 20;
		caliber = 30;
		warheadName = "AP";
	};
    class Sh_120mm_HEAT_MP;
	class GVAR(Pelican_Dumbrocket): Sh_120mm_HEAT_MP
	{
		cost=1;
		hit = 150;
		indirectHit = 100;
		indirectHitRange=2;
		thrust=520;
		thrustTime=5;
		timeToLive=20;
		allowAgainstInfantry = 1;
		explosionEffects = "GrenadeExplosion";
		CraterEffects = "GrenadeCrater";
        airFriction = 0.000275;
        simulation = "shotbullet";
        typicalSpeed = 100;
        warheadName = "TandemHEAT";
        submunitionInitSpeed = 100;
        submunitionParentSpeedCoef = 0;
        submunitionDirectionType = "SubmunitionModelDirection";
        submunitionInitialOffset[] = {0,0,-0.2};
        submunitionAmmo = "ammo_Penetrator_105mm";
        effectfly = "CRA_Rocket_effect_Red_fly";
		SoundSetExplosion[] = {"CRA_RocketExp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
        model = "\A3\weapons_f_tank\Launchers\VORONA\Vorona_missile_he_fly.p3d";

		class CamShakeExplode
		{
			power=10;
			duration=1;
			frequency=20;
			distance = 20.554;
		};
		class CamShakeFire
		{
			power=3;
			duration=0.5;
			frequency=20;
			distance = 20.554;
		};
		class CamShakeHit
		{
			power=10;
			duration=1;
			frequency=20;
			distance = 20.554;
		};
		class CamShakePlayerFire
		{
			power=0.05;
			duration=0.5;
			frequency=20;
			distance = 1;
		};
	};
	class Mine_155mm_AMOS_range;
	class GVAR(Pelican_Rocket_MineCluster): Mine_155mm_AMOS_range
	{
		cost = 1;
		submunitionAmmo = "Mo_ClassicMineRange";
		submunitionConeAngle = 30;
		submunitionConeType[] = {"randomcenter",3};
		effectFly = "CRA_Rocket_effect_Orange_fly";
		aiAmmoUsageFlags = 960;
		triggerDistance = 75;
		simulation = "shotSubmunitions";
		model = "\A3\weapons_f_sams\Ammo\Missile_SAM_04_fly_F.p3d";
		allowAgainstInfantry = 1;
	};
	class GVAR(Pelican_Rocket_ATMineCluster): GVAR(Pelican_Rocket_MineCluster)
	{
		cost = 1;
		submunitionAmmo = "Mo_ATMineRange";
		submunitionConeAngle = 30;
		submunitionConeType[] = {"randomcenter",12};
		effectFly = "CRA_Rocket_effect_Green_fly";
		triggerDistance = 100;
		aiAmmoUsageFlags = 960;
		simulation = "shotSubmunitions";
		model = "\A3\weapons_f_sams\Ammo\Missile_SAM_03_fly_F.p3d";
		allowAgainstInfantry = 1;
	};
	class ammo_Missile_AA_R73;
	class GVAR(AA_Base_Ammo): ammo_Missile_AA_R73
	{
		class Components;
	};
    class GVAR(AA_Missile_Ammo): GVAR(AA_Base_Ammo)
    {
		model = "\A3\weapons_f_epc\Ammo\Missile_AA_03_F.p3d";
        effectsMissile="CRA_Missile_effect_Orange_Trail"; 
		maneuvrability=20;
		sideAirFriction=0.18000001;
		hit = 200;
		indirectHit=100;
		thrust=220;
		thrustTime=5;
		timeToLive=20;
		irLock=1;
		airlock = 1;
		laserLock=1;
		cmimmunity = 0.8;
		missileLockMaxDistance = 5500;
		missileLockMinDistance = 50;
		missileLockMaxSpeed = 1200;
		missileLockCone	= 180;
		weaponLockDelay = 0.5;
        aiAmmoUsageFlags = "256";
		SoundSetExplosion[] = {"CRA_RocketExp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
		class Components: Components
		{
			class SensorsManagerComponent
			{
				class Components
				{
					class IRSensorComponent: SensorTemplateIR
					{
						class AirTarget
						{
							minRange=10;
							maxRange=7000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						class GroundTarget
						{
							minRange=500;
							maxRange=7000;
							objectDistanceLimitCoef=-1;
							viewDistanceLimitCoef=-1;
						};
						angleRangeHorizontal=270;
						angleRangeVertical=270;
						minTrackableATL=1;
						maxTrackableATL=1e+010;
					};
				};
			};
		};
    };
