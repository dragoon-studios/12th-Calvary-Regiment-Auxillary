    #define VEHICLE_INVENTORY_SMALL class TransportItems\
    {\
        MACRO_ADDITEM(ACE_packingBandage,50);\
        MACRO_ADDITEM(ACE_elasticBandage,50);\
        MACRO_ADDITEM(ACE_quikclot,25);\
        MACRO_ADDITEM(kat_bloodIV_O_500,5);\
        MACRO_ADDITEM(kat_bloodIV_O_N_500,5);\
        MACRO_ADDITEM(kat_bloodIV_A_500,5);\
        MACRO_ADDITEM(kat_bloodIV_A_N_500,5);\
        MACRO_ADDITEM(kat_bloodIV_AB_500,5);\
        MACRO_ADDITEM(kat_bloodIV_AB_N_500,5);\
        MACRO_ADDITEM(kat_bloodIV_B_500,5);\
        MACRO_ADDITEM(kat_bloodIV_B_N_500,5);\
        MACRO_ADDITEM(EGVAR(props_medical,Bacta_spray_Item_Base),10);\
        MACRO_ADDITEM(EGVAR(props_medical,Injector_item_Symoxin),20);\
        MACRO_ADDITEM(EGVAR(props_medical,Injector_item_Batrox),20);\
        MACRO_ADDITEM(EGVAR(props_medical,Bacta_Item_500),20);\
        MACRO_ADDITEM(EGVAR(props_medical,Bacta_Item_1000),20);\
    };\
    class TransportMagazines\
    {\
        MACRO_ADDMAGAZINE(TCP_32Rnd_762x51_Mag,15);\
        MACRO_ADDMAGAZINE(TCP_60Rnd_5x23_Mag,15);\
        MACRO_ADDMAGAZINE(TCP_15Rnd_762x51_Mag_BTHP,15);\
        MACRO_ADDMAGAZINE(TCP_20Rnd_65x48_Mag,15);\
        MACRO_ADDMAGAZINE(TCP_36Rnd_95x40_Mag_Tracer_Red,15);\
        MACRO_ADDMAGAZINE(TCP_4Rnd_127x99_Mag,15);\
    }

#define VEHICLE_INVENTORY_LARGE class TransportItems\
    {\
        MACRO_ADDITEM(ACE_packingBandage,100);\
        MACRO_ADDITEM(ACE_elasticBandage,100);\
        MACRO_ADDITEM(ACE_quikclot,50);\
        MACRO_ADDITEM(EGVAR(props_medical,bacta_patch_item_Base),10);\
        MACRO_ADDITEM(EGVAR(props_medical,Bacta_spray_Item_Base),10);\
        MACRO_ADDITEM(EGVAR(props_medical,Injector_item_Symoxin),20);\
        MACRO_ADDITEM(EGVAR(props_medical,Injector_item_Batrox),20);\
        MACRO_ADDITEM(kat_bloodIV_O_500,15);\
        MACRO_ADDITEM(kat_bloodIV_O_N_500,15);\
        MACRO_ADDITEM(kat_bloodIV_A_500,15);\
        MACRO_ADDITEM(kat_bloodIV_A_N_500,15);\
        MACRO_ADDITEM(kat_bloodIV_AB_500,15);\
        MACRO_ADDITEM(kat_bloodIV_AB_N_500,15);\
        MACRO_ADDITEM(kat_bloodIV_B_500,15);\
        MACRO_ADDITEM(kat_bloodIV_B_N_500,15);\
    };\
    class TransportMagazines\
    {\
        MACRO_ADDMAGAZINE(TCP_32Rnd_762x51_Mag,30);\
        MACRO_ADDMAGAZINE(TCP_60Rnd_5x23_Mag,30);\
        MACRO_ADDMAGAZINE(TCP_15Rnd_762x51_Mag_BTHP,30);\
        MACRO_ADDMAGAZINE(TCP_20Rnd_65x48_Mag,30);\
        MACRO_ADDMAGAZINE(TCP_36Rnd_95x40_Mag_Tracer_Red,30);\
        MACRO_ADDMAGAZINE(TCP_4Rnd_127x99_Mag,30);\
    };\
    class TransportWeapons\
    {\
    MACRO_ADDWEAPON(OPTRE_M44_Lykoi_Semi_Disposable_AT,10);\
    }

#define VEHICLE_CARGO_BASE class ACE_Cargo {\
        class Cargo {\
            CARGO_XX(EGVAR(props_crates,resupply_open),1);\
        };\
    }

#define VEHICLE_CARGO_HELI class ACE_Cargo {\
    class Cargo {\
        CARGO_XX(EGVAR(props_crates,resupply_open),1);\
        CARGO_XX(EGVAR(props_crates,single_closed),1);\
    };\
}
