class GVAR(scorpion): OPTRE_M808B_INS{
    displayName = "M808B Scorpion MBT";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,tanks);
    crew = QGUNIT(rifleman);
    animationList[] = {"showCamonetCannon",0.5,"showCamonetPlates1",0.5,"showCamonetPlates2",0.5,"showCamonetTurret",0.5,"showCamonetHull",0.5};
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
class GVAR(scorpion_mg): OPTRE_M808BM_UNSC{
    displayName = "M808B Scorpion MBT (MG)";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,tanks);
    crew = QGUNIT(rifleman);
    animationList[] = {"showCamonetCannon",0.5,"showCamonetPlates1",0.5,"showCamonetPlates2",0.5,"showCamonetTurret",0.5,"showCamonetHull",0.5};
    hiddenSelectionsTextures[] = {"OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_base_ins_co.paa","OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_tur_ins_co.paa","OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\det_3_ins_co.paa","OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa","OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_net_ins_ca.paa","OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_net_ins_ca.paa","OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\mine_roller_ins_co.paa","OPTRE_Vehicles_Tracked\Scorpion\data\Texture\ins\Scorp_mg_ins_co.paa"};
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
class GVAR(scorpion_eng): OPTRE_M808R_Engineer_INS{
    displayName = "M808B Scorpion MBT (Engineer)";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,tanks);
    crew = QGUNIT(rifleman);
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
class GVAR(sundevil):OPTRE_M808B2
{
    displayName = "M808B2 Sun Devil";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,aa);
    hiddenSelectionsTextures[] = {QPATHTOF(data\tank\sunfire_1.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_3.paa),QPATHTOF(data\tank\sunfire_4.paa),QPATHTOF(data\tank\sunfire_5.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources {
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\tank\sunfire_1.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_3.paa),QPATHTOF(data\tank\sunfire_4.paa),QPATHTOF(data\tank\sunfire_5.paa)};
        };
    };
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
class OPTRE_M808B2A1;
class GVAR(sundevil_a1): OPTRE_M808B2A1
{
    displayName = "M808B2A1 Sun Devil";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,aa);
    hiddenSelectionsTextures[] = {QPATHTOF(data\tank\sunfire_1.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_3.paa),QPATHTOF(data\tank\sunfire_4.paa),QPATHTOF(data\tank\sunfire_5.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources {
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\tank\sunfire_1.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_3.paa),QPATHTOF(data\tank\sunfire_4.paa),QPATHTOF(data\tank\sunfire_5.paa)};
        };
    };
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
class GVAR(bastion): AFV_Wheeled_01_base_F
{
    displayName = "FG75 Bastion";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,tanks);
    crew = QGUNIT(rifleman);
    armor = 240;
    animationList[] = {"showCamonetHull",0.5,"showCamonetCannon",0.5,"showCamonetTurret",0.5,"showSLATHull",0.5};
    hiddenSelectionsTextures[] = {"a3\Armor_F_Tank\AFV_Wheeled_01\data\afv_wheeled_01_EXT1_CO.paa","a3\Armor_F_Tank\AFV_Wheeled_01\data\afv_wheeled_01_EXT2_CO.paa","a3\Armor_F_Tank\AFV_Wheeled_01\data\afv_wheeled_01_wheel_CO.paa","a3\Armor_F\Data\camonet_NATO_Desert_CO.paa","A3\Armor_F_Tank\AFV_Wheeled_01\Data\afv_wheeled_01_EXT3_sand_CO.paa"};
    class Turrets: Turrets
    {
        class MainTurret: MainTurret
        {
            weapons[] = {"OPTRE_75mm_M75","Laserdesignator_mounted"};
            magazines[] = {"OPTRE_4Rnd_75mm_HE","OPTRE_4Rnd_75mm_HE","OPTRE_4Rnd_75mm_AP","OPTRE_4Rnd_75mm_AP","OPTRE_4Rnd_75mm_AP","OPTRE_4Rnd_75mm_AP","Laserbatteries"};
        };
    };
};
class GVAR(scorpion_s):OPTRE_M808S
{
    displayName = "M808S Scorpion MBT";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,tanks);
    hiddenSelectionsTextures[] = {QPATHTOF(data\tank\sunfire_1.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_3.paa),QPATHTOF(data\tank\808s1.paa),QPATHTOF(data\tank\808s2.paa),QPATHTOF(data\tank\808s3.paa)};
    crew = QGUNIT(rifleman);
    class TextureSources {
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {QPATHTOF(data\tank\sunfire_1.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_2.paa),QPATHTOF(data\tank\sunfire_3.paa),QPATHTOF(data\tank\808s1.paa),QPATHTOF(data\tank\808s2.paa),QPATHTOF(data\tank\808s3.paa)};
        };
    };
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
class OPTRE_M875_SPH;
class GVAR(scorpion_arty): OPTRE_M875_SPH
{
    displayName = "M875 Scorpion SPH";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,arty);
    hiddenSelectionsTextures[] = {
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_base_ins_co.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_art_ins_co.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\scorp_net_wood_ca.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\scorp_art_camo_ca.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\Texture\ins\Scorp_mg_ins_co.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\det_1_lopo_co.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\det_3_co.paa"
    };   
    crew = QGUNIT(rifleman);
    class TextureSources {
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {        
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_base_ins_co.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_art_ins_co.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\scorp_net_wood_ca.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\scorp_art_camo_ca.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\Texture\ins\Scorp_mg_ins_co.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\det_1_lopo_co.paa",
                "OPTRE_Vehicles_Tracked\Scorpion\data\texture\det_3_co.paa"
            };
        };
    };
    class HitPoints {
        class HitEngine {
            name = "engine";
            armorComponent = "hit_engine";
            visual = "-";
            armor = 0.4;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 0.2;
            radius = 0.3;
        };
        class HitFuel {
            armor = 0.3;
            name = "hit_fuel_point";
            armorComponent = "hit_fuel";
            visual = "-";
            explosionShielding = 0.6;
            material = -1;
            minimalHit = 0.1;
            passThrough = 0.1;
            radius = 0.3;
        };
        class HitHull {
            name = "telo";
            armorComponent = "hit_hull";
            visual = "zbytek";
            armor = 1.8;
            explosionShielding = 0.2;
            material = -1;
            minimalHit = 0.2;
            passThrough = 1;
            radius = 0.3;
        };
        class HitLTrack {
            name = "pas_L";
            armorComponent = "hit_trackL";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
        class HitRTrack {
            name = "pas_P";
            armorComponent = "hit_trackR";
            armor = -650;
            explosionShielding = 0.8;
            material = -1;
            minimalHit = 0.0738462;
            passThrough = 0;
            radius = 0.2;
        };
    };
};
