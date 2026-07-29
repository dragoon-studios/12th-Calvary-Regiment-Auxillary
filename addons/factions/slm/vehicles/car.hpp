class FCF_Nomad_IND;
class GVAR(Nomad): FCF_Nomad_IND
{
    scope = 2;
    scopeCurator = 2;
    displayName = "Nomad";
    author = AUTHOR;
    faction = QEGVAR(faction,slm);
    editorSubcategory = "EdSubcat_Cars";
    crew = QGUNIT(rifleman);
    side = 0;
};
class WOLFoT_TCP_INS_Rebel_M12A_M41;
class WOLFoT_TCP_INS_Rebel_M831A;
class WOLFoT_TCP_INS_Rebel_M12A;
class GVAR(warthog_m41): WOLFoT_TCP_INS_Rebel_M12A_M41
{
    scope = 2;
    scopeCurator = 2;
    displayName = "Warthog MG";
    author = AUTHOR;
    faction = QEGVAR(faction,slm);
    editorSubcategory = "EdSubcat_Cars";
    crew = QGUNIT(rifleman);
    side = 0;
};
class GVAR(warthog_troop): WOLFoT_TCP_INS_Rebel_M831A
{
    scope = 2;
    scopeCurator = 2;
    displayName = "Warthog Troop Transport";
    author = AUTHOR;
    faction = QEGVAR(faction,slm);
    editorSubcategory = "EdSubcat_Cars";
    crew = QGUNIT(rifleman);
    side = 0;
};
class GVAR(warthog): WOLFoT_TCP_INS_Rebel_M12A
{
    scope = 2;
    scopeCurator = 2;
    displayName = "Warthog";
    author = AUTHOR;
    faction = QEGVAR(faction,slm);
    editorSubcategory = "EdSubcat_Cars";
    crew = QGUNIT(rifleman);
    side = 0;
};

class DMNS_Bulldog_LRV_AGL;
class DMNS_Bulldog_FAV;
class DMNS_Bulldog_LRV_MG;
class GVAR(bulldog_mg): DMNS_Bulldog_LRV_MG
{
    scope = 2;
    scopeCurator = 2;
    displayName = "Bulldog MG";
    author = AUTHOR;
    faction = QEGVAR(faction,slm);
    editorSubcategory = "EdSubcat_Cars";
    crew = QGUNIT(rifleman);
    side = 0;
    hiddenSelectionsTextures[] = {QPATHTOF(vehicles\data\Body_co.paa),"Foundries\DMNS_Soft\Bulldog\Data\Interior_co.paa"};
};
class GVAR(bulldog): DMNS_Bulldog_FAV
{
    scope = 2;
    scopeCurator = 2;
    displayName = "Bulldog";
    author = AUTHOR;
    faction = QEGVAR(faction,slm);
    editorSubcategory = "EdSubcat_Cars";
    crew = QGUNIT(rifleman);
    side = 0;
    hiddenSelectionsTextures[] = {QPATHTOF(vehicles\data\Body_co.paa),"Foundries\DMNS_Soft\Bulldog\Data\Interior_co.paa"};
};
