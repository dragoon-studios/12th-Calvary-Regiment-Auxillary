#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Engages afterburner thrusters, continuously accelerating the vehicle up to max speed.
 * Starts a CBA PFH that self-removes when thrusters are deactivated or the vehicle is destroyed.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [vehicle player] call cra_vehicles_fnc_ThrusterEngage;
 *
 * Public: Yes
 */


params [
    ["_vehicle", objNull, [objNull]]
];

if (isNull _vehicle || {_vehicle getVariable [QGVAR(thrusterActive), false]} || {!(_vehicle call FUNC(CanThruster))}) exitWith {};

_vehicle setVariable [QGVAR(thrusterActive), true, true];

switch (GVAR(hintDisplay)) do {
    case 1: { hintSilent parseText "<t size='1.5'>Thrusters<br/><t color='#00FF80'>Engaged</t></t>"; };
    case 2: { systemChat "Thrusters: Engaged"; };
};

[{
    params ["_args", "_handle"];
    _args params ["_vehicle"];

    if (!alive _vehicle || {!(_vehicle getVariable [QGVAR(thrusterActive), false])}) exitWith {
        [_handle] call CBA_fnc_removePerFrameHandler;
    };

    if (speed _vehicle <= 400) then {
        private _vel = velocity _vehicle;
        private _dir = direction _vehicle;
        _vehicle setVelocity [
            (_vel select 0) + (sin _dir * 10),
            (_vel select 1) + (cos _dir * 10),
            (_vel select 2)
        ];
    };
}, 0.5, [_vehicle]] call CBA_fnc_addPerFrameHandler;
