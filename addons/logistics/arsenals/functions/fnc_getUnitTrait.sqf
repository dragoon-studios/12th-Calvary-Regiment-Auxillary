#include "..\script_component.hpp"
/*
Function: cra_logistics_arsenals_fnc_getUnitTrait

Description:
    Gets a given unit's trait.

Arguments:
    _unit - Unit to get traits for
	_trait - Trait to check for


Return Value:
    If unit has that given trait

Example:
    (begin example)
        [player, "Pilot"] call cra_logistics_arsenals_fnc_getUnitTrait;
    (end)

Author:
	Mokka
	    Adapted from Moktech Industries Core by Ramsey
*/

params ["_unit", "_trait"];

_trait = toLower _trait;
private _hasTrait = false;

switch (_trait) do {
	case "medic": {
		_hasTrait = [_unit] call ACE_common_fnc_isMedic;
	};

	case "engineer": {
		_hasTrait = [_unit] call FUNC(isDemo)
	};

	case "pilot": {
		_hasTrait = _unit getUnitTrait "Pilot";
	};

	default {
		_hasTrait = false;
	};
};

_hasTrait
