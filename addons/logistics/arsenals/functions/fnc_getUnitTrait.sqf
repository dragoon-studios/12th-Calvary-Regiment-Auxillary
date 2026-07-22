#include "..\script_component.hpp"
/*
Function: baw_logistics_arsenals_fnc_getUnitTrait

Description:
    Gets a given unit's trait.

Arguments:
    _unit - Unit to get traits for
	_trait - Trait to check for


Return Value:
    If unit has that given trait

Example:
    (begin example)
        [player, "Pilot"] call baw_logistics_arsenals_fnc_getUnitTrait;
    (end)

Author:
	Mokka
*/

params ["_unit", "_trait"];

_trait = toLower _trait;
private _hasTrait = false;

switch (_trait) do {

    case "medic": {
        _hasTrait = [_unit, 1] call ACE_common_fnc_isMedic;
    };

    case "doctor": {
        _hasTrait = [_unit, 2] call ACE_common_fnc_isMedic;
    };

    case "demo": {
        _hasTrait = [_unit] call ACE_common_fnc_isEOD;
    };

    case "engineer": {
        _hasTrait = [_unit, 1] call ACE_common_fnc_isEngineer;
    };

    case "advengineer": {
        _hasTrait = [_unit, 2] call ACE_common_fnc_isEngineer;
    };

    default {
        _hasTrait = false;
    };
};

_hasTrait
