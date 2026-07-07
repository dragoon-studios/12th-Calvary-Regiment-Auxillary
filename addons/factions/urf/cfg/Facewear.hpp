class TKE_UCMCGogglesUp;
class TKE_UCMCGogglesDown;
class G_Bandanna_aviator;
class G_Bandanna_blk;
class TCP_G_Balaclava_Gray;
class GVAR(GogglesUp): TKE_UCMCGogglesUp {
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[URF] Goggles";
    identityTypes[] = {QGVAR(Insurrectionist_Gear),1};
};
class GVAR(GogglesDown): TKE_UCMCGogglesDown {
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[URF] Goggles Down";
    identityTypes[] = {QGVAR(Insurrectionist_Gear),1};
};  
class GVAR(Bandanna_Aviators): G_Bandanna_aviator {
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[URF] Bandanna (Aviators)";
    identityTypes[] = {QGVAR(Insurrectionist_Gear),1};
    hiddenSelectionsTextures[] = {QPATHTOF(data\glasses\bandana_co.paa),"\a3\characters_f\heads\glasses\data\glass_ca.paa"};
};
class GVAR(Bandanna_Aviators2): GVAR(Bandanna_Aviators){
    hiddenSelectionsTextures[] = {QPATHTOF(data\glasses\bandana2_co.paa),"\a3\characters_f\heads\glasses\data\glass_ca.paa"};
};
class GVAR(Bandanna): G_Bandanna_blk {
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[URF] Bandanna";
    identityTypes[] = {QGVAR(Insurrectionist_Gear),1};
    hiddenSelectionsTextures[] = {QPATHTOF(data\glasses\bandana_co.paa)};
};
class GVAR(Bandanna2): GVAR(Bandanna){
    hiddenSelectionsTextures[] = {QPATHTOF(data\glasses\bandana2_co.paa)};
};
class GVAR(BalaclavaGray): TCP_G_Balaclava_Gray {
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[URF] Balaclava (Gray)";
    identityTypes[] = {QGVAR(Insurrectionist_Gear),1};
};
