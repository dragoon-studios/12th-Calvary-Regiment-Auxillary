class CfgAmmo{
    class B_30mm_MP;
    class B_30mm_APFSDS;
    class GVAR(30mm_MP): B_30mm_MP{
        hit = 90;
        caliber = 3;
    };
    class GVAR(30mm_AP): B_30mm_MP{
        hit = 120;
        explosive = 0;
        caliber = 6;
    };
    class M_Titan_AT;
    class GVAR(ATGM): M_Titan_AT
    {
        airLock = 1;
        allowAgainstInfantry = 1;
        explosive = 0.8;
        hit = 140;
        caliber = 3;
        indirectHit = 25;
        initTime = 0.1;
        indirectHitRange = 3.5;
        manualControl = 1;
        maxControlRange = 10000;
        missileKeepLockedCone = 360;
        submunitionAmmo = "ammo_Penetrator_Vorona";
        CraterEffects="ATMissileCrater";
        explosionEffects="ATMissileExplosion";
        model = "\A3\Weapons_F_beta\Launchers\titan\titan_missile_at_fly";
    };
    class B_127x99_Ball_Tracer_Red;
    class GVAR(coax): B_127x99_Ball_Tracer_Red{
        hit = 30;
        caliber = 2.6;
    };
};
