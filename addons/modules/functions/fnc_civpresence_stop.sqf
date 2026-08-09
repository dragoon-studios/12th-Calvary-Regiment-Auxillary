#include "..\script_component.hpp"
/*
Function: z_cra_modules_fnc_civpresence_stop

Description:
    Stops civilian presence loops and optionally clears spawned civilians.

Arguments:
    _cleanup - Delete existing spawned civilians and civilian vehicles

Return Value:
    None
*/

if (!isServer) exitWith {};

params [
    ["_cleanup", true, [true, 0]]
];

_cleanup = _cleanup isEqualTo true || {_cleanup isEqualTo 1};

missionNamespace setVariable [QGVAR(civPresenceEnabled), false, true];
missionNamespace setVariable [QGVAR(civPresenceRunning), false, true];

if (_cleanup) then {
    [] call FUNC(civpresence_deleteCivAndEnemy);
};
