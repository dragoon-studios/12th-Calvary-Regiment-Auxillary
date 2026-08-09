class CfgFunctions {
    class z_cra_modules {
        tag = "z_cra_modules";
        class functions {
            file = "\z\cra\addons\modules\functions";
            class civpresence {};
            class civpresence_stop {};

            // Existing door functions
            class getDoorAnim {};
            class getHouseActions {};
            class addHouseActions {};
            class ace_addHouseActions {};

            // Legacy Eden module callback
            class module_CivPresence {};
            
            // ZEN module functions - Civilian presence
            class zenModuleCivPresence {};

            // ZEN module functions - Door locking
            class zenModuleDoorLock {};
            class lockDoorsInArea {};
            class placeTrapAtDoor {};
            
            // ZEN module functions - Door unlocking
            class zenModuleDoorUnlock {};
            class unlockDoorsInArea {};
        };
    };
};
