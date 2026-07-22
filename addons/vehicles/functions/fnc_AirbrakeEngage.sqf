#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Engages airbrakes to rapidly decelerate the vehicle until it reaches safe speed.
 * Starts a CBA PFH that self-removes when speed drops below threshold or the vehicle
 * is destroyed.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [vehicle player] call fmf_aircraft_fnc_AirbrakeEngage;
 *
 * Public: Yes
 */

params [
    ["_vehicle", objNull, [objNull]]
];

if (isNull _vehicle || {_vehicle getVariable [QGVAR(airbrakeActive), false]} || {speed _vehicle <= 100}) exitWith {};

_vehicle setVariable [QGVAR(airbrakeActive), true];

if (_vehicle getVariable [QGVAR(thrusterActive), false]) then {
    _vehicle call FUNC(ThrusterDisengage);
};

switch (GVAR(hintDisplay)) do {
    case 1: { hintSilent parseText "<t size='1.5'>Airbrakes<br/><t color='#FFAA00'>Engaged</t></t>"; };
    case 2: { systemChat "Airbrakes: Engaged"; };
};

[{
    params ["_args", "_handle"];
    _args params ["_vehicle"];

    if (!alive _vehicle || {speed _vehicle <= 100}) exitWith {
        _vehicle setVariable [QGVAR(airbrakeActive), false];
        [_handle] call CBA_fnc_removePerFrameHandler;
    };

    private _vel = velocity _vehicle;
    private _dir = direction _vehicle;
    _vehicle setVelocity [
        (_vel select 0) + (sin _dir * -25),
        (_vel select 1) + (cos _dir * -25),
        (_vel select 2)
    ];
}, 0.5, [_vehicle]] call CBA_fnc_addPerFrameHandler;
