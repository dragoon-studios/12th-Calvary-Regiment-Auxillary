class CfgAmmo {
    class ACE_G_Handflare_White;
    class GVAR(handflare_white): ACE_G_Handflare_White {
        smokeColor[] = {0.8438,0.8438,0.8438,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_red): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.25,0.5};
        smokeColor[] = {0.8438,0.1383,0.1353,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_green): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.25,0.5,0.25,0.5};
        smokeColor[] = {0.1383,0.8438,0.1353,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_blue): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.25,0.25,0.5,0.5};
        smokeColor[] = {0.25,0.25,0.8438,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_yellow): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.5,0.25,0.5};
        smokeColor[] = {0.8438,0.8438,0.1353,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_orange): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.0,0.5};
        smokeColor[] = {0.8438,0.5438,0.1353,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_purple): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.5,0.5};
        smokeColor[] = {0.5438,0.1353,0.8438,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GVAR(handflare_pink): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.25,0.5};
        smokeColor[] = {0.8438,0.1353,0.5438,1};
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
    };
    class GrenadeHand;
    class GVAR(handgrenade): GrenadeHand {
        model = "\TCP\Weapons\Grenades\M9R\M9R_throw.p3d";
        ace_grenades_pullPinSound[] = {"\z\cra\addons\weapons\sounds\grenade\frag_throw.wss",1.5,1,10};
        SoundSetExplosion[] = {"CRA_M9_HandGrenade_SoundSet","GrenadeHe_Tail_SoundSet","Explosion_Debris_SoundSet"};
        impactGroundHard[] = {"soundImpactHard1",0.33,"soundImpactHard2",0.33,"soundImpactHard3",0.34};
        impactIron[] = {"soundImpactIron1",0.3,"soundImpactIron2",0.2,"soundImpactIron3",0.2,"soundImpactIron4",0.3};
        impactFoliage[] = {
            "soundImpactFoliage1", 0.1666667,
            "soundImpactFoliage2", 0.1666667,
            "soundImpactFoliage3", 0.1666667,
            "soundImpactFoliage4", 0.1666667,
            "soundImpactFoliage5", 0.1666667,
            "soundImpactFoliage6", 0.1666667
        };
        soundImpactHard1[] = {"\z\cra\addons\weapons\sounds\grenade\stone\frag_bnc_stone1.wss",1.41254,1,65};
        soundImpactHard2[] = {"\z\cra\addons\weapons\sounds\grenade\stone\frag_bnc_stone2.wss",1.41254,1,65};
        soundImpactHard3[] = {"\z\cra\addons\weapons\sounds\grenade\stone\frag_bnc_stone3.wss",1.41254,1,65};
        soundImpactIron1[] = {"\z\cra\addons\weapons\sounds\grenade\metal\frag_bnc_metal1.wss",1.25893,1,95};
        soundImpactIron2[] = {"\z\cra\addons\weapons\sounds\grenade\metal\frag_bnc_metal2.wss",1.25893,1,95};
        soundImpactIron3[] = {"\z\cra\addons\weapons\sounds\grenade\metal\frag_bnc_metal3.wss",1.25893,1,95};
        soundImpactIron4[] = {"\z\cra\addons\weapons\sounds\grenade\metal\frag_bnc_metal4.wss",1.25893,1,95};
        soundImpactFoliage1[] = {"\z\cra\addons\weapons\sounds\grenade\dirt\frag_bnc_dirt.wss",1.41254,1,45};
        soundImpactFoliage2[] = {"\z\cra\addons\weapons\sounds\grenade\dirt\frag_bnc_dirt1.wss",1.41254,1,45};
        soundImpactFoliage3[] = {"\z\cra\addons\weapons\sounds\grenade\dirt\frag_bnc_dirt2.wss",1.41254,1,45};
        soundImpactFoliage4[] = {"\z\cra\addons\weapons\sounds\grenade\dirt\frag_drop1_dirt.wss",1.41254,1,45};
        soundImpactFoliage5[] = {"\z\cra\addons\weapons\sounds\grenade\dirt\frag_drop2_dirt.wss",1.41254,1,45};
        soundImpactFoliage6[] = {"\z\cra\addons\weapons\sounds\grenade\dirt\frag_drop3_dirt.wss",1.41254,1,45};
    };
    class GVAR(handgrenade_impact): GVAR(handgrenade) {
        explosionTime = 0.1;
        explosionEffects = "MineExplosion";
    };
};
