class weapon_VLSBase;
class MissileLauncher;
class GVAR(VLS): weapon_VLSBase
{
    displayName = "SAM Ground to Ground";
    magazines[] = {QGVAR(VLS_mag)};
    class Cruise: MissileLauncher
    {
        displayName = "SAM Ground to Ground";
        textureType = "terrain";
        reloadTime = 8;
        burst = 1;
        burstRangeMax = 2;
        aiRateOfFire = 9;
        aiRateOfFireDispersion = 2;
        aiRateOfFireDistance = 35000;
        minRange = 1000;
        minRangeProbab = 0.8;
        midRange = 15000;
        midRangeProbab = 0.98;
        maxRange = 35000;
        maxRangeProbab = 0.95;
        sounds[] = {"StandardSound"};
        class StandardSound
        {
            begin1[] = {"A3\Sounds_F\arsenal\weapons_static\Missile_Launcher\Titan.wss",1.41254,1,1100};
            soundBegin[] = {"begin1",1};
            soundSetShot[] = {"VLS_mim145_Shot_SoundSet","Cannon125mm_Tail_SoundSet"};
        };
    };
    nameSound = "MissileLauncher";
    sounds[] = {"StandardSound"};
    class StandardSound
    {
        begin1[] = {"A3\Sounds_F\arsenal\weapons_static\Missile_Launcher\Titan.wss",1.41254,1,1100};
        soundBegin[] = {"begin1",1};
        soundSetShot[] = {"VLS_mim145_Shot_SoundSet","Cannon125mm_Tail_SoundSet"};
    };
    lockedTargetSound[] = {"A3\Sounds_F\arsenal\weapons_static\Missile_Launcher\Locked_Titan.wss",0.56234133,2.5};
    lockingTargetSound[] = {"A3\Sounds_F\arsenal\weapons_static\Missile_Launcher\Locking_Titan.wss",0.56234133,1};
    soundFly[] = {"A3\Sounds_F\arsenal\weapons_static\Missile_Launcher\rocket_fly.wss",1,1.1,700};
};


class BombDemine_01_F;
class GVAR(Dronebomb_Weapon): BombDemine_01_F
{
	displayName = "Drone Bombs";
	displayNameShort = "Drone Bombs";
	scope = 2;
	magazines[] = {QGVAR(Dronebomb_mag)};
	aiAmmoUsageFlags = 16320;
};
