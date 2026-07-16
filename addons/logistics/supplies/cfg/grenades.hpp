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
        MACRO_ADDMAGAZINE(DAA_signalSmokeB,10);
        MACRO_ADDMAGAZINE(DAA_signalSmokeG,10);
        MACRO_ADDMAGAZINE(DAA_signalSmokeY,10);
        MACRO_ADDMAGAZINE(DAA_signalSmokeR,10);
        MACRO_ADDMAGAZINE(DAA_signalSmokeO,10);
        MACRO_ADDMAGAZINE(DAA_signalSmokeP,10);
        MACRO_ADDMAGAZINE(TCP_1Rnd_40_Shell_HE,30);
        MACRO_ADDMAGAZINE(ACE_HuntIR_M203,10);
        MACRO_ADDMAGAZINE(UGL_FlareCIR_F,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_SmokeBlue_Grenade_shell,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_SmokeGreen_Grenade_shell,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_SmokeOrange_Grenade_shell,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_SmokePurple_Grenade_shell,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_SmokeRed_Grenade_shell,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_SmokeYellow_Grenade_shell,15);
        MACRO_ADDMAGAZINE(OPTRE_1Rnd_Smoke_Grenade_shell,15);
        MACRO_ADDMAGAZINE(40xtra_3Rnd_40mm_buckshotmg,12);
        MACRO_ADDMAGAZINE(40xtra_1Rnd_40mm_cluster,5);
        MACRO_ADDMAGAZINE(40xtra_1Rnd_40mm_hedp,5);
        MACRO_ADDMAGAZINE(40xtra_1Rnd_40mm_wp,5);
        MACRO_ADDMAGAZINE(3Rnd_HE_Grenade_shell,5);
        MACRO_ADDMAGAZINE(3Rnd_Smoke_Grenade_shell,5);
    };
    class TransportItems
    {
        MACRO_ADDITEM(TCP_M9R_Frag,30);
        MACRO_ADDITEM(TCP_M21_Smoke,30);
        MACRO_ADDITEM(tsp_flashbang_m84,20);
        MACRO_ADDITEM(tsp_flashbang_cts,6);
        MACRO_ADDITEM(TCP_M21_SmokeRed,15);
        MACRO_ADDITEM(TCP_M21_SmokeBlue,15);
        MACRO_ADDITEM(TCP_M21_SmokePurple,15);
        MACRO_ADDITEM(TCP_M21_SmokeGreen,15);
        MACRO_ADDITEM(TCP_M21_SmokeYellow,15);
        MACRO_ADDITEM(SKY_JCA_HandFlare_White,15);
        MACRO_ADDITEM(SKY_JCA_SignalFlare_Blue,15);
        MACRO_ADDITEM(JCA_SignalFlare_Green,15);
        MACRO_ADDITEM(JCA_SignalFlare_Red,15);
        MACRO_ADDITEM(SKY_JCA_SignalFlare_Purple,15);
        MACRO_ADDITEM(SKY_JCA_SignalFlare_Yellow,15);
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
