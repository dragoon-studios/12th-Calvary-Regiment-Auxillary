class I_C_Offroad_02_unarmed_F;
class I_C_Offroad_02_LMG_F;
class I_C_Offroad_02_AT_F;
class GVAR(offroad): I_C_Offroad_02_unarmed_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Boa Offroad";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
    animationList[] = {
        "hideLeftDoor",0.7,
        "hideRightDoor",0.7,
        "hideRearDoor",0.7,
        "hideBullbar",0.7,
        "hideFenders",0.7,
        "hideHeadSupportFront",0.7,
        "hideHeadSupportRear",0.7,
        "hideRollcage",0.7,
        "hideSpareWheel",0.8,
        "hideSeatsRear",0.7
    };
    textureList[] = {"Brown",1,"Olive",1};
};
class GVAR(offroad_lmg): I_C_Offroad_02_LMG_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Boa Offroad (LMG)";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
};
class GVAR(offroad_at): I_C_Offroad_02_AT_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Boa Offroad (AT)";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
};
class I_C_Van_01_transport_F;
class GVAR(truck): I_C_Van_01_transport_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Truck";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
};
class I_Truck_02_transport_F;
class I_Truck_02_covered_F;
class I_Truck_02_ammo_F;
class GVAR(trakker): I_Truck_02_transport_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "M1015 Mule Transport";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\iveco_front_d.paa),
        QPATHTOF(data\iveco_back_covered_d.paa),
        "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
    };
    class TextureSources
    {
        class Desert
        {
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {
                QPATHTOF(data\iveco_front_d.paa),
                QPATHTOF(data\iveco_back_covered_d.paa),
                "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
            };
            factions[] = {QEGVAR(faction,rangerbrotherhood)};
        };
    };
};
class GVAR(trakker_covered): I_Truck_02_covered_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "M1015 Mule Covered";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\iveco_front_d.paa),
        QPATHTOF(data\iveco_back_covered_d.paa),
        "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
    };
    class TextureSources
    {
        class Desert
        {
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {
                QPATHTOF(data\iveco_front_d.paa),
                QPATHTOF(data\iveco_back_covered_d.paa),
                "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
            };
            factions[] = {QEGVAR(faction,rangerbrotherhood)};
        };
    };
};
class GVAR(trakker_ammo): I_Truck_02_ammo_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "M1015 Mule Ammo";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\iveco_front_d.paa),
        QPATHTOF(data\iveco_ammo_d.paa),
        "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
    };
    class TextureSources
    {
        class Desert
        {
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {
                QPATHTOF(data\iveco_front_d.paa),
                QPATHTOF(data\iveco_ammo_d.paa),
                "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
            };
            factions[] = {QEGVAR(faction,rangerbrotherhood)};
        };
    };
};
class I_Truck_02_box_F;
class GVAR(trakker_box): I_Truck_02_box_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "M1015 Mule Box";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\iveco_front_d.paa),
        QPATHTOF(data\iveco_repair_d.paa),
        "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
    };
    class TextureSources
    {
        class Desert
        {
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {
                QPATHTOF(data\iveco_front_d.paa),
                QPATHTOF(data\iveco_repair_d.paa),
                "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
            };
            factions[] = {QEGVAR(faction,rangerbrotherhood)};
        };
    };
};
class I_Truck_02_fuel_F;
class GVAR(trakker_fuel): I_Truck_02_fuel_F
{
    author = AUTHOR;
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "M1015 Mule Fuel";
    faction = QEGVAR(faction,rangerbrotherhood);
    crew = QGUNIT(rifleman);
    typicalCargo[] = {QGUNIT(rifleman)};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\iveco_front_d.paa),
        QPATHTOF(data\iveco_fuel_d.paa),
        "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
    };
    class TextureSources
    {
        class Desert
        {
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {
                QPATHTOF(data\iveco_front_d.paa),
                QPATHTOF(data\iveco_fuel_d.paa),
                "\a3\soft_f_beta\truck_02\data\truck_02_int_co.paa"
            };
            factions[] = {QEGVAR(faction,rangerbrotherhood)};
        };
    };
};
