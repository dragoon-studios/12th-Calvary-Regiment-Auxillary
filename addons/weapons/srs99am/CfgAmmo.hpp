class CfgAmmo {
    class BulletBase;
    class GAMMO(145x114_APFSDS): BulletBase {
        ACE_ammoTempMuzzleVelocityShifts[] = {-2.55,-2.47,-2.25,-2.12,-1.68,-1.28,-7.64,-1.3,0.59,1.51,2.61};
        ACE_ballisticCoefficients[] = {0.92};
        ACE_barrelLengths[] = {400,450,500,550,600,700,1000};
        ACE_bulletLength = 50;
        ACE_bulletMass = 65;
        ACE_caliber = 14.5;
        ACE_dragModel = 1;
        ACE_muzzleVelocities[] = {1235,1277,1298,1321,1340,1355,1450};
        ACE_muzzleVelocityVariationSD = 0.1;
        ACE_standardAtmosphere = "ICAO";
        airFriction = -0.0001;
        audibleFire = 40;
        caliber = 12;
        cartridge = "FxCartridge_127";
        dangerRadiusBulletClose = 7;
        dangerRadiusHit = 20;
        deflecting = 0;
        hit = 100;
        indirectHit = 0;
        indirectHitRange = 0;
        initspeed = 1400;
        model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
        nvgOnly = 0;
        suppressionRadiusBulletClose = 5;
        suppressionRadiusHit = 15;
        tracerEndTime = 8;
        tracerScale = 3;
        tracerStartTime = 0;
        typicalSpeed = 1400;
        visibleFire = 3;
        visibleFireTime = 3;
        cra_weapons_core_decapChance = 1;
    };
    class GAMMO(145x114_HVAP): GAMMO(145x114_APFSDS) {
        hit = 85;  
    };
    class TCP_B_127x99_Ball;
    class GAMMO(127x99_Ball): TCP_B_127x99_Ball {
        hitMan[] = {"soundHitBody1",0.25,"soundHitBody2",0.25,"soundHitBody3",0.25,"soundHitBody4",0.25,"soundHitBody5",0.25,"soundHitBody6",0.25,"soundHitBody7",0.25};
        soundHitBody1[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh1.wss",6,1,200};
        soundHitBody2[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh2.wss",6,1,200};
        soundHitBody3[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh3.wss",6,1,200};
        soundHitBody4[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh4.wss",6,1,200};
        soundHitBody5[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh5.wss",6,1,200};
        soundHitBody6[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh6.wss",6,1,200};
        soundHitBody7[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh7.wss",6,1,200};
        cra_weapons_core_decapChance = 0.5;
    };
    class GAMMO(127x99_Ball_Tracer_Green): GAMMO(127x99_Ball) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
    };
    class GAMMO(127x99_Ball_Tracer_Red): GAMMO(127x99_Ball) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
    };
    class GAMMO(127x99_Ball_Tracer_Yellow): GAMMO(127x99_Ball) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
    };
    class GAMMO(127x99_Ball_Tracer_DIM): GAMMO(127x99_Ball_Tracer_Yellow) {
        nvgOnly = 1;
    };
    class TCP_B_127x99_APFSDS;
    class GAMMO(127x99_APFSDS): TCP_B_127x99_APFSDS {
        hitMan[] = {"soundHitBody1",0.25,"soundHitBody2",0.25,"soundHitBody3",0.25,"soundHitBody4",0.25,"soundHitBody5",0.25,"soundHitBody6",0.25,"soundHitBody7",0.25};
        soundHitBody1[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh1.wss",6,1,200};
        soundHitBody2[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh2.wss",6,1,200};
        soundHitBody3[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh3.wss",6,1,200};
        soundHitBody4[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh4.wss",6,1,200};
        soundHitBody5[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh5.wss",6,1,200};
        soundHitBody6[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh6.wss",6,1,200};
        soundHitBody7[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh7.wss",6,1,200};
        cra_weapons_core_decapChance = 0.6;
    };
    class GAMMO(127x99_APFSDS_Tracer_Green): GAMMO(127x99_APFSDS) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
    };
    class GAMMO(127x99_APFSDS_Tracer_Red): GAMMO(127x99_APFSDS) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
    };
    class GAMMO(127x99_APFSDS_Tracer_Yellow): GAMMO(127x99_APFSDS) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
    };
    class GAMMO(127x99_APFSDS_Tracer_DIM): GAMMO(127x99_APFSDS_Tracer_Yellow) {
        nvgOnly = 1;
    };
    class TCP_B_127x99_HEAP;
    class GAMMO(127x99_HEAP): TCP_B_127x99_HEAP {
        hitMan[] = {"soundHitBody1",0.25,"soundHitBody2",0.25,"soundHitBody3",0.25,"soundHitBody4",0.25,"soundHitBody5",0.25,"soundHitBody6",0.25,"soundHitBody7",0.25};
        soundHitBody1[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh1.wss",6,1,200};
        soundHitBody2[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh2.wss",6,1,200};
        soundHitBody3[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh3.wss",6,1,200};
        soundHitBody4[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh4.wss",6,1,200};
        soundHitBody5[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh5.wss",6,1,200};
        soundHitBody6[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh6.wss",6,1,200};
        soundHitBody7[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh7.wss",6,1,200};
        cra_weapons_core_decapChance = 0.6;
    };
    class GAMMO(127x99_HEAP_Tracer_Green): GAMMO(127x99_HEAP) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
    };
    class GAMMO(127x99_HEAP_Tracer_Red): GAMMO(127x99_HEAP) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
    };
    class GAMMO(127x99_HEAP_Tracer_Yellow): GAMMO(127x99_HEAP) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
    };
    class GAMMO(127x99_HEAP_Tracer_DIM): GAMMO(127x99_HEAP_Tracer_Yellow) {
        nvgOnly = 1;
    };
    class TCP_B_127x99_HVAP;
    class GAMMO(127x99_HVAP): TCP_B_127x99_HVAP {
        hitMan[] = {"soundHitBody1",0.25,"soundHitBody2",0.25,"soundHitBody3",0.25,"soundHitBody4",0.25,"soundHitBody5",0.25,"soundHitBody6",0.25,"soundHitBody7",0.25};
        soundHitBody1[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh1.wss",6,1,200};
        soundHitBody2[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh2.wss",6,1,200};
        soundHitBody3[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh3.wss",6,1,200};
        soundHitBody4[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh4.wss",6,1,200};
        soundHitBody5[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh5.wss",6,1,200};
        soundHitBody6[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh6.wss",6,1,200};
        soundHitBody7[] = {"\z\cra\addons\weapons\sounds\impacts\sniper_flesh\sniper_proj_flesh7.wss",6,1,200};
        cra_weapons_core_decapChance = 0.7;
    };
    class GAMMO(127x99_HVAP_Tracer_Green): GAMMO(127x99_HVAP) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
    };
    class GAMMO(127x99_HVAP_Tracer_Red): GAMMO(127x99_HVAP) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
    };
    class GAMMO(127x99_HVAP_Tracer_Yellow): GAMMO(127x99_HVAP) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
    };
    class GAMMO(127x99_HVAP_Tracer_DIM): GAMMO(127x99_HVAP_Tracer_Yellow) {
        nvgOnly = 1;
    };
    class GAMMO(127x99_IAP): TCP_B_127x99_APFSDS
    {
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        explosionEffects  = QEGVAR(weapons_core,Thermal_Impact);
        craterEffects = QEGVAR(weapons_core,Thermal_Impact);
        class HitEffects
        {
            default_mat = QEGVAR(weapons_core,Thermal_Impact);
            Hit_Foliage_Banana = QEGVAR(weapons_core,Thermal_Impact);
            Hit_Foliage_Dead = QEGVAR(weapons_core,Thermal_Impact);
            Hit_Foliage_green = QEGVAR(weapons_core,Thermal_Impact);
            Hit_Foliage_Green_big = QEGVAR(weapons_core,Thermal_Impact);
            Hit_Foliage_Palm = QEGVAR(weapons_core,Thermal_Impact);
            Hit_Foliage_Pine = QEGVAR(weapons_core,Thermal_Impact);
            hitBuilding = QEGVAR(weapons_core,Thermal_Impact);
            hitConcrete = QEGVAR(weapons_core,Thermal_Impact);
            hitFoliage = QEGVAR(weapons_core,Thermal_Impact);
            hitGlass = QEGVAR(weapons_core,Thermal_Impact);
            hitGlassArmored = QEGVAR(weapons_core,Thermal_Impact);
            hitGroundHard = QEGVAR(weapons_core,Thermal_Impact);
            hitGroundRed = QEGVAR(weapons_core,Thermal_Impact);
            hitGroundSoft = QEGVAR(weapons_core,Thermal_Impact);
            hitHay = QEGVAR(weapons_core,Thermal_Impact);
            hitMan = QEGVAR(weapons_core,Thermal_Impact);
            hitMetal = QEGVAR(weapons_core,Thermal_Impact);
            hitMetalPlate = QEGVAR(weapons_core,Thermal_Impact);
            hitPlastic = QEGVAR(weapons_core,Thermal_Impact);
            hitRubber = QEGVAR(weapons_core,Thermal_Impact);
            hitTyre = QEGVAR(weapons_core,Thermal_Impact);
            hitVirtual = QEGVAR(weapons_core,Thermal_Impact);
            hitWater = QEGVAR(weapons_core,Thermal_Impact);
            hitWood = QEGVAR(weapons_core,Thermal_Impact);
        };
    };
};
