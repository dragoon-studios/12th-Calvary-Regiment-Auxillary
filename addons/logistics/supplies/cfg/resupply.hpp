class Box_NATO_AmmoVeh_F;
class GVAR(resupply): Box_NATO_AmmoVeh_F
    {
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    displayName = "[12th] Heavy Vehicle Service Crate";
    ace_repair_canRepair = 1;
    ace_rearm_defaultSupply = 12000;
    ace_rearm_supply = 12000;
    ace_refuel_fuelCargo = 99999;
    ace_dragging_canDrag = 1;
    ace_dragging_canCarry = 1;
    ace_dragging_ignoreWeight = 1;
    transportAmmo = 1e+12;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    EGVAR(vehicles,canService) = 1;
    EGVAR(vehicles,service_repairOnly) = 0;
    class TransportItems {
        MACRO_ADDITEM(ToolKit,1);
    };
};

class GVAR(resupply_weak): Land_TCP_Crate_02_Olive {
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    displayName = "[12th] Vehicle Service Crate";
    ace_repair_canRepair = 1;
    ace_rearm_defaultSupply = 12000;
    ace_rearm_supply = 12000;
    ace_refuel_fuelCargo = 99999;
    ace_dragging_canDrag = 1;
    ace_dragging_canCarry = 1;
    ace_dragging_ignoreWeight = 1;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    EGVAR(vehicles,canService) = 1;
    EGVAR(vehicles,service_repairOnly) = 1;
};

class GVAR(resupply_pod): GVAR(resupply) {
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Service)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Medical_SupplyPod_Empty.jpg";
};
