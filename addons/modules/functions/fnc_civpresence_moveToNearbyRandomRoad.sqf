#include "..\script_component.hpp"

params ["_unit", ["_minDistance", 75], ["_maxDistance", 250], ["_rotate", false]];

if (isNull _unit || {!alive _unit}) exitWith {false};
if (_maxDistance <= _minDistance) then {
    _maxDistance = _minDistance + 50;
};

private _roads = _unit nearRoads _maxDistance;
if (_roads isEqualTo []) exitWith {false};

private _eligibleRoads = [];
{
    if ((_unit distance _x) > _minDistance) then {
        _eligibleRoads pushBack _x;
    };
} forEach _roads;

if (_eligibleRoads isEqualTo []) exitWith {false};

_eligibleRoads sort false;
private _farthestCount = ((count _eligibleRoads) max 1) min 3;
private _destination = selectRandom (_eligibleRoads select [0, _farthestCount]);
if !([_destination] call FUNC(civpresence_checkForNearbyBlacklistedObjects)) exitWith {false};

_unit moveTo getPosATL _destination;

if (_rotate) then {
    vehicle _unit setDir ((getDir _unit) + (_unit getRelDir _destination));
};

true
