class GVAR(bison): OPTRE_M412_IFV_INS {
    scope = 2;
    scopeCurator = 2;
    displayName = "M412 Bison IFV";
    author = AUTHOR;
	faction = QEGVAR(faction,urf);
	editorCategory = QEGVAR(edcat,urf);
    editorsubcategory = QEGVAR(edsubcat,apc);
    armor = 500;
    crew = QGUNIT(rifleman);
    class EventHandlers: DefaultEventHandlers {
        postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
    };
    animationList[] = {"showBags",0.25,"showCamonetHull",0.25,"showCamonetCannon",0.25,"showCamonetTurret",0.25,"showSLATHull",0.25,"showSLATTurret",0.25};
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
    hiddenSelections[] = {"Camo1","Camo2","Camo3","Camo4","Camo5","Camo6","Camo7"};
    hiddenSelectionsTextures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_desert_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_desert_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_desert2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_desert2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\Bison_Body_co.paa),QPATHTOF(data\camos\winter\vehicles\Bison_Misc_co.paa),"OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\Bison_Body2_co.paa),QPATHTOF(data\camos\winter\vehicles\Bison_Misc2_co.paa),"OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter3{
            displayName = "Winter 3";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_snow_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_snow_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter4{
            displayName = "Winter 4";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_snow2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_snow2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(bison_unarmed): OPTRE_M411_APC_UNSC
{    
    scope = 2;
    scopeCurator = 2;
    side = 0;
    displayName = "M412 Bison APC Unarmed";
    author = AUTHOR;
	faction = QEGVAR(faction,urf);
	editorCategory = QEGVAR(edcat,urf);
    editorsubcategory = QEGVAR(edsubcat,apc);
    armor = 500;
    crew = QGUNIT(rifleman);
    class EventHandlers: DefaultEventHandlers {
        postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
    };
    animationList[] = {"showBags",0.25,"showCamonetHull",0.25,"showCamonetCannon",0.25,"showCamonetTurret",0.25,"showSLATHull",0.25,"showSLATTurret",0.25};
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
    hiddenSelections[] = {"Camo1","Camo2","Camo3","Camo4","Camo5","Camo6"};
    hiddenSelectionsTextures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_desert_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_desert_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_desert2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_desert2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\Bison_Body_co.paa),QPATHTOF(data\camos\winter\vehicles\Bison_Misc_co.paa),"OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\Bison_Body2_co.paa),QPATHTOF(data\camos\winter\vehicles\Bison_Misc2_co.paa),"OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter3{
            displayName = "Winter 3";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_snow_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_snow_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter4{
            displayName = "Winter 4";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_snow2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_snow2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(bison_mgs): OPTRE_M413_MGS_INS{
    scope = 2;
    scopeCurator = 2;
    displayName = "M413 Bison MGS";
    author = AUTHOR;
	faction = QEGVAR(faction,urf);
	editorCategory = QEGVAR(edcat,urf);
    editorsubcategory = QEGVAR(edsubcat,apc);
    armor = 500;
    crew = QGUNIT(rifleman);
    class EventHandlers: DefaultEventHandlers {
        postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
    };
    hiddenSelections[] = {"Camo1","Camo2","Camo3","Camo4","Camo5","Camo6","Camo7"};
    hiddenSelectionsTextures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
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
    animationList[] = {"showBags",0.25,"showCamonetHull",0.25,"showCamonetCannon",0.25,"showCamonetTurret",0.25,"showSLATHull",0.25,"showSLATTurret",0.25};
    class TextureSources{
        class Default{
            displayName = "Default";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_woodland_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_woodland_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_desert_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_desert_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_desert2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_desert2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\Bison_Body_co.paa),QPATHTOF(data\camos\winter\vehicles\Bison_Misc_co.paa),"OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\camos\winter\vehicles\Bison_Body2_co.paa),QPATHTOF(data\camos\winter\vehicles\Bison_Misc2_co.paa),"OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter3{
            displayName = "Winter 3";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_snow_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_snow_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter4{
            displayName = "Winter 4";
            author = AUTHOR;
            textures[] = {"OPTRE_Vehicles\Bison\data\innie\Bison_Body_snow2_CO.paa","OPTRE_Vehicles\Bison\data\innie\Bison_Misc_snow2_CO.paa","OPTRE_Vehicles\Bison\data\Bison_WheelsCannon_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa","OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa","OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa","OPTRE_Vehicles\Bison\data\Bison_90mm_CO.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(oryx): OPTRE_M494_INS{
    scope = 2;
    scopeCurator = 2;
    displayName = "M494 Oryx IFV";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorsubcategory = QEGVAR(edsubcat,apc);
    crew = QGUNIT(rifleman);
    class EventHandlers: DefaultEventHandlers {
        postinit = "if (local (_this select 0)) then {[(_this select 0), """", [], true] call bis_fnc_initVehicle;};";
    };
    animationList[] = {"showCamonetHull",0.25,"showCamonetgun",0.25,"showCamonetTurret",0.25,"showBags",0.25,"showBagsTurret",0.25,"showera",0.25};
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
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_woodland_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_woodland_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_woodland_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_woodland2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_woodland2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_woodland2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_desert2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_desert2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_desert2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_snow_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_snow_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_snow_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_snow2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_snow2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_snow2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(oryx_mgs): OPTRE_M493_M37_Ins{
    scope = 2;
    scopeCurator = 2;
    displayName = "M493 Oryx M37";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorsubcategory = QEGVAR(edsubcat,apc);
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
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_woodland_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_woodland_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_woodland_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Woodland{
            displayName = "Woodland";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_woodland2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_woodland2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_woodland2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};            
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert{
            displayName = "Desert";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Desert2{
            displayName = "Desert 2";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_desert2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_desert2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_desert2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
        class Winter{
            displayName = "Winter";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_snow_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_snow_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_snow_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
        class Winter2{
            displayName = "Winter 2";
            author = AUTHOR;
            textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_armor_snow2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_main_snow2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_net_ins_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\oryx_turret_snow2_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\ins\Scorp_mg_ins_co.paa"};
            factions[] = {QEGVAR(faction,urf),QEGVAR(faction,urf_winter)};
        };
    };
};
class GVAR(Bullfrog): FCF_APC_U
{
    scope = 2;
    scopeCurator = 2;
    displayName = "M90 Bullfrog APC";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,apc);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {QPATHTOF(data\vehicles\tkeapc.paa)};
    class PlateInfos
    {
        name = "spz";
        color[] = {0,0,0,1};
        plateFont = "Denmark";
        plateFormat = "URF-###";
        plateLetters = "0123456789";
    };
};
class GVAR(Bullfrog_ifv): FCF_APC_IFV
{
    scope = 2;
    scopeCurator = 2;
    displayName = "M90 Bullfrog IFV";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,apc);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {QPATHTOF(data\vehicles\tkeapc.paa),"TKE_Unit_Groups\Textures\MDAPCTurrets_FCF_CO.paa"};
    class PlateInfos
    {
        name = "spz";
        color[] = {0,0,0,1};
        plateFont = "Denmark";
        plateFormat = "URF-###";
        plateLetters = "0123456789";
    };
};
class GVAR(Bullfrog_mgs): FCF_APC_MGS
{
    scope = 2;
    scopeCurator = 2;
    displayName = "M90 Bullfrog MGS";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,apc);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {QPATHTOF(data\vehicles\tkeapc.paa),"TKE_Unit_Groups\Textures\MDAPCATTurret_FCF_CO.paa"};
    class PlateInfos
    {
        name = "spz";
        color[] = {0,0,0,1};
        plateFont = "Denmark";
        plateFormat = "URF-###";
        plateLetters = "0123456789";
    };
};
class GVAR(Bullfrog_aa): FCF_APC_AA
{
    scope = 2;
    scopeCurator = 2;
    displayName = "M90 Bullfrog SPAAG";
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,aa);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {QPATHTOF(data\vehicles\tkeapc.paa),"TKE_Unit_Groups\Textures\MDAPCTurrets_FCF_CO.paa"};
    class PlateInfos
    {
        name = "spz";
        color[] = {0,0,0,1};
        plateFont = "Denmark";
        plateFormat = "URF-##";
        plateLetters = "0123456789";
    };
};
class O_MBT_02_arty_F;
class GVAR(Anvil): O_MBT_02_arty_F
{
    scope = 2;
    scopeCurator = 2;
    displayName = "M76 Anvil SPG";
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,arty);
    crew = QGUNIT(rifleman);
    animationList[] = {"showCamonetHull",0.5,"showCamonetCannon",0.5,"showCamonetTurret",0.5,"showLog",0.5};
    hiddenSelectionsTextures[] = {QPATHTOF(data\tank\Varsuk2.paa),QPATHTOF(data\tank\Scorcher.paa),QPATHTOF(data\tank\Varsuk1.paa),QPATHTOF(data\drones\Turret.paa),QPATHTOF(data\tank\CamoNet.paa)};
    class TextureSources
    {
        class URF
        {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\tank\Varsuk2.paa),QPATHTOF(data\tank\Scorcher.paa),QPATHTOF(data\tank\Varsuk1.paa),QPATHTOF(data\drones\Turret.paa),QPATHTOF(data\tank\CamoNet.paa)};
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};
