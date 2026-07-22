#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Disengages thrusters and applies engine braking until the vehicle reaches safe speed.
 * Starts a CBA PFH that self-removes when speed drops below threshold, thrusters are
 * re-engaged, or the vehicle is destroyed.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [vehicle player] call cra_vehicles_fnc_ThrusterDisengage;
 *
 * Public: Yes
 */

params [
    ["_vehicle", objNull, [objNull]]
];

if (isNull _vehicle || {!(_vehicle getVariable [QGVAR(thrusterActive), false])}) exitWith {};

_vehicle setVariable [QGVAR(thrusterActive), false, true];

switch (GVAR(hintDisplay)) do {
    case 1: { hintSilent parseText "<t size='1.5'>Thrusters<br/><t color='#FF4040'>Disengaged</t></t>"; };
    case 2: { systemChat "Thrusters: Disengaged"; };
};

[{
    params ["_args", "_handle"];
    _args params ["_vehicle"];

    if (!alive _vehicle || {speed _vehicle <= 100} || {_vehicle getVariable [QGVAR(thrusterActive), false]}) exitWith {
        [_handle] call CBA_fnc_removePerFrameHandler;
    };

    private _vel = velocity _vehicle;
    private _dir = direction _vehicle;
    _vehicle setVelocity [
        (_vel select 0) + (sin _dir * -20),
        (_vel select 1) + (cos _dir * -20),
        (_vel select 2)
    ];
}, 0.5, [_vehicle]] call CBA_fnc_addPerFrameHandler;
