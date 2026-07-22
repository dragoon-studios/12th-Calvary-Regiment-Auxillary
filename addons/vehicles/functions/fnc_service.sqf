#include "..\script_component.hpp"

/*
Function: cra_vehicle_fnc_service

Description:
    Services the given aircraft.

Arguments:
    _target - Aircraft
	_player - The player servicing
	_actionParams - Unused

Return Value:
    None

Example:
    (begin example)
        [LAAT2, player] call cra_vehicle_fnc_service;
    (end)

Author:
	Mokka, modified by Ramsey
*/

params ["_target", "_player", ["_actionParams", []]];

private _repairOnly = {
	private _repairOnlyVar = _x getVariable [QGVAR(repairOnly), false];
	private _repairOnlyCfg = GET_BOOL((configOf _x) >> QGVAR(repairOnly));

	(_repairOnlyVar || _repairOnlyCfg)
} count (_target nearObjects SEARCH_RADIUS);

_repairOnly = _repairOnly > 0;

private _serviceTime = [GVAR(serviceTime_long), GVAR(serviceTime_short)] select _repairOnly;

[QGVAR(engineOff), _target, _target] call CBA_fnc_targetEvent;

["Starting Vehicle Service!"] call ace_common_fnc_displayTextStructured;

[
	_serviceTime,
	[_target, _player, _repairOnly],
	{
		params ["_args", "_elapsedTime", "_totalTime", "_errorCode"];
		_args params ["_target", "_player", "_repairOnly"];

		[_player, _target] call ace_repair_fnc_doFullRepair;

		if (!_repairOnly) then {
			[objNull, _target] call ace_rearm_fnc_rearmEntireVehicleSuccess;
			["ace_common_setFuel", [_target, 1], _target] call CBA_fnc_targetEvent;
		};

		["Vehicle Service Complete!<br/>Safe Journey",2] call ace_common_fnc_displayTextStructured;
	},
	{
		["Vehicle Service Aborted!"] call ace_common_fnc_displayTextStructured;
	},
	"Servicing Vehicle...",
	{
		params ["_args", "_elapsedTime", "_totalTime", "_errorCode"];
		_args params ["_target", "_player", "_repairOnly"];

		if (isEngineOn _target) then {
			[QGVAR(engineOff), _target, _target] call CBA_fnc_targetEvent;
			["Please keep vehicle engine turned Off!"] call ace_common_fnc_displayTextStructured;
		};

		true
	}
] call ACE_common_fnc_progressBar;
