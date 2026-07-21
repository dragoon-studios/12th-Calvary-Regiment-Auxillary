class CfgAmmo {
    class TCP_F_12Gauge_Signal_Green;
    class TCP_F_12Gauge_Signal_Red;
    class TCP_F_12Gauge_Signal_Yellow;
    class TCP_F_12Gauge_Signal_White;
    class GAMMO(flare_shellsignal_green): TCP_F_12Gauge_Signal_Green
    {
        hit = 9;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        submunitionAmmo = QGAMMO(flare_shellsignal_greensub);
    };
    class GAMMO(flare_shellsignal_red): TCP_F_12Gauge_Signal_Red
    {
        hit = 9;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        submunitionAmmo = QGAMMO(flare_shellsignal_redsub);
    };
    class GAMMO(flare_shellsignal_yellow): TCP_F_12Gauge_Signal_Yellow
    {
        hit = 9;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        submunitionAmmo = QGAMMO(flare_shellsignal_yellowsub);
    };
    class GAMMO(flare_shellsignal_white): TCP_F_12Gauge_Signal_White
    {
        hit = 9;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        submunitionAmmo = QGAMMO(flare_shellsignal_whitesub);
    };
    class GAMMO(flare_shellsignal_blue): GAMMO(flare_shellsignal_green)
    {
        submunitionAmmo = QGAMMO(flare_shellsignal_bluesub);
    };
    class GAMMO(flare_shellsignal_pink): GAMMO(flare_shellsignal_green)
    {
        submunitionAmmo = QGAMMO(flare_shellsignal_pinksub);
    };
    class GAMMO(flare_shellsignal_orange): GAMMO(flare_shellsignal_green)
    {
        submunitionAmmo = QGAMMO(flare_shellsignal_orangesub);
    };
    class GAMMO(flare_shellsignal_purple): GAMMO(flare_shellsignal_green)
    {
        submunitionAmmo = QGAMMO(flare_shellsignal_purplesub);
    };
    // Submunition 
    class TCP_F_Signal_White;
    class TCP_F_Signal_Green;
    class TCP_F_Signal_Red;
    class TCP_F_Signal_Yellow;
    class GAMMO(flare_shellsignal_greensub): TCP_F_Signal_Green
    {
        hit = 2;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
    };
    class GAMMO(flare_shellsignal_redsub): TCP_F_Signal_Red
    {
        hit = 2;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
    };
    class GAMMO(flare_shellsignal_yellowsub): TCP_F_Signal_Yellow
    {
        hit = 2;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
    };
    class GAMMO(flare_shellsignal_whitesub): TCP_F_Signal_White
    {
        hit = 2;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
    };
    class GAMMO(flare_shellsignal_bluesub): GAMMO(flare_shellsignal_whitesub)
    {
        lightColor[] = {0.25,0.21,0.91,1};
    };
    class GAMMO(flare_shellsignal_pinksub): GAMMO(flare_shellsignal_whitesub)
    {
        lightColor[] = {1,0,0.8156,1};
    };
    class GAMMO(flare_shellsignal_orangesub): GAMMO(flare_shellsignal_whitesub)
    {
        lightColor[] = {1,0.37,0,1};
    };
    class GAMMO(flare_shellsignal_purplesub): GAMMO(flare_shellsignal_whitesub)
    {
        lightColor[] = {0.5,0,0.5,1};
    };

    // Flare Smoke
    class OPTRE_signalSmokeR_A;
    class GAMMO(signalsmoke_red): OPTRE_signalSmokeR_A
    {
        hit = 2;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        submunitionAmmo = QGAMMO(signalsmoke_redsub);
        effectsSmoke = "SmokeShellRedEffect";
        smokeColor[] = {0.8438,0.1383,0.1353,1};
    };
    class GAMMO(signalsmoke_green): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_greensub);
        effectsSmoke = "SmokeShellGreenEffect";
        smokeColor[] = {0.1383,0.8438,0.1353,1};
    };
    class GAMMO(signalsmoke_blue): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_bluesub);
        effectsSmoke = "SmokeShellBlueEffect";
        smokeColor[] = {0.1383,0.3438,0.8438,1};
    };
    class GAMMO(signalsmoke_yellow): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_yellowsub);
        effectsSmoke = "SmokeShellYellowEffect";
        smokeColor[] = {0.8438,0.8438,0.1353,1};
    };
    class GAMMO(signalsmoke_orange): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_orangesub);
        effectsSmoke = "SmokeShellOrangeEffect";
        smokeColor[] = {0.8438,0.5438,0.1353,1};
    };
    class GAMMO(signalsmoke_purple): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_purplesub);
        effectsSmoke = "SmokeShellPurpleEffect";
        smokeColor[] = {0.5438,0.1353,0.8438,1};
    };
    class GAMMO(signalsmoke_pink): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_pinksub);
        smokeColor[] = {0.8438,0.1353,0.5438,1};
    };
    class GAMMO(signalsmoke_white): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_whitesub);
        effectsSmoke = "SmokeShellWhiteEffect";
    };
    class GAMMO(signalsmoke_black): GAMMO(signalsmoke_red)
    {
        submunitionAmmo = QGAMMO(signalsmoke_blacksub);
        smokeColor[] = {0.1,0.1,0.1,1};
    };
    // Submunition for Flare Smoke
    class OPTRE_signalSmokeR_Flare;
    class GAMMO(signalsmoke_redsub): OPTRE_signalSmokeR_Flare
    {
        lightColor[] = {0.8438,0.1383,0.1353,1};
        hit = 2;
        caliber = 2;
        EGVAR(weapons_core,ammoType) = AMMOTYPE_FIRE;
        smokeColor[] = {0.8438,0.1383,0.1353,1};
    };
    class GAMMO(signalsmoke_greensub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.1383,0.8438,0.1353,1};
        smokeColor[] = {0.1383,0.8438,0.1353,1};
    };
    class GAMMO(signalsmoke_bluesub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.1383,0.3438,0.8438,1};
        smokeColor[] = {0.1383,0.3438,0.8438,1};
    };
    class GAMMO(signalsmoke_yellowsub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.8438,0.8438,0.1353,1};
        smokeColor[] = {0.8438,0.8438,0.1353,1};
    };
    class GAMMO(signalsmoke_orangesub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.8438,0.5438,0.1353,1};
        smokeColor[] = {0.8438,0.5438,0.1353,1};
    };
    class GAMMO(signalsmoke_purplesub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.5438,0.1353,0.8438,1};
        smokeColor[] = {0.5438,0.1353,0.8438,1};
    };
    class GAMMO(signalsmoke_pinksub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.8438,0.1353,0.5438,1};
        smokeColor[] = {0.8438,0.1353,0.5438,1};
    };
    class GAMMO(signalsmoke_whitesub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.8438,0.8438,0.8438,1};
        smokeColor[] = {0.8438,0.8438,0.8438,1};
    };
    class GAMMO(signalsmoke_blacksub): GAMMO(signalsmoke_redsub)
    {
        lightColor[] = {0.1,0.1,0.1,1};
        smokeColor[] = {0.1,0.1,0.1,1};
    };

    // Smoke
    class G_40mm_SmokeBlue;
    class GAMMO(smoke_blue): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.1383,0.3438,0.8438,1};
    };
    class GAMMO(smoke_green): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.1383,0.8438,0.1353,1};
    };
    class GAMMO(smoke_orange): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.8438,0.5438,0.1353,1};
    };
    class GAMMO(smoke_pink): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.8438,0.1353,0.5438,1};
    };
    class GAMMO(smoke_purple): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.5438,0.1353,0.8438,1};
    };
    class GAMMO(smoke_red): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.8438,0.1383,0.1353,1};
    };
    class GAMMO(smoke_white): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.8438,0.8438,0.8438,1};
    };
    class GAMMO(smoke_yellow): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.8438,0.8438,0.1353,1};
    };
    class GAMMO(smoke_black): G_40mm_SmokeBlue
    {
        smokeColor[] = {0.1,0.1,0.1,1};
    };
    // Impact Smokes

    class GAMMO(smoke_blue_impact): GAMMO(smoke_blue)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_green_impact): GAMMO(smoke_green)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_orange_impact): GAMMO(smoke_orange)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_pink_impact): GAMMO(smoke_pink)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_purple_impact): GAMMO(smoke_purple)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_red_impact): GAMMO(smoke_red)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_white_impact): GAMMO(smoke_white)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_yellow_impact): GAMMO(smoke_yellow)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
    class GAMMO(smoke_black_impact): GAMMO(smoke_black)
    {
        simulation = "shotSmoke";
        explosionTime = 0.01;
        deflecting = 5;
        deflectionSlowDown = 0.28;
    };
};
