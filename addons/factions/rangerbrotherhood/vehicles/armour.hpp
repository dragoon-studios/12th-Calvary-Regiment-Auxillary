class O_MBT_02_cannon_F;
class GVAR(Varsuk): O_MBT_02_cannon_F
{
    author = AUTHOR;
    displayName = "T-100";
    faction = QEGVAR(faction,rangerbrotherhood);
    hiddenSelections[] = {"camo1","camo2","camo3","CamoNet"};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\tank\Varsuk2.paa),
        QPATHTOF(data\tank\Varsuk3.paa),
        QPATHTOF(data\tank\Varsuk1.paa),
        QPATHTOF(data\tank\CamoNet.paa)
    };
    animationList[] = {"showCamonetHull",0.9,"showCamonetCannon",0.9,"showCamonetTurret",0.9,"showLog",1};
    class TextureSources
    {
        class RangerBrotherhood
        {
            displayName = "Ranger Brotherhood";
            author = AUTHOR;
            textures[] = {
                QPATHTOF(data\tank\Varsuk2.paa),
                QPATHTOF(data\tank\Varsuk3.paa),
                QPATHTOF(data\tank\Varsuk1.paa),
                QPATHTOF(data\tank\CamoNet.paa)
            };
            factions[] = {QEGVAR(faction,rangerbrotherhood)};
        };
    };
};
