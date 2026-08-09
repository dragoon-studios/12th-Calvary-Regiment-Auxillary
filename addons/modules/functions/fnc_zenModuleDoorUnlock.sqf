#include "..\script_component.hpp"
/*
 * Author: 12th CRA
 * ZEN Module: Unlock Doors in Area
 * Unlocks all doors in a selected area
 *
 * Arguments:
 * 0: Module Position <ARRAY> (ASL format)
 * 1: Attached Object <OBJECT> (objNull if not attached)
 *
 * Return Value:
 * None
 *
 * Example:
 * [getPos player, objNull] call z_cra_modules_fnc_zenModuleDoorUnlock
 */

params ["_position", "_attachedObject"];

// Convert ASL to AGL for nearObjects
private _posAGL = ASLToAGL _position;

// Show dialog to configure the module
[
    "Unlock Doors & Remove Traps",
    [
        ["SLIDER:RADIUS", "Search Radius (m)", [10, 500, 100, 0, _posAGL, [0.26, 0.92, 0.96, 0.5]]],
        ["CHECKBOX", "Remove Door Traps", true]
    ],
    {
        params ["_dialogValues", "_args"];
        _dialogValues params ["_radius", "_removeTraps"];
        _args params ["_position"];
        
        // Execute the unlocking
        [_position, _radius, _removeTraps] call FUNC(unlockDoorsInArea);
        
        // Notify Zeus
        [format ["Unlocked doors in %1m radius%2", 
            round _radius,
            if (_removeTraps) then {", traps removed"} else {""}
        ]] call zen_common_fnc_showMessage;
    },
    {},
    [_posAGL]
] call zen_dialog_fnc_create;
