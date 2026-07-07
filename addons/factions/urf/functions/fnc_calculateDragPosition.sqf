#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Calculates a safe position to drag a wounded unit to.
 * Tries to find cover away from known enemies.
 *
 * Arguments:
 * 0: Medic unit <OBJECT>
 * 1: Wounded target <OBJECT>
 *
 * Return Value:
 * Drag destination position <ARRAY>
 *
 * Example:
 * private _dragPos = [_medic, _wounded] call cra_factions_urf_fnc_calculateDragPosition
 *
 * Public: No
 */

params ["_medic", "_target"];

private _medicPos = getPosATL _medic;
private _targetPos = getPosATL _target;

// Find nearby enemies (use nearEntities for better performance)
private _enemies = _target nearEntities ["CAManBase", 150] select {
    alive _x &&
    {side _x getFriend side _medic < 0.6}
};

// If no enemies, just drag a short distance toward medic
if (_enemies isEqualTo []) exitWith {
    private _dir = _targetPos vectorFromTo _medicPos;
    _targetPos vectorAdd (_dir vectorMultiply 10)
};

// Calculate average enemy position (optimized)
private _enemyPos = [0, 0, 0];
private _enemyCount = count _enemies;
{
    _enemyPos = _enemyPos vectorAdd (getPosATL _x);
} forEach _enemies;
_enemyPos = _enemyPos vectorMultiply (1 / _enemyCount);

// Calculate direction away from enemies (vectorFromTo already returns normalized vector)
private _safeDir = _enemyPos vectorFromTo _targetPos;

// Drag 15-20 meters away from target position, away from enemies
private _dragDistance = 15 + random 5;
private _dragPos = _targetPos vectorAdd (_safeDir vectorMultiply _dragDistance);

// Quick cover check (limit to 15m for performance)
private _nearCover = _dragPos nearObjects ["House", 15] select {
    alive _x && {!isObjectHidden _x}
};

// If cover found, adjust position to be behind it
if (_nearCover isNotEqualTo []) then {
    private _cover = _nearCover select 0;
    private _coverPos = getPosATL _cover;
    private _dirToCover = _enemyPos vectorFromTo _coverPos;
    _dragPos = _coverPos vectorAdd (_dirToCover vectorMultiply 3);
};

// Ensure position is on the ground
_dragPos set [2, 0];

_dragPos
