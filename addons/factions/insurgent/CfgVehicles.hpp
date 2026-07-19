class CfgVehicles
{
    class SoldierEB;
    class O_Soldier_base_F: SoldierEB
    {
        class HitPoints
        {
            class HitFace;
        };
    };
    class GUNIT(Base): O_Soldier_base_F
    {
        scope = 2;
        scopeCurator = 2;
        author = AUTHOR;
        displayName = "Base";
        modelSides[] = {0, 1, 2, 3, 4, 5, 6, 7};
        uniformClass = QGUNIFORM(Base);
        backpack = "TCP_B_Marksman_3_M43_Medium_Rucksack_Assault_Green";
        faction = QEGVAR(faction,urf);
        editorCategory = QEGVAR(edcat,urf);
        editorSubcategory = "EdSubcat_Personnel";
        side = 0;
        identityTypes[] = {QGVAR(Insurrectionist),QGVAR(Insurrectionist_Gear),"LanguageENG_F"};
        class HitPoints: HitPoints
        {
            class HitFace: HitFace
            {
                armor = 0.1;
                material = -1;
                name = "face_hub";
                passThrough = 1;
                radius = 0.08;
                explosionShielding = 0.1;
                minimalHit = 0.01;
            };
            class HitNeck: HitFace
            {
                armor = 0.1;
                material = -1;
                name = "neck";
                passThrough = 1;
                radius = 0.1;
                explosionShielding = 0.5;
                minimalHit = 0.01;
            }; 
            class HitHead: HitNeck
            {
                armor = 0.3;
                material = -1;
                name = "head";
                passThrough = 1;
                radius = 0.2;
                explosionShielding = 0.5;
                minimalHit = 0.01;
                depends = "HitFace max HitNeck";
            };
            class HitPelvis: HitHead
            {
                armor = 0.3;
                material = -1;
                name = "pelvis";
                passThrough = 1;
                radius = 0.24;
                explosionShielding = 2;
                visual = "injury_body";
                minimalHit = 0.01;
                depends = "0";
            };
            class HitAbdomen: HitPelvis
            {
                armor = 0.3;
                material = -1;
                name = "spine1";
                passThrough = 1;
                radius = 0.16;
                explosionShielding = 2;
                visual = "injury_body";
                minimalHit = 0.01;
                depends = "0";
            };
            class HitDiaphragm: HitAbdomen
            {
                armor = 2;
                material = -1;
                name = "spine2";
                passThrough = 1;
                radius = 0.18;
                explosionShielding = 6;
                visual = "injury_body";
                minimalHit = 0.01;
                depends = "0";
            };
            class HitChest: HitDiaphragm
            {
                armor = 2;
                material = -1;
                name = "spine3";
                passThrough = 1;
                radius = 0.18;
                explosionShielding = 6;
                visual = "injury_body";
                minimalHit = 0.01;
                depends = "0";
            };
            class HitBody: HitChest
            {
                armor = 1000;
                material = -1;
                name = "body";
                passThrough = 1;
                radius = 0;
                explosionShielding = 6;
                visual = "injury_body";
                minimalHit = 0.01;
                depends = "HitPelvis max HitAbdomen max HitDiaphragm max HitChest";
            };
            class HitArms: HitBody
            {
                armor = 0.5;
                material = -1;
                name = "arms";
                passThrough = 1;
                radius = 0.1;
                explosionShielding = 2;
                visual = "injury_hands";
                minimalHit = 0.01;
                depends = "0";
            };
            class HitHands: HitArms
            {
                armor = 2;
                material = -1;
                name = "hands";
                passThrough = 1;
                radius = 0.1;
                explosionShielding = 1;
                visual = "injury_hands";
                minimalHit = 0.01;
                depends = "HitArms";
            };
            class HitLegs: HitHands
            {
                armor = 2;
                material = -1;
                name = "legs";
                passThrough = 1;
                radius = 0.14;
                explosionShielding = 1;
                visual = "injury_legs";
                minimalHit = 0.01;
                depends = "0";
            };
            class Incapacitated: HitLegs
            {
                armor = 1000;
                material = -1;
                name = "body";
                passThrough = 1;
                radius = 0;
                explosionShielding = 2;
                visual = "";
                minimalHit = 0;
                depends = "(((Total - 0.25) max 0) + ((HitHead - 0.25) max 0) + ((HitBody - 0.25) max 0)) * 2";
            };
            class HitLeftArm
            {
                armor = 2;
                material = -1;
                name = "hand_l";
                passThrough = 1;
                radius = 0.08;
                explosionShielding = 2;
                visual = "injury_hands";
                minimalHit = 0.01;
            };
            class HitRightArm: HitLeftArm
            {
                name = "hand_r";
            };
            class HitLeftLeg
            {
                armor = 2;
                material = -1;
                name = "leg_l";
                passThrough = 1;
                radius = 0.1;
                explosionShielding = 2;
                visual = "injury_legs";
                minimalHit = 0.01;
            };
            class HitRightLeg: HitLeftLeg
            {
                name = "leg_r";
            };
        };
        BASICMEDICAL;
    };
};