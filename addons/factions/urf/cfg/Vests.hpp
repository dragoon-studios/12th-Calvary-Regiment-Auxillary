class GVEST(light): TKE_GenVest1{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] URF Light Vest";
    class ItemInfo: ItemInfo{
        LIGHT_VEST_PROTECTION;
    };
};
class GVEST(medium): OPTRE_Ins_URF_Armor1{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] URF Medium Vest";
    hiddenSelectionsTextures[] = {QPATHTOF(data\plates_CO.paa),QPATHTOF(data\Thighs_CO.paa),"OPTRE_Ins_Units\URF\data\underarmor_co.paa","optre_ins_units\urf\data\attachments_co.paa"};
    class ItemInfo: ItemInfo{
        MEDIUM_VEST_PROTECTION;
    };
};
class GVEST(lightv2): GVEST(medium){
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] URF Light Vest v2";
    hiddenSelectionsTextures[] = {QPATHTOF(data\plates_CO.paa),"","",""};
    class ItemInfo: ItemInfo{
        LIGHT_VEST_PROTECTION;
    };
};
// class GVEST(heavy): TCP_V_M43A_GungnirL_1_Base{
//     scope = 2;
//     scopeArsenal = 2;
//     author = AUTHOR;
//     displayName = "[12th] URF Heavy Vest";
//     class ItemInfo: ItemInfo{
//         HEAVY_VEST_PROTECTION;
//     };
// };
class GVEST(bj): OPTRE_Ins_BJ_Armor{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "[12th] Battlejumper Vest";
    hiddenSelectionsTextures[] = {QPATHTOF(data\bj\arms_co.paa),QPATHTOF(data\bj\chest_co.paa),QPATHTOF(data\bj\legs_co.paa)};
    class ItemInfo: ItemInfo{
        HEAVY_VEST_PROTECTION;
    };
};

// Juggernaut Armour
class ItemCore;
class WSD_SPI_CoreBase: ItemCore {
    class ItemInfo;
};
class GVEST(juggernaut): WSD_SPI_CoreBase{
    scope = 2;
    scopeArsenal = 2;
    author = AUTHOR;
    displayName = "URF Juggernaut Armour";
    hiddenSelectionsTextures[] = {QPATHTOF(data\JuggUpper_CO.paa),QPATHTOF(data\JuggLower_CO.paa)};
    MJOLNIR_shieldStrength = 150;
    class ItemInfo: ItemInfo{
        mass = 300;
        class HitpointsProtectionInfo
        {
            class Neck
            {
                hitpointName = "HitNeck";
                armor = 25;
                passThrough = 0.5;
            };
            class Legs
            {
                hitpointName = "HitLegs";
                armor = 35;
                passThrough = 0.5;
            };
            class Arms
            {
                hitpointName = "HitArms";
                armor = 20;
                passThrough = 0.1;
            };
            class Hands
            {
                hitpointName = "HitHands";
                armor = 25;
                passThrough = 0.1;
            };
            class Chest
            {
                hitpointName = "HitChest";
                armor = 45;
                passThrough = 0.1;
            };
            class Diaphragm
            {
                hitpointName = "HitDiaphragm";
                armor = 40;
                passThrough = 0.1;
            };
            class Abdomen
            {
                hitpointName = "HitAbdomen";
                armor = 40;
                passThrough = 0.1;
            };
            class Pelvis
            {
                hitpointName = "HitPelvis";
                armor = 40;
                passThrough = 0.1;
            };
            class Body
            {
                hitpointName = "HitBody";
                passThrough = 0.1;
            };
        };
    };
};
