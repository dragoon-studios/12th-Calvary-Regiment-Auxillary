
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
        MACRO_ADDMAGAZINE(GMAG(15rd_762x51_MixedRed),25);
        MACRO_ADDMAGAZINE(GMAG(32rd_762x51_MixedRed),20);
        MACRO_ADDMAGAZINE(GMAG(36rd_762x51_MixedRed),20);
        MACRO_ADDMAGAZINE(GMAG(8Rnd_127x30_46),15);
        MACRO_ADDMAGAZINE(GMAG(36rd_95x40),15);
        MACRO_ADDMAGAZINE(GMAG(48Rnd_5x23_Mag),15);
        MACRO_ADDMAGAZINE(GMAG(60Rnd_5x23_Mag),15);
        MACRO_ADDMAGAZINE(GMAG(8Rnd_12Gauge_Slug),5);
        MACRO_ADDMAGAZINE(GMAG(8Rnd_12Gauge_Pellets),5);
        MACRO_ADDMAGAZINE(GMAG(12rnd_10x31),5);
        MACRO_ADDMAGAZINE(GMAG(20Rnd_65x48),10);
        MACRO_ADDMAGAZINE(GMAG(15rd_762x51_BTHP),10);
    };
};
class GVAR(heavyammo): Land_TCP_Crate_Long_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Heavy)";
    class TransportMagazines
    {
        MACRO_ADDMAGAZINE(GMAG(50Rnd_127x99_Box),10);
        MACRO_ADDMAGAZINE(GMAG(100rd_762x51),10);
        MACRO_ADDMAGAZINE(GMAG(100rd_762x51_MixedRed),10);
        MACRO_ADDMAGAZINE(GMAG(200rd_762x51),8);
        MACRO_ADDMAGAZINE(GMAG(200rd_762x51_MixedRed),8);
        MACRO_ADDMAGAZINE(GMAG(4rd_127x99),15);
        MACRO_ADDMAGAZINE(GMAG(4rd_127x99_APFSDS),15);
        MACRO_ADDMAGAZINE(GMAG(4rd_127x99_HEAP),15);
        MACRO_ADDMAGAZINE(GMAG(4rd_127x99_HVAP),15);
    };
};
class GVAR(specialammo): Land_TCP_Crate_Long_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Special)";
    class TransportMagazines
    {
        MACRO_ADDMAGAZINE(GMAG(50Rnd_127x99_Box_APFSDS),10);
        MACRO_ADDMAGAZINE(GMAG(50Rnd_127x99_Box_HVAP),10);
        MACRO_ADDMAGAZINE(GMAG(4rd_145x114_APFSDS),15);
        MACRO_ADDMAGAZINE(GMAG(4rd_145x114_HVAP),15);
        MACRO_ADDMAGAZINE(GMAG(8Rnd_12Gauge_DB),5);
        MACRO_ADDMAGAZINE(GMAG(8Rnd_12Gauge_HE),5);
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
class GVAR(heavyammo_pod): GVAR(heavyammo)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Heavy)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Ammo_SupplyPod_Empty.jpg";
};
class GVAR(specialammo_pod): GVAR(specialammo)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Special)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Ammo_SupplyPod_Empty.jpg";
};
