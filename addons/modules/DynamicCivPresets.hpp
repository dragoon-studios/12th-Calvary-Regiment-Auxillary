class DynaCivs_Factions {
    class Vanilla {
        name = "Vanilla";
        value = "Vanilla";
        default = 1;
        displayName = "Vanilla";
        requiredAddons[] = {};

        civClasses[] = {
            "C_man_1",
            "C_Man_formal_1_F",
            "C_Man_casual_4_F",
            "C_journalist_F",
            "C_Man_Paramedic_01_F",
            "C_Man_casual_7_F",
            "C_Man_casual_8_F",
            "C_Man_casual_5_F"
        };
        civVehicleClasses[] = {
            "C_Offroad_01_F",
            "C_Van_02_vehicle_F",
            "C_Van_01_transport_F",
            "C_Truck_02_transport_F",
            "C_Hatchback_01_F",
            "C_Truck_02_fuel_F",
            "C_SUV_01_F",
            "C_Van_02_medevac_F",
            "C_Van_02_transport_F"
            };
    };
    class Colonial {
        name = "Colonial";
        value = "Colonial";
        displayName = "Colonial";
        requiredAddons[] = {};

        civClasses[] = {
            "cra_factions_civ_unit_base",
            "cra_factions_civ_unit_formal",
            "cra_factions_civ_unit_worker"
        };
        civVehicleClasses[] = {
            "cra_vehicles_pickup_civ",
            "cra_factions_civ_forklift",
            "cra_vehicles_cargotruck_base",
            "OPTRE_M12_CIV"
        };
    };
}; 
