#include "..\script_component.hpp"

params [["_includeZeus", false]];

private _players = if (_includeZeus || {count allPlayers isEqualTo 1}) then {
    allPlayers
} else {
    allPlayers - (call BIS_fnc_listCuratorPlayers)
};

if (!GVAR(excludeAirbornePlayers)) exitWith { _players };

_players select {
    private _veh = vehicle _x;
    private _altATL = (getPosATL _veh) select 2;
    private _spd = speed _veh;
    private _airborne = !(isTouchingGround _veh) && {_altATL > GVAR(airborneMinAGL) || {_spd > GVAR(airborneMinSpeed)}};
    !_airborne
}
