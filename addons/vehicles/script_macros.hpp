    #define VEHICLE_INVENTORY_SMALL class TransportItems\
    {\
        MACRO_ADDITEM(ACE_packingBandage,50);\
        MACRO_ADDITEM(ACE_elasticBandage,50);\
        MACRO_ADDITEM(ACE_quikclot,25);\
        MACRO_ADDITEM(kat_bloodIV_O_N,5);\
        MACRO_ADDITEM(kat_bloodIV_O_N_500,10);\
        MACRO_ADDITEM(kat_bloodIV_O_N_250,10);\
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
        MACRO_ADDITEM(kat_bloodIV_O_N,25);\
        MACRO_ADDITEM(kat_bloodIV_O_N_500,30);\
        MACRO_ADDITEM(kat_bloodIV_O_N_250,30);\
    };\
    class TransportMagazines\
    {\
    };\
    class TransportWeapons\
    {\
    }

#define VEHICLE_CARGO_BASE class ACE_Cargo {\
        class Cargo {\
            CARGO_XX(cra_logistics_resupply_weak,1);\
        };\
    }

#define VEHICLE_CARGO_HELI class ACE_Cargo {\
    class Cargo {\
        CARGO_XX(cra_logistics_resupply,1);\
    };\
}
