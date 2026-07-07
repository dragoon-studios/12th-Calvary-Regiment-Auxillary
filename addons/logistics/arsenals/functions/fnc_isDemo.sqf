#include "..\script_component.hpp"

/*
Function: cra_logistics_arsenals_fnc_isDemo

Description:
    Checks whether given unit is an EOD.

Arguments:
    _unit - Unit to check

Return Value:
    isDemo?

Example:
    (begin example)
        [player] call cra_logistics_arsenals_fnc_isDemo;
    (end)

Author:
	Mokka
        Adapted from Moktech Industries Core by Ramsey
*/

params ["_unit"];

if ((!alive _unit) || (isNull _unit)) exitWith { false };

private _isDemo = _unit getUnitTrait "Demo";
private _isEngineer = [_unit] call ace_common_fnc_isEngineer;
private _isEOD = [_unit] call ace_common_fnc_isEOD;

(_isDemo) || (_isEngineer && _isEOD)
