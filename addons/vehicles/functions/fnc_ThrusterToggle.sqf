#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Toggles afterburner thrusters on the vehicle. Engages if inactive, disengages if active.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [vehicle player] call cra_vehicles_fnc_ThrusterToggle;
 *
 * Public: Yes
 */

params [
    ["_vehicle", objNull, [objNull]]
];

if (isNull _vehicle) exitWith {};

if (_vehicle getVariable [QGVAR(thrusterActive), false]) then {
    _vehicle call FUNC(ThrusterDisengage);
} else {
    _vehicle call FUNC(ThrusterEngage);
};
