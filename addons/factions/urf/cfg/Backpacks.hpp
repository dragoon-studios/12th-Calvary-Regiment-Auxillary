class TCP_B_Assaulter_2_M43_Medium_Rucksack_Field_Olive;
class GBACKPACK(at_predef): TCP_B_Assaulter_2_M43_Medium_Rucksack_Field_Olive {
    scope = 1;
    class TransportMagazines {
        MACRO_ADDMAGAZINE(cra_mag_Twin_HEAT,2);
        MACRO_ADDMAGAZINE(cra_mag_Twin_HEAT_G,2);
    };
};
class GBACKPACK(aa_predef): TCP_B_Assaulter_2_M43_Medium_Rucksack_Field_Olive {
    scope = 1;
    class TransportMagazines {
        MACRO_ADDMAGAZINE(cra_mag_Twin_HEAT_G_AA,4);
    };
};
class TCP_B_Rifleman_6_ANPRC171_Patrol_M35_Buttpack_Green;
class GBACKPACK(sql_predef): TCP_B_Rifleman_6_ANPRC171_Patrol_M35_Buttpack_Green {
    scope = 1;
    class TransportMagazines {
        MACRO_ADDMAGAZINE(cra_mag_3rnd_40mm_smoke_white_impact,4);
        MACRO_ADDMAGAZINE(cra_mag_3rnd_40mm_smoke_black_impact,4);
        MACRO_ADDMAGAZINE(cra_mag_1rnd_40mm_signalsmoke_red,4);
        MACRO_ADDMAGAZINE(cra_mag_40mm_Mine,4);
        MACRO_ADDMAGAZINE(ACE_HuntIR_M203,1);
    };
};
class TCP_B_EM39_MLBE_Hardcase_Patrol_Black;
class GBACKPACK(bj): TCP_B_EM39_MLBE_Hardcase_Patrol_Black {
    displayName = "[12th] Battlejumper Hardcase";
    scope = 2;
    cra_logistics_arsenals_whitelists[] = {};
    hiddenSelectionsTextures[] = {QPATHTOF(data\bj\hardcase_co.paa),"\TCP\characters\BLUFOR\UNSC\Army\Backpacks\Pouches\data\camo\Black\Pouches_CO.paa"};
};
