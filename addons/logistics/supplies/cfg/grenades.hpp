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
        MACRO_ADDMAGAZINE(GMAG(1rnd_shell_HE),8);
        MACRO_ADDMAGAZINE(GMAG(3rnd_shell_HE),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_red),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_green),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_yellow),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_yellow),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_orange),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_purple),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_pink),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_signalsmoke_white),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_red),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_green),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_orange),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_red),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_purple),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_yellow),8);
        MACRO_ADDMAGAZINE(GMAG(1rnd_40mm_smoke_white),8);
        MACRO_ADDMAGAZINE(GMAG(40mm_Mine),8);
        MACRO_ADDMAGAZINE(GMAG(40mm_Cluster),8);
        MACRO_ADDMAGAZINE(TCP_M9R_Frag,15);
        MACRO_ADDMAGAZINE(TCP_M21_Smoke,15);
        MACRO_ADDMAGAZINE(tsp_flashbang_m84,8);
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
