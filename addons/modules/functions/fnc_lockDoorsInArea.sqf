#include "..\script_component.hpp"
/*
 * Author: 12th CRA
 * Locks doors and optionally places traps in a specified area
 *
 * Arguments:
 * 0: Center Position <ARRAY>
 * 1: Radius <NUMBER>
 * 2: Lock Chance (0-100) <NUMBER>
 * 3: Place Traps <BOOL>
 * 4: Trap Chance (0-100) <NUMBER>
 * 5: Traps Per Trapped Building <NUMBER>
 * 6: Spawn Clutter <BOOL>
 *
 * Return Value:
 * Number of doors processed <NUMBER>
 *
 * Example:
 * [getPos player, 100, 50, true, 30, 2, true] call cra_modules_fnc_lockDoorsInArea
 */

params ["_position", "_radius", "_lockChance", "_placeTraps", "_trapChance", "_trapsPerBuilding", ["_spawnClutter", true]];

// Get all buildings in radius
private _buildings = nearestObjects [_position, ["House", "Building"], _radius];

private _doorsLocked = 0;
private _trapsPlaced = 0;
private _buildingsProcessed = 0;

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
    
    // Skip if building has no doors
    if (_doorNumbers isEqualTo []) then {continue};
    
    private _buildingHadLockedDoors = false;
    
    // Process each door found
    {
        private _doorNumber = _x;
        
        // Lock door based on chance
        if ((random 100) < _lockChance) then {
            _building setVariable [format ["bis_disabled_Door_%1", _doorNumber], 1, true];
            _doorsLocked = _doorsLocked + 1;
            _buildingHadLockedDoors = true;
        };
    } forEach _doorNumbers;
    
    // Place traps at building based on chance (only if we locked any doors)
    if (_placeTraps && _buildingHadLockedDoors && {(random 100) < _trapChance}) then {
        private _trapped = [_building, _trapsPerBuilding, _spawnClutter] call FUNC(placeTrapAtDoor);
        _trapsPlaced = _trapsPlaced + _trapped;
        if (_trapped > 0) then {
            _buildingsProcessed = _buildingsProcessed + 1;
        };
    };
} forEach _buildings;

// Log results
diag_log format ["[CRA Modules] Locked %1 doors in %2 buildings, placed %3 traps in %4m radius", _doorsLocked, _buildingsProcessed, _trapsPlaced, _radius];

// Show notification to Zeus
[format ["Locked %1 doors%2", _doorsLocked, if (_placeTraps) then {format [" in %1 buildings, placed %2 traps", _buildingsProcessed, _trapsPlaced]} else {""}]] call zen_common_fnc_showMessage;

_doorsLocked
