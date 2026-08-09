#include "..\script_component.hpp"
/*
 * Author: 12th CRA
 * Unlocks doors and optionally removes traps in a specified area
 *
 * Arguments:
 * 0: Center Position <ARRAY>
 * 1: Radius <NUMBER>
 * 2: Remove Traps <BOOL>
 *
 * Return Value:
 * Number of doors unlocked <NUMBER>
 *
 * Example:
 * [getPos player, 100, true] call cra_modules_fnc_unlockDoorsInArea
 */

params ["_position", "_radius", "_removeTraps"];

// Get all buildings in radius
private _buildings = nearestObjects [_position, ["House", "Building"], _radius];

private _doorsUnlocked = 0;
private _trapsRemoved = 0;

{
    private _building = _x;
    private _buildingType = typeOf _building;
    
    // Get door numbers by iterating UserActions config
    // Based on ZEN's fnc_getDoors approach
    private _doorNumbers = [];
    private _doorNum = 1;
    
    {
        if ("opendoor" in toLower configName _x) then {
            _doorNumbers pushBack _doorNum;
            _doorNum = _doorNum + 1;
        };
    } forEach configProperties [configOf _building >> "UserActions", "isClass _x"];
    
    // Unlock each door found
    {
        private _doorNumber = _x;
        
        // Check if door is locked and unlock it
        if (_building getVariable [format ["bis_disabled_Door_%1", _doorNumber], 0] == 1) then {
            _building setVariable [format ["bis_disabled_Door_%1", _doorNumber], 0, true];
            _doorsUnlocked = _doorsUnlocked + 1;
        };
    } forEach _doorNumbers;
} forEach _buildings;

// Remove traps if enabled
if (_removeTraps) then {
    private _objects = nearestObjects [_position, [], _radius];
    {
        if (_x getVariable ["cra_buildingTrap", false]) then {
            deleteVehicle _x;
            _trapsRemoved = _trapsRemoved + 1;
        };
    } forEach _objects;
};

// Log results
diag_log format ["[CRA Modules] Unlocked %1 doors and removed %2 traps in %3m radius", _doorsUnlocked, _trapsRemoved, _radius];

// Show notification to Zeus
[format ["Unlocked %1 doors%2", _doorsUnlocked, if (_removeTraps) then {format [", removed %1 traps", _trapsRemoved]} else {""}]] call zen_common_fnc_showMessage;

_doorsUnlocked
