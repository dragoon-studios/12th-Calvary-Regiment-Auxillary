#include "..\script_component.hpp"
/*
Function: mti_common_fnc_setUnitTrait

Description:
    Sets a unit's traits within the MokTech Industries Trait System.

Arguments:
    _unit - Unit to set traits for
	_trait - The trait to set
	_value - Which value to set the trait as (NUMBER or BOOLEAN)
	_setExclusive - Removes all other exclusive traits, default: false
	_notify - Notify other admins/Zeus of the perm setting?

Return Value:
    None

Example:
    (begin example)
        [this, "pilot", true] call mti_common_fnc_initPlayer;
    (end)

Author:
	Mokka
*/
#define MACRO_NUM_TO_BOOL if (_value isEqualType 0) then {_value = _value > 0;}

params ["_unit", ["_trait", "", [""]], ["_value", false, [0, false]], ["_setExclusive", false], ["_notify",false]];

if !(local _unit) exitWith {
	[QGVAR(setUnitTrait), [_unit, _trait, _value], _unit] call CBA_fnc_targetEvent;
};

_trait = toLower _trait;

if (_setExclusive) then {
	private _exclusiveTraits = GVAR(allTraits) - [_trait, "pilot"];
	private _allTraits = [_unit] call FUNC(getAllUnitTraits);
	_allTraits = _allTraits select {
		_x in _exclusiveTraits
	};

	{
		[_unit, _x, false, false, false] call FUNC(setUnitTrait);
	} forEach _allTraits;
};

switch (_trait) do {

	case "medic": {
		MACRO_NUM_TO_BOOL;

		_unit setVariable ["ace_medical_medicClass", [0, 1] select (_value), true];
	};

	case "doctor": {
		MACRO_NUM_TO_BOOL;

		_unit setVariable ["ace_medical_medicClass", [0, 2] select (_value), true];
	};

	case "demo": {
		MACRO_NUM_TO_BOOL;

		_unit setVariable ["ACE_isEOD", _value, true];
		_unit setUnitTrait ["Demo", _value, true];
	};

	case "engineer": {
		MACRO_NUM_TO_BOOL;

		_unit setVariable ["ACE_isEngineer", [0, 1] select (_value), true];
		_unit setUnitTrait ["Engineer", _value, true];
	};

	case "advengineer": {
		MACRO_NUM_TO_BOOL;

		_unit setVariable ["ACE_isEngineer", [0, 2] select (_value), true];
		_unit setUnitTrait ["Engineer", _value, true];
	};

	case "none": {
		{
			[_unit, _x, false, false, false] call FUNC(setUnitTrait);
		} forEach GVAR(allTraits);
	};

	default {
		WARNING_1("unknown _trait (%1) supplied!",_trait);

		MACRO_NUM_TO_BOOL;

		_unit setUnitTrait [_trait, _value, true];
	};
};

