class TCP_B_Assaulter_2_M43_Medium_Rucksack_Field_Olive;
class GBACKPACK(at_predef): TCP_B_Assaulter_2_M43_Medium_Rucksack_Field_Olive {
    scope = 1;
    class TransportMagazines {
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT,2);
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_G,2);
    };
};
class GBACKPACK(aa_predef): TCP_B_Assaulter_2_M43_Medium_Rucksack_Field_Olive {
    scope = 1;
    class TransportMagazines {
        MACRO_ADDMAGAZINE(OPTRE_M41_Twin_HEAT_G_AA,4);
    };
};
class TCP_B_Rifleman_6_ANPRC171_Patrol_M35_Buttpack_Green;
class GBACKPACK(sql_predef): TCP_B_Rifleman_6_ANPRC171_Patrol_M35_Buttpack_Green {
    scope = 1;
    class TransportMagazines {
        MACRO_ADDMAGAZINE(TCP_1Rnd_40_Shell_HE,4);
        MACRO_ADDMAGAZINE(1Rnd_Smoke_Grenade_shell,4);
        MACRO_ADDMAGAZINE(UGL_FlareRed_F,4);
    };
};
class TCP_B_EM39_MLBE_Hardcase_Patrol_Black;
class GBACKPACK(bj): TCP_B_EM39_MLBE_Hardcase_Patrol_Black {
    displayName = "[12th] Battlejumper Hardcase";
    scope = 2;
    cra_logistics_arsenals_whitelists[] = {};
    hiddenSelectionsTextures[] = {QPATHTOF(data\bj\hardcase_co.paa),"\TCP\characters\BLUFOR\UNSC\Army\Backpacks\Pouches\data\camo\Black\Pouches_CO.paa"};
};
