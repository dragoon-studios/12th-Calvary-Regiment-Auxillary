#include "..\script_component.hpp"
/*
 * Author: 12th CRA
 * ZEN Module: Lock Doors and Place Traps in Area
 * Opens a dialog to configure door locking and trap placement in a selected area
 *
 * Arguments:
 * 0: Module Position <ARRAY> (ASL format)
 * 1: Attached Object <OBJECT> (objNull if not attached)
 *
 * Return Value:
 * None
 *
 * Example:
 * [getPos player, objNull] call cra_modules_fnc_zenModuleDoorLock
 */

params ["_position", "_attachedObject"];

// Convert ASL to AGL for nearObjects
private _posAGL = ASLToAGL _position;

// Show dialog to configure the module
[
    "Lock Doors & Place Traps",
    [
        ["SLIDER:RADIUS", "Search Radius (m)", [10, 500, 100, 0, _posAGL, [1, 0.5, 0, 0.5]]],
        ["SLIDER", "Lock Chance (%)", [0, 100, 50, 0]],
        ["CHECKBOX", "Place Traps at Buildings", false],
        ["SLIDER", "Trap Chance (%)", [0, 100, 30, 0]],
        ["SLIDER", "Traps Per Trapped Building", [1, 5, 2, 0]],
        ["CHECKBOX", "Spawn Clutter (Atmosphere)", true]
    ],
    {
        params ["_dialogValues", "_args"];
        _dialogValues params ["_radius", "_lockChance", "_placeTraps", "_trapChance", "_trapsPerBuilding", "_spawnClutter"];
        _args params ["_position"];
        
        // Execute the locking and trap placement
        [_position, _radius, _lockChance, _placeTraps, _trapChance, _trapsPerBuilding, _spawnClutter] call FUNC(lockDoorsInArea);
        
        // Notify Zeus
        [format ["Processed doors in %1m radius - %2%% lock chance%3", 
            round _radius, 
            round _lockChance,
            if (_placeTraps) then {", traps placed"} else {""}
        ]] call zen_common_fnc_showMessage;
    },
    {},
    [_posAGL]
] call zen_dialog_fnc_create;
