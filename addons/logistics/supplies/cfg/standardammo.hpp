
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
        MACRO_ADDMAGAZINE(TCP_36Rnd_95x40_Mag_Red,25);
        MACRO_ADDMAGAZINE(TCP_15Rnd_762x51_Mag_Red,25);
        MACRO_ADDMAGAZINE(TCP_60Rnd_5x23_Mag_Red,25);
        MACRO_ADDMAGAZINE(TCP_24Rnd_127x30_Mag_Tracer_Red,25);
        MACRO_ADDMAGAZINE(TCP_12Rnd_127x30_46_Mag,30);
        MACRO_ADDMAGAZINE(TCP_200Rnd_762x51_Mag_Tracer_Red,15);
        MACRO_ADDMAGAZINE(OPTRE_50Rnd_127x99_M250_Box,10);
        MACRO_ADDMAGAZINE(40xtra_6Rnd_12g_buckshotbb,8);
        MACRO_ADDMAGAZINE(40xtra_6Rnd_12g_buckshotflec,8);
        MACRO_ADDMAGAZINE(40xtra_6Rnd_12g_buckshotlg,8);    
        MACRO_ADDMAGAZINE(40xtra_6Rnd_12g_buckshotslug,8);
        MACRO_ADDMAGAZINE(GMAG(4rd_145x114_APFSDS),10);
        MACRO_ADDMAGAZINE(GMAG(4rd_145x114_HVAP),10);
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
