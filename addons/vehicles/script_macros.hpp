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
        MACRO_ADDITEM(kat_Painkiller,10);\
    };\
    class TransportMagazines\
    {\
    }

    #define SEARCH_RADIUS 10

#define VEHICLE_INVENTORY_LARGE class TransportItems\
    {\
        MACRO_ADDITEM(ACE_packingBandage,100);\
        MACRO_ADDITEM(ACE_elasticBandage,100);\
        MACRO_ADDITEM(ACE_quikclot,50);\
        MACRO_ADDITEM(kat_Painkiller,10);\
        MACRO_ADDITEM(kat_bloodIV_O,15);\
        MACRO_ADDITEM(kat_bloodIV_O_N,15);\
        MACRO_ADDITEM(kat_bloodIV_A,15);\
        MACRO_ADDITEM(kat_bloodIV_A_N,15);\
        MACRO_ADDITEM(kat_bloodIV_AB,15);\
        MACRO_ADDITEM(kat_bloodIV_AB_N,15);\
        MACRO_ADDITEM(kat_bloodIV_B,15);\
        MACRO_ADDITEM(kat_bloodIV_B_N,15);\
    };\
    class TransportMagazines\
    {\
    };\
    class TransportWeapons\
    {\
    }

#define VEHICLE_CARGO_BASE class ACE_Cargo {\
        class Cargo {\
            CARGO_XX(cra_logistics_resupply_closed,1);\
        };\
    }

#define VEHICLE_CARGO_HELI class ACE_Cargo {\
    class Cargo {\
        CARGO_XX(cra_logistics_resupply_closed,1);\
    };\
}
