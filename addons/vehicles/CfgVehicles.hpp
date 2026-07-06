class CfgVehicles {
    class LandVehicle;
    class Car: LandVehicle {
        class ACE_Actions {
            class ACE_MainActions {
                class GVAR(selectCamo) {
                    displayName = "Select Vehicle Camo";
                    condition = QUOTE(_this call FUNC(canSelectCamo));
                    statement = QUOTE(_this call FUNC(SelectCamo));
                    icon = ""; // icontodo
                };
            };
        };
    };
};
