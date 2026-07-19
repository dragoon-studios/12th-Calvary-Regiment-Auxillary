#include "..\script_component.hpp"

/*
Function: cra_vehicle_fnc_canService

Description:
    Checks whether given aircraft can be serviced by player.

Arguments:
    _target - Aircraft
	_player - The player to check for
	_actionParams - Unused

Return Value:
    canService?

Example:
    (begin example)
        [LAAT2, player] call cra_vehicle_fnc_canService;
    (end)

Author:
	Mokka, modified by Ramsey
*/

params ["_target", "_player", ["_actionParams", []]];

private _canService = {
	private _canServiceVar = _x getVariable [QGVAR(canService), false];
	private _canServiceCfg = GET_BOOL((configOf _x) >> QGVAR(canService));

	((alive _x) && {_canServiceVar || _canServiceCfg})
} count (_target nearObjects SEARCH_RADIUS);

((_canService > 0) && {(!GVAR(requireEngineer)) || (_player getUnitTrait "Engineer")})
