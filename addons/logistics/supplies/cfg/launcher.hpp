class Land_TCP_Crate_Long_01_Olive;
class GVAR(Launcher): Land_TCP_Crate_Long_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Launchers)";
    class TransportMagazines
    {
        MACRO_ADDMAGAZINE(cra_mag_M44_Lykoi_AA, 4);
        MACRO_ADDMAGAZINE(cra_mag_M44_Lykoi_HE, 4);
        MACRO_ADDMAGAZINE(cra_mag_M44_Lykoi_HEAT, 4);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_SACLOS, 2);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_G_AA, 2);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HE, 2);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_SALH, 2);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT, 2);
    };
    class TransportWeapons
    {
    };
    class TransportItems
    {
    };
};
class GVAR(launcher_pod): GVAR(launcher)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Launchers)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Explosive_SupplyPod_Empty.jpg";
};
