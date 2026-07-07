#include "..\script_component.hpp"
/*
 * Author: Ramsey Adapted from A3A Antistasi
 * Checks if a unit is able to fight (not incapacitated, surrendered, or captive).
 *
 * Arguments:
 * 0: Unit to check <OBJECT>
 *
 * Return Value:
 * True if unit can fight <BOOL>
 *
 * Example:
 * private _canFight = [_unit] call cra_factions_urf_fnc_canFight
 *
 * Public: No
 */

params ["_unit"];

if (!alive _unit) exitWith {false};
if (captive _unit) exitWith {false};
if (_unit getVariable ["incapacitated", false]) exitWith {false};
if (_unit getVariable ["surrendered", false]) exitWith {false};
if (_unit getVariable ["ace_captives_isSurrendering", false]) exitWith {false};
if (lifeState _unit in ["INCAPACITATED", "UNCONSCIOUS"]) exitWith {false};

true
