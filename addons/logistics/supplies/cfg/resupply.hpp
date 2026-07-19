class GVAR(resupply): Land_TCP_Crate_02_Olive {
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    displayName = "[12th] Vehicle Resupply Crate";
    ace_repair_canRepair = 1;
    ace_rearm_defaultSupply = 12000;
    ace_rearm_supply = 12000;
    ace_refuel_fuelCargo = 99999;
    ace_dragging_canDrag = 1;
    ace_dragging_canCarry = 1;
    ace_dragging_ignoreWeight = 1;

    EGVAR(vehicles,canService) = 1;
    EGVAR(vehicles,service_repairOnly) = 1;
};

