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
	    Adapted from Moktech Industries Core by Ramsey
*/

params ["_object","_player"];

private _type = GET_NUMBER((configOf _object) >> QGVAR(type),-1);
private _actions = [];

if (_type in [ARMOURY_TYPE_BASIC]) then {
	private _medicAction = [
		QGVAR(armouryMedic),
		"Take Medic Perms",
		"", // icontodo
		{ [_player, "medic", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "medic"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_medicAction,[],_object];

	private _demoAction = [
		QGVAR(armouryDemo),
		"Take Demo Perms",
		"", // icontodo
		{ [_player, "demo", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "demo"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_demoAction,[],_object];
};

if (_type in [ARMOURY_TYPE_BASIC]) then {
	private _pilotAction = [
		QGVAR(Pilot),
		"Take Pilot Perms",
		"", // icontodo
		{ [_player, "medic", true, true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "medic"] call FUNC(getUnitTrait)) }
	]call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_pilotAction,[],_object];
};

private _nopermAction = [
	QGVAR(armouryNoPerm),
	"Reset Perms",
	"", // icontodo
	{ [_player, "none", true, true, true] call FUNC(setUnitTrait) },
	{ true }
] call ACE_interact_menu_fnc_createAction;
_actions pushBack [_nopermAction,[],_object];

_actions
