#include "..\script_component.hpp"

params ["_road", ["_minDistanceBase", 125], ["_minDistanceAirport", 500]];

if (_road in GVAR(invalidRoadCache)) exitWith {false};

private _isValid = true;
private _terrainObjects = nearestTerrainObjects [_road, ["House"], _minDistanceAirport, false];
_terrainObjects = _terrainObjects + (_road nearObjects ["Land_LandMark_F", _minDistanceBase]);

{
    private _className = typeOf _x;

    if (_className in GVAR(blacklistedMilitaryBaseObjects) && {(_x distance _road) < _minDistanceBase}) then {
        _isValid = false;
    };
    if (!_isValid) exitWith { GVAR(invalidRoadCache) pushBack _road; };

    if (_className in GVAR(blacklistedAirportObjects)) then {
        _isValid = false;
    };
    if (!_isValid) exitWith { GVAR(invalidRoadCache) pushBack _road; };
} forEach _terrainObjects;

_isValid
