class CfgAmmo {
    class ACE_G_Handflare_White;
    class GAMMO(handflare_white): ACE_G_Handflare_White {
        smokeColor[] = {0.8438,0.8438,0.8438,1};
    };
    class GAMMO(handflare_red): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.25,0.5};
        smokeColor[] = {0.8438,0.1383,0.1353,1};
    };
    class GAMMO(handflare_green): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.25,0.5,0.25,0.5};
        smokeColor[] = {0.1383,0.8438,0.1353,1};
    };
    class GAMMO(handflare_blue): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.25,0.25,0.5,0.5};
        smokeColor[] = {0.25,0.25,0.8438,1};
    };
    class GAMMO(handflare_yellow): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.5,0.25,0.5};
        smokeColor[] = {0.8438,0.8438,0.1353,1};
    };
    class GAMMO(handflare_orange): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.0,0.5};
        smokeColor[] = {0.8438,0.5438,0.1353,1};
    };
    class GAMMO(handflare_purple): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.5,0.5};
        smokeColor[] = {0.5438,0.1353,0.8438,1};
    };
    class GAMMO(handflare_pink): ACE_G_Handflare_White {
        ace_grenades_color[] = {0.5,0.25,0.25,0.5};
        smokeColor[] = {0.8438,0.1353,0.5438,1};
    };
};
