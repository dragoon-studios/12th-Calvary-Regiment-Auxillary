class GVAR(explosives): Land_TCP_Crate_Small_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Explosives)";
    class TransportMagazines
    {
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_SALH,3);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_SACLOS,3);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_G,3);
        MACRO_ADDMAGAZINE(OPTRE_M44_Lykoi_AA_mag,2);
        MACRO_ADDMAGAZINE(OPTRE_M44_Lykoi_HEAT_mag,4);
        MACRO_ADDMAGAZINE(OPTRE_M44_Lykoi_HE_mag,2);
    };
    class TransportWeapons
    {
        MACRO_ADDWEAPON(OPTRE_M44_Lykoi_Semi_Disposable_AT,6);
    };
    class TransportItems
    {
        MACRO_ADDITEM(OPTRE_c7_remote_throwable_sticky_mag,4);
        MACRO_ADDITEM(C7_Remote_Mag,10);
        MACRO_ADDITEM(C12_Remote_Mag,5);
    };
};
class GVAR(explosives_pod): GVAR(explosives)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Explosives)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Explosive_SupplyPod_Empty.jpg";
};
