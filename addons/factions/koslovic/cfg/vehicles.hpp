class cra_vehicles_pickup2_PickupBase_F;
class cra_vehicles_pickup2_PickupBaseA_F;
class cra_vehicles_pickup2_VanBase_F;
class cra_vehicles_pickup2_VanBaseAmb_F;

class GVAR(pickup): cra_vehicles_pickup2_PickupBase_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 2;
    faction = QEGVAR(faction,koslovic);
    crew = QGUNIT(rifleman_w);
    typicalCargo[] = {QGUNIT(rifleman_w)};
    editorSubcategory = "EdSubcat_Cars";
    textureList[] = {"koslovic",1};
};
class GVAR(pickupA): cra_vehicles_pickup2_PickupBaseA_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 2;
    faction = QEGVAR(faction,koslovic);
    crew = QGUNIT(rifleman_w);
    typicalCargo[] = {QGUNIT(rifleman_w)};
    editorSubcategory = "EdSubcat_Cars";
    textureList[] = {"koslovic",1};
};
class GVAR(van): cra_vehicles_pickup2_VanBase_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 2;
    faction = QEGVAR(faction,koslovic);
    crew = QGUNIT(rifleman_w);
    typicalCargo[] = {QGUNIT(rifleman_w)};
    editorSubcategory = "EdSubcat_Cars";
};
class GVAR(vanAmb): cra_vehicles_pickup2_VanBaseAmb_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 2;
    faction = QEGVAR(faction,koslovic);
    crew = QGUNIT(rifleman_w);
    typicalCargo[] = {QGUNIT(rifleman_w)};
    editorSubcategory = "EdSubcat_Cars";
    textureList[] = {"koslovic",1};
};
class GVAR(ambulance): cra_vehicles_pickup2_VanBaseAmb_F
{
    author = AUTHOR;
    displayName = "HuCiv AV-1100 (Ambulance)";
    scope = 2;
    scopeCurator = 2;
    side = 2;
    faction = QEGVAR(faction,koslovic);
    crew = QGUNIT(rifleman_w);
    typicalCargo[] = {QGUNIT(rifleman_w)};
    editorSubcategory = "EdSubcat_Cars";
    textureList[] = {"koslovic_ambulance",1};
};
