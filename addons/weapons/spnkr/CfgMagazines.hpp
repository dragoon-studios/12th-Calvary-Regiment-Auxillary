class CfgMagazines {
    class OPTRE_M41_Twin_HE;
    class OPTRE_M41_Twin_HEAP;
    class OPTRE_M41_Twin_HEAT_G_AA;
    class OPTRE_M41_Twin_HEAT_G;
    class OPTRE_M41_Twin_HEAT_SACLOS;
    class OPTRE_M41_Twin_HEAT_SALH;
    class OPTRE_M41_Twin_HEAT;
    class GMAG(Twin_HE): OPTRE_M41_Twin_HE
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HE);
    };
    class GMAG(Twin_HEAP): OPTRE_M41_Twin_HEAP
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HEAP);
    };
    class GMAG(Twin_HEAT_G_AA): OPTRE_M41_Twin_HEAT_G_AA
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HEAT_G_AA);
    };
    class GMAG(Twin_HEAT_G): OPTRE_M41_Twin_HEAT_G
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HEAT_G);
    };
    class GMAG(Twin_HEAT_SACLOS): OPTRE_M41_Twin_HEAT_SACLOS
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HEAT_SACLOS);
    };
    class GMAG(Twin_HEAT_SALH): OPTRE_M41_Twin_HEAT_SALH
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HEAT_Laser);
    };
    class GMAG(Twin_HEAT): OPTRE_M41_Twin_HEAT
    {
        cra_logistics_arsenals_whitelists[] = {"UNSC"};
        ammo = QGAMMO(Rocket_HEAT);
    };
};
