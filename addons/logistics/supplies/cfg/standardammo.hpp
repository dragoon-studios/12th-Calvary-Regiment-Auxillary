
class GVAR(standardammo): Land_TCP_Crate_Small_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Standard)";
    class TransportMagazines
    {
        MACRO_ADDMAGAZINE(GMAG(15rd_762x51_Red),50);
        MACRO_ADDMAGAZINE(GMAG(36rd_95x40_Red),25);
        MACRO_ADDMAGAZINE(GMAG(20Rnd_65x48),25);
        MACRO_ADDMAGAZINE(GMAG(8Rnd_127x30_52),25);
        MACRO_ADDMAGAZINE(GMAG(48Rnd_5x23_Mag),25);
        MACRO_ADDMAGAZINE(GMAG(50Rnd_127x99_Box),30);
        MACRO_ADDMAGAZINE(GMAG(200rd_762x51_Red),15);
        MACRO_ADDMAGAZINE(GMAG(4rd_127x99),10);
        MACRO_ADDMAGAZINE(GMAG(1rnd_shell_HE),8);
        MACRO_ADDMAGAZINE(GMAG(4rd_145x114_APFSDS),10);
        MACRO_ADDMAGAZINE(GMAG(4rd_145x114_HVAP),10);
        MACRO_ADDMAGAZINE(GMAG(100rd_762x51),10);
    };
};
class GVAR(standardammo_pod): GVAR(standardammo)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Standard)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Ammo_SupplyPod_Empty.jpg";
};
