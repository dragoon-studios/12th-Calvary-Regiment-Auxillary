#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Checks whether a vehicle's config permits it to use thrusters.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 *
 * Return Value:
 * Can use thrusters <BOOL>
 *
 * Example:
 * [vehicle player] call cra_vehicles_fnc_CanThruster;
 *
 * Public: Yes
 */

params [
    ["_vehicle", objNull, [objNull]]
];

if (isNull _vehicle) exitWith { false };

getNumber (configOf _vehicle >> QGVAR(canThruster)) == 1
