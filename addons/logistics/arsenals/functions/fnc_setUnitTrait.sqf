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
		if (_value isEqualType true) then {
			_value = parseNumber _value;
		};

		_unit setVariable ["ace_medical_medicClass", _value, true];
	};

	case "demo": {
		MACRO_NUM_TO_BOOL;

		_unit setVariable ["ACE_isEngineer", _value, true];
		_unit setVariable ["ACE_isEOD", _value, true];

		_unit setUnitTrait ["Demo", _value, true];
	};

	case "pilot": {
		MACRO_NUM_TO_BOOL;

		_unit setUnitTrait ["Pilot", _value, true];
	};

	case "cqc": {
		MACRO_NUM_TO_BOOL;

		_unit setUnitTrait ["CQC", _value, true];
	};

	case "none": {
		// nop
	};

	default {
		WARNING_1("unknown _trait (%1) supplied!",_trait);

		MACRO_NUM_TO_BOOL;

		_unit setUnitTrait [_trait, _value, true];
	};
};

if (_notify) then {
	private _message = format ["Set Trait %1: %2",toUpper _trait,_value];
	[QEGVAR(admin_messages,receiveMessage),[profileName,getPlayerUID player,_message,{[] call mti_admin_messages_fnc_isAdminOrZeus}]] call CBA_fnc_globalEvent;
};
