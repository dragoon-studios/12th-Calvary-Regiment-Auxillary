class GVAR(grenades): Land_TCP_Crate_Small_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Grenades)";
    class TransportMagazines
    {
        MACRO_ADDMAGAZINE(GMAG(1rnd_shell_HE),10);
        MACRO_ADDMAGAZINE(GMAG(3rnd_shell_HE),10);
        MACRO_ADDMAGAZINE(GMAG(red_signalsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(blue_signalsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(green_signalsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(yellow_signalsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(orange_signalsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(purple_signalsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmokeblue),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmokegreen),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmokeorange),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmokered),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmokepurple),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmokeyellow),10);
        MACRO_ADDMAGAZINE(GMAG(shellsmoke),10);
        MACRO_ADDMAGAZINE(GMAG(40mm_Mine),10);
        MACRO_ADDMAGAZINE(GMAG(40mm_Cluster),10);
        MACRO_ADDMAGAZINE(TCP_M9R_Frag,15);
        MACRO_ADDMAGAZINE(TCP_M21_Smoke,15);
        MACRO_ADDMAGAZINE(tsp_flashbang_m84,10);
        MACRO_ADDMAGAZINE(tsp_flashbang_cts,6);
        MACRO_ADDMAGAZINE(TCP_M21_SmokeRed,15);
        MACRO_ADDMAGAZINE(TCP_M21_SmokeBlue,15);
        MACRO_ADDMAGAZINE(TCP_M21_SmokePurple,15);
        MACRO_ADDMAGAZINE(TCP_M21_SmokeGreen,15);
        MACRO_ADDMAGAZINE(TCP_M21_SmokeYellow,15);
        MACRO_ADDMAGAZINE(SKY_JCA_HandFlare_White,15);
        MACRO_ADDMAGAZINE(SKY_JCA_SignalFlare_Blue,15);
        MACRO_ADDMAGAZINE(JCA_SignalFlare_Green,15);
        MACRO_ADDMAGAZINE(JCA_SignalFlare_Red,15);
        MACRO_ADDMAGAZINE(SKY_JCA_SignalFlare_Purple,15);
        MACRO_ADDMAGAZINE(SKY_JCA_SignalFlare_Yellow,15);
    };
    class TransportItems
    {

    };
};
class GVAR(grenades_pod): GVAR(grenades)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Grenades)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Grenade_SupplyPod_Empty.jpg";
};
