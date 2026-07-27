
class GVAR(VLS_ammo): ammo_Missile_Cruise_01
{
    hit = 650;
    indirectHit = 140;
    indirectHitRange = 35;
    maneuvrability = 8;
    trackOversteer = 0.3;
    trackLead = 0.8;
    airFriction = 0.06;
    sideAirFriction = 0.11;
    thrustTime = 18;
    maxSpeed = 1050;
    timeToLive = 60;
    proximityExplosionDistance = 0;
    dangerRadiusHit = -1;
    suppressionRadiusHit = -1;
    craterEffects = "HeavyBombCrater";
    explosionEffects = "BombExplosion";
    effectsFire = "CannonFire";
    missileFireAnim = "rocket_fire_hide";
    effectsMissile = "FX_Missile_SAM_LongRange";
    muzzleEffect = "BIS_fnc_effectFiredCruiseMissile";
    model = "\A3\Weapons_F_Sams\Ammo\Missile_SAM_03_fly_F";
    proxyShape = "\A3\Weapons_F_Sams\Ammo\Missile_SAM_03_fly_F";
    SoundSetExplosion[] = {"RocketsHeavy_Exp_SoundSet","BombsHeavy_Tail_SoundSet","Explosion_Debris_SoundSet","UXO_Debris_SoundSet","UXO_Debris_Dust_Cloud_SoundSet"};
    class CamShakeExplode
    {
        power = 22;
        duration = 2;
        frequency = 20;
        distance = 163.905;
    };
    class CamShakeHit
    {
        power = 110;
        duration = 0.6;
        frequency = 20;
        distance = 1;
    };
    class CamShakeFire
    {
        power = 2.9907;
        duration = 1.8;
        frequency = 20;
        distance = 71.5542;
    };
    class CamShakePlayerFire
    {
        power = 4;
        duration = 0.1;
        frequency = 20;
        distance = 1;
    };
};


class BombDemine_01_Ammo_F;
class GVAR(Dronebomb): BombDemine_01_Ammo_F 
{
	hit = 100;
	aiAmmoUsageFlags = 16320;
};
