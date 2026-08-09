#include "..\script_component.hpp"

params ["_object", "_players"];

private _minDistanceToPlayer = 1e10;
{
    private _player = _x;
    private _predictedPos = [_player, 250, 30] call FUNC(civpresence_getVelocityAdjustedPosition);
    private _distance = _predictedPos distance getPosATL _object;
    if (_distance < _minDistanceToPlayer) then { _minDistanceToPlayer = _distance; };
} forEach _players;

_minDistanceToPlayer
