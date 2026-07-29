class TKE_RuckSackFCF;
class GBACKPACK(AT_predef): TKE_RuckSackFCF
{
    class TransportMagazines {
        MACRO_ADDMAGAZINE(GMAG(M44_Lykoi_HEAT),4);
    };
};
class GBACKPACK(gren_predef): TKE_RuckSackFCF
{
    class TransportMagazines {
        MACRO_ADDMAGAZINE(1Rnd_HE_Grenade_shell,4);
        MACRO_ADDMAGAZINE(OPTRE_3Rnd_MasterKey_Slugs,4);
    };
};
class TKE_RadioPackMD;
class GBACKPACK(sql_predef): TKE_RadioPackMD
{
    class TransportMagazines {
        MACRO_ADDMAGAZINE(OPTRE_3Rnd_MasterKey_Slugs,4);
        MACRO_ADDMAGAZINE(3Rnd_UGL_FlareWhite_F,4);
        MACRO_ADDMAGAZINE(3rnd_UGL_FlareWhite_Illumination_F,4);
        MACRO_ADDMAGAZINE(OPTRE_3Rnd_Smoke_Grenade_shell,4);
        MACRO_ADDMAGAZINE(OPTRE_3Rnd_SmokeYellow_Grenade_shell,4);
        MACRO_ADDMAGAZINE(3Rnd_HE_Grenade_shell,4);
    };
};
