class CfgAmmo {
    class G_40mm_HE;
    class GAMMO(40mm_Mine): G_40mm_HE {
        author = AUTHOR;
        model = "\TCP\Weapons\Ammo\40\HE\mag_40mm_1rnd.p3d";
        submunitionAmmo[] = {"APERSMineDispenser_Deploy",1};
        submunitionConeType[] = {"poissondisccenter",1};
        submunitionCount = 1;
        submunitionDirectionType = "SubmunitionModelDirection";
        submunitionInitialOffset[] = {0,0,-0.5};
        submunitionInitSpeed = 1;
        submunitionParentSpeedCoef = 0;

        aiAmmoUsageFlags = 208;
        allowAgainstInfantry = 1;
        deleteParentWhenTriggered = -1;
        fuseDistance = 0;
        triggerOnImpact = 1;

        airFriction = -0.001;
        typicalSpeed = CONST_GL_SPEED;
        coefgravity = 1;
    };
    class GAMMO(40mm_Cluster_Deploy): G_40mm_HE {
        author = AUTHOR;
        hit = 8;
        indirectHit = 4;
        indirectHitRange = 1.75;
        explosive = 1;
        model = "\TCP\Weapons\Ammo\40\HE\mag_40mm_1rnd.p3d";
        airFriction = -0.001;
        typicalSpeed = 185;
        coefgravity = 1;

        CraterEffects = "GrenadeCrater";
        dangerRadiusHit = 20;
        minDamageForCamShakeHit = 0.25;
        explosionForceCoef = 1.5;
        explosionTime = 0;
        multiSoundHit[] = {"soundHit1",0.25,"soundHit2",0.25,"soundHit3",0.25,"soundHit4",0.25};
        soundHit1[] = {"A3\Sounds_F\arsenal\explosives\Explosion_mini_grenade_01.wss",3.16228,1,1300};
        soundHit2[] = {"A3\Sounds_F\arsenal\explosives\Explosion_mini_grenade_02.wss",3.16228,1,1300};
        soundHit3[] = {"A3\Sounds_F\arsenal\explosives\Explosion_mini_grenade_03.wss",3.16228,1,1300};
        soundHit4[] = {"A3\Sounds_F\arsenal\explosives\Explosion_mini_grenade_04.wss",3.16228,1,1300};
        SoundSetExplosion[] = {"MiniGrenade_Exp_SoundSet","MiniGrenade_Tail_SoundSet","Explosion_Debris_SoundSet"};

        class CamShakeExplode {
            distance = 5;
            duration = 1.2;
            frequency = 20;
            power = 8;
        };

        class CamShakeFire {
            distance = 0;
            duration = 0.2;
            frequency = 20;
            power = 0;
        };

        class CamShakeHit {
            distance = 1;
            duration = 0.4;
            frequency = 20;
            power = 20;
        };

        class CamShakePlayerFire {
            distance = 1;
            duration = 0.1;
            frequency = 20;
            power = 0;
        };
    };
    class B_12Gauge_Pellets_Submunition;
    class GAMMO(40mm_Submunition_Base): B_12Gauge_Pellets_Submunition {
        author = AUTHOR;
        allowAgainstInfantry = 1;
        aiAmmoUsageFlags = 64;
        model = "\TCP\Weapons\Ammo\40\HE\mag_40mm_1rnd.p3d";
        submunitionAmmo[] = {"",1};
        submunitionConeType[] = {"poissondisc",16};
        submunitionCount = 16;
        submunitionDirectionType = "SubmunitionModelDirection";

        thrust = 210;
        triggerSpeedCoef[] = {0.69,0.85};

        airFriction = -0.001;
        typicalSpeed = CONST_GL_SPEED;
        coefgravity = 1;
    };

    class GAMMO(40mm_cluster): GAMMO(40mm_Submunition_Base) {
        submunitionAmmo[] = {QGAMMO(40mm_Cluster_Deploy),12};
        submunitionConeAngle = 3;
        submunitionConeType[] = {"poissondisccenter",12};
        submunitionCount = 12;
        submunitionInitSpeed = 77.5;
        submunitionParentSpeedCoef = 0;
        aiAmmoUsageFlags = 192;
        allowAgainstInfantry = 1;
        triggerSpeedCoef[] = {0.99,1};
    };

    class GAMMO(40mm_incind): G_40mm_HE {
        timeToLive = 40;
        SmokeShellSoundHit1[] = {"\z\ace\addons\grenades\sounds\incen_exp1.ogg",3.16228,1,500};
        SmokeShellSoundHit2[] = {"\z\ace\addons\grenades\sounds\incen_exp2.ogg",3.16228,1,500};
        indirectHit = 1;
        indirectHitRange = 10;
        hit = 10;
        explosiontime = 3;
        effectsSmoke = "ACE_Incendiary";
        explosionEffects = "ACE_Incendiary";
        fuseDistance = 0;
        triggerOnImpact = 1;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
    };

    class GAMMO(40mm_incind_cluster): GAMMO(40mm_Submunition_Base) {
        submunitionAmmo[] = {QGAMMO(40mm_incind),12};
        submunitionConeAngle = 3;
        submunitionConeType[] = {"poissondisccenter",12};
        submunitionCount = 12;
        submunitionInitSpeed = 77.5;
        submunitionParentSpeedCoef = 0;
        aiAmmoUsageFlags = 192;
        allowAgainstInfantry = 1;
        triggerSpeedCoef[] = {0.99,1};
    };
};
