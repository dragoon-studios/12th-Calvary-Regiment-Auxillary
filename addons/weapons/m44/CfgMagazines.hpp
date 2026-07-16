class CfgMagazines {
    class OPTRE_M44_Lykoi_AA_mag;
    class OPTRE_M44_Lykoi_HE_mag;
    class OPTRE_M44_Lykoi_HEAT_mag;
    class GMAG(M44_Lykoi_AA): OPTRE_M44_Lykoi_AA_mag
    {
        displayname = "[12th] M44 Lykoi AA Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(M44_Lykoi_HE): OPTRE_M44_Lykoi_HE_mag
    {
        displayname = "[12th] M44 Lykoi HE Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
    class GMAG(M44_Lykoi_HEAT): OPTRE_M44_Lykoi_HEAT_mag
    {
        displayname = "[12th] M44 Lykoi HEAT Mag";
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
    };
};
