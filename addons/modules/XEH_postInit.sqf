#include "script_component.hpp"

// Register ZEN modules
if (isClass (configFile >> "CfgPatches" >> "zen_custom_modules")) then {
    // Civilian Presence module
    [
        "12th CRA - AI",
        "Civilian Presence",
        {
            params ["_position", "_attachedObject"];
            [_position, _attachedObject] call FUNC(zenModuleCivPresence);
        },
        "\a3\modules_f\data\portraitmodule_ca.paa"
    ] call zen_custom_modules_fnc_register;

    // Lock Doors & Place Traps module
    [
        "12th CRA - Environment",
        "Lock Doors & Place Traps",
        {
            params ["_position", "_attachedObject"];
            [_position, _attachedObject] call FUNC(zenModuleDoorLock);
        },
        "\a3\modules_f\data\portraitmodule_ca.paa"
    ] call zen_custom_modules_fnc_register;
    
    // Unlock Doors & Remove Traps module
    [
        "12th CRA - Environment",
        "Unlock Doors & Remove Traps",
        {
            params ["_position", "_attachedObject"];
            [_position, _attachedObject] call FUNC(zenModuleDoorUnlock);
        },
        "\a3\modules_f\data\portraitmodule_ca.paa"
    ] call zen_custom_modules_fnc_register;
    
    diag_log "[CRA Modules] ZEN modules registered successfully";
} else {
    diag_log "[CRA Modules] ZEN not detected - custom modules not registered";
};
