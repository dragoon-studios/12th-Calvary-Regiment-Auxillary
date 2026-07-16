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
    };
    class GAMMO(145x114_HVAP): GAMMO(145x114_APFSDS) {
        hit = 85;  
    };
};
