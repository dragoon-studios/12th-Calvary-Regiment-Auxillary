class GVAR(albatross): WSD_AlbatrossInnie
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Albatross";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"WSD_Assets\data\Albatross\textures\Interior_Cockpit_co.paa",QPATHTOF(data\aircraft\albatros_CO.paa),"WSD_Assets\data\Albatross\textures\Cargo_Inside_CO.paa","WSD_Assets\data\Albatross\textures\Glowing_Panels_CO.paa"};
    class TextureSources{
        class URF{
            displayName = "URF";
            author = AUTHOR;
            textures[] = {"WSD_Assets\data\Albatross\textures\Interior_Cockpit_co.paa",QPATHTOF(data\aircraft\albatros_CO.paa),"WSD_Assets\data\Albatross\textures\Cargo_Inside_CO.paa","WSD_Assets\data\Albatross\textures\Glowing_Panels_CO.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {"WSD_Assets\data\Albatross\textures\Interior_Cockpit_co.paa",QPATHTOF(data\camos\winter\vehicles\albatros_CO.paa),"WSD_Assets\data\Albatross\textures\Cargo_Inside_CO.paa","WSD_Assets\data\Albatross\textures\Glowing_Panels_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(pelican_unarmed): OPTRE_Pelican_unarmed_ins
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Pelican (Unarmed)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    crew = QGUNIT(rifleman);
    class EventHandlers: DefaultEventHandlers {
        postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
    };
    textureList[]=
    {
        "Default",
        1,
        "Woodland",
        1,
        "Desert",
        1,
        "Desert2",
        1
    };
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_woodland_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_woodland2_co.paa"};          
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_desert_co.paa"};          
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_desert2_co.paa"};          
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter1{
            displayName = "Winter 1";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_snow_co.paa"};     
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_snow2_co.paa"};     
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(pelican_armed): OPTRE_Pelican_armed_ins
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Pelican";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    crew = QGUNIT(rifleman);

    class EventHandlers: DefaultEventHandlers {
        postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
    };
    textureList[]=
    {
        "Default",
        1,
        "Woodland",
        1,
        "Desert",
        1,
        "Desert2",
        1
    };
    class AnimationSources: AnimationSources
    {
        class Gatling
        {
            source = "revolving";
            weapon = QGVAR(Pelican_Cannon);
        };
        class Gatling_flash
        {
            source = "ammorandom";
            weapon = QGVAR(Pelican_Cannon);
        };
        class Missiles_revolving
        {
            source = "revolving";
            weapon = QGVAR(Pelican_Dumbrocket_Weapon);
        };
    };
    class Components: Components
    {
        class TransportPylonsComponent: TransportPylonsComponent
        {
            UIPicture = "\OPTRE_Vehicles\Pelican\pelicanPylonPic.paa";
            class pylons
            {
                class pylons1
                {
                    maxweight = 560;
                    hardpoints[] = {"CRA_Pelican"};
                    attachment = QGVAR(Pelican_Dumbrocket_Mag);
                    bay = -1;
                    priority = 2;
                    UIposition[] = {0.1,0.5};
                    turret[] = {};
                };
                class pylons2: pylons1
                {
                    mirroredMissilePos = 1;
                    UIposition[] = {0.1,0.1};
                };
                class pylons3: pylons1
                {
                    attachment = QGVAR(AA_Missile_Mag_Pylon);
                    priority = 2;
                    hardpoints[] = {"CRA_Pelican"};
                    UIposition[] = {0.25,0.44};
                    turret[] = {0};
                };
                class pylons4: pylons1
                {
                    mirroredMissilePos = 3;
                    attachment = QGVAR(AA_Missile_Mag_Pylon);
                    priority = 2;
                    hardpoints[] = {"CRA_Pelican"};
                    UIposition[] = {0.25,0.16};
                    turret[] = {0};
                };
                class pylonsNoseCannon
                {
                    maxweight = 1000;
                    hardpoints[] = {"CRA_Pelican"};
                    attachment = QGVAR(Pelican_Cannon_Light_Mag);
                    bay = -1;
                    priority = 2;
                    UIposition[] = {0.2,0.34};
                    turret[] = {0};
                };
            };
        };
    };
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_woodland_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_woodland2_co.paa"};          
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_desert_co.paa"};          
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_desert2_co.paa"};          
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter1{
            displayName = "Winter 1";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_snow_co.paa"};     
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Pelican\data\innie\pelicanexterior_snow2_co.paa"};     
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class AA{
            displayName = "AA";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\vehicles\PelicanExterior_innie_CO.paa)};     
            factions[] = {QEGVAR(faction,urf)};
        };
        class CAS{
            displayName = "CAS";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\vehicles\PelicanExterior_innie_casCO.paa)};     
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};
class GVAR(pelican_cas): GVAR(pelican_armed)
{
    displayName = "Pelican (CAS)";
    textureList[]=
    {
        "CAS",
        1
    };
    class Components: Components
    {
        class TransportPylonsComponent: TransportPylonsComponent
        {
            class pylons: pylons
            {
                class pylons1: pylons1
                {
                    attachment = QGVAR(Pelican_MineCluster_Mag);
                };
                class pylons2: pylons2
                {
                    attachment = QGVAR(Pelican_ATMineCluster_Mag);
                };
                class pylons3: pylons3
                {
                    attachment = QGVAR(Pelican_MineCluster_Mag);
                };
                class pylons4: pylons4
                {
                    attachment = QGVAR(Pelican_ATMineCluster_Mag);
                };
                class pylonsNoseCannon: pylonsNoseCannon
                {
                    attachment = QGVAR(Pelican_Cannon_AP_Mag);
                };
            };
        };
    };
};
class GVAR(pelican_minigun): GVAR(pelican_armed)
{
    displayName = "Pelican (Minigun)";
    class Components: Components
    {
        class TransportPylonsComponent: TransportPylonsComponent
        {
            class pylons: pylons
            {
                class pylons1: pylons1
                {
                    attachment = QGVAR(Pelican_Minigun_Mag);
                };
                class pylons2: pylons2
                {
                    attachment = QGVAR(Pelican_Minigun_Mag);
                };
                class pylons3: pylons3
                {
                    attachment = QGVAR(Pelican_Minigun_Mag);
                };
                class pylons4: pylons4
                {
                    attachment = QGVAR(Pelican_Minigun_Mag);
                };
                class pylonsNoseCannon: pylonsNoseCannon
                {
                    attachment = QGVAR(Pelican_Cannon_Light_Mag);
                };
            };
        };
    };
};
class GVAR(pelican_aa): GVAR(pelican_armed)
{
    displayName = "Pelican (AA)";
    textureList[]=
    {
        "AA",
        1
    };
    class Components: Components
    {
        class TransportPylonsComponent: TransportPylonsComponent
        {
            class pylons: pylons
            {
                class pylons1: pylons1
                {
                    attachment = QGVAR(AA_Missile_Mag_8rd_Pylon);
                };
                class pylons2: pylons2
                {
                    attachment = QGVAR(AA_Missile_Mag_8rd_Pylon);
                };
                class pylons3: pylons3
                {
                    attachment = QGVAR(AA_Missile_Mag_8rd_Pylon);
                };
                class pylons4: pylons4
                {
                    attachment = QGVAR(AA_Missile_Mag_8rd_Pylon);
                };
                class pylonsNoseCannon: pylonsNoseCannon
                {
                    attachment = QGVAR(Pelican_Cannon_Heavy_Mag);
                };
            };
        };
    };
};
class GVAR(taru): O_Heli_Transport_04_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa)};
            factions[] = {QEGVAR(faction,urf),};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_bench): O_Heli_Transport_04_bench_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Bench)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru_bench.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru_bench.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru_bench.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_fuel): O_Heli_Transport_04_fuel_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Fuel)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru_fuel.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru_fuel.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru_fuel.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_ammo): O_Heli_Transport_04_ammo_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Ammo)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru3.paa),QPATHTOF(data\camos\winter\vehicles\taru4.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_box): O_Heli_Transport_04_box_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Cargo)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru3.paa),QPATHTOF(data\camos\winter\vehicles\taru4.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_medevac): O_Heli_Transport_04_medevac_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Medevac)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru3.paa),QPATHTOF(data\camos\winter\vehicles\taru4.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_repair): O_Heli_Transport_04_repair_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Repair)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru3.paa),QPATHTOF(data\camos\winter\vehicles\taru4.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(taru_covered): O_Heli_Transport_04_covered_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru (Transport)";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorSubcategory = QEGVAR(edsubcat,helo);
    hiddenSelectionsTextures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\aircraft\taru1.paa),QPATHTOF(data\aircraft\taru2.paa),QPATHTOF(data\aircraft\taru3.paa),QPATHTOF(data\aircraft\taru4.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\taru1.paa),QPATHTOF(data\camos\winter\vehicles\taru2.paa),QPATHTOF(data\camos\winter\vehicles\taru3.paa),QPATHTOF(data\camos\winter\vehicles\taru4.paa)};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
