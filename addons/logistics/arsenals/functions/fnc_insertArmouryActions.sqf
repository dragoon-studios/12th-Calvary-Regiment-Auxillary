#include "..\script_component.hpp"

/*
Function: baw_logistics_arsenal_fnc_insertArmouryActions

Description:
    Returns child actions for the armoury system.

Arguments:
    _object - Target object
	_player - Player interacting

Return Value:
    All marker types in format [class name, pretty name array]

Example:
    (begin example)
        [] call baw_logistics_arsenal_fnc_insertArmouryActions;
    (end)

Author:
	Mokka
*/

params ["_object","_player"];

private _type = GET_NUMBER((configOf _object) >> QGVAR(type),-1);

private _actions = [];

if (_type in [ARMOURY_TYPE_UNSC, ARMOURY_TYPE_COMMAND]) then {
	private _medicAction = [
		QGVAR(armouryMedic),
		"Install Medic Module",
		"", // icontodo
		{ [_player, "medic", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "medic"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_medicAction,[],_object];

	private _demoAction = [
		QGVAR(armouryDemo),
		"Install Demo Module",
		"", // icontodo
		{ [_player, "demo", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "demo"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_demoAction,[],_object];
};

if (_type in [ARMOURY_TYPE_UNSC, ARMOURY_TYPE_COMMAND]) then {
	private _cqcAction = [
		QGVAR(armouryCQC),
		"Install CQC Module",
		"", // icontodo
		{ [_player, "cqc", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "cqc"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_cqcAction,[],_object];
};

if (_type in [ARMOURY_TYPE_COMMAND]) then {
	private _pilotAction = [
		QGVAR(Pilot),
		"Install Pilot Module",
		"", // icontodo
		{ [_player, "pilot", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "pilot"] call FUNC(getUnitTrait)) }
	]call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_pilotAction,[],_object];
};

private _nopermAction = [
	QGVAR(armouryNoPerm),
	"Reset Module",
	"", // icontodo
	{ [_player, "none", true, true, true] call FUNC(setUnitTrait) },
	{ true }
] call ACE_interact_menu_fnc_createAction;
_actions pushBack [_nopermAction,[],_object];

_actions
