class GUNIT(raincoat_uniform): GUNIT(Base)
{
    scope = 1;
    scopeCurator = 1;
    author = AUTHOR;
    displayName = "Raincoat Uniform";
    uniformClass = QGUNIFORM(raincoat_uniform);
    model = QPATHTOF(data\raincoat.p3d);
    hiddenSelections[] = {"camo1","camo2","camo3"};
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\raincoat_co.paa),
        QPATHTOF(data\pants_earlyGrey_co.paa),
        QPATHTOF(data\tunic_1_wh_co.paa)
    };
};