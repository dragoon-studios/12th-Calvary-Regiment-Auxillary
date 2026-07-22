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
        MACRO_ADDMAGAZINE(OPTRE_c7_remote_throwable_sticky_mag,4);
        MACRO_ADDMAGAZINE(C7_Remote_Mag,10);
        MACRO_ADDMAGAZINE(C12_Remote_Mag,5);
        MACRO_ADDMAGAZINE(APERSMineDispenser_Mag,1);
        MACRO_ADDMAGAZINE(ATMine_Range_Mag,1);
        MACRO_ADDMAGAZINE(DemoCharge_Remote_Mag,1);
        MACRO_ADDMAGAZINE(UNSCMine_Range_Mag,1);
        MACRO_ADDMAGAZINE(TCP_M168_Remote_Mag,1);
        MACRO_ADDMAGAZINE(M168_Remote_Mag,1);
        MACRO_ADDMAGAZINE(ClaymoreDirectionalMine_Remote_Mag,1);
        MACRO_ADDMAGAZINE(TCP_M250_Remote_Mag,1);
        MACRO_ADDMAGAZINE(SLAMDirectionalMine_Wire_Mag,1);
        MACRO_ADDMAGAZINE(TCP_M725_Remote_Mag,1);
    };
    class TransportWeapons
    {

    };
    class TransportItems
    {
        MACRO_ADDMAGAZINE(ACE_Clacker,2);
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
