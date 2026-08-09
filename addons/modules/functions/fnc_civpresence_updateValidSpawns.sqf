#include "..\script_component.hpp"

params ["_minDistance", "_maxDistance", ["_varName", QGVAR(validRoadsForPedestrians), [""]]];

private _validRoads = [];
private _roadsByPlayer = [];
private _players = [GVAR(includeZeus)] call FUNC(civpresence_getAllPlayers);

if (_players isEqualTo []) exitWith {
    missionNamespace setVariable [_varName, []];
    if (_varName isEqualTo QGVAR(validRoadsForPedestrians)) then {
        missionNamespace setVariable [QGVAR(validRoadsByPlayer), []];
    };
};

{
    private _player = _x;
    private _position = [_player, 250, 30] call FUNC(civpresence_getVelocityAdjustedPosition);
    private _roads = _position nearRoads _maxDistance;
    private _playerRoads = [];

    {
        if ((_player distance _x) > _minDistance) then {
            _validRoads pushBackUnique _x;
            _playerRoads pushBackUnique _x;
        };
    } forEach _roads;

    _roadsByPlayer pushBack [_player, _playerRoads];
} forEach _players;

missionNamespace setVariable [_varName, _validRoads];
if (_varName isEqualTo QGVAR(validRoadsForPedestrians)) then {
    missionNamespace setVariable [QGVAR(validRoadsByPlayer), _roadsByPlayer];
};
