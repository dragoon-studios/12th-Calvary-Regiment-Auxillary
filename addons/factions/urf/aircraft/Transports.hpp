class GVAR(albatross): WSD_AlbatrossInnie
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Albatross";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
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
    displayName = "Pelican Unarmed";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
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
    displayName = "Pelican Armed";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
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
class GVAR(pelican_armed_70mm): OPTRE_Pelican_armed_70mm_ins
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Pelican Armed 70mm";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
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
class GVAR(taru): O_Heli_Transport_04_F
{
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "Taru";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
    editorCategory = QEGVAR(edcat,urf);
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
