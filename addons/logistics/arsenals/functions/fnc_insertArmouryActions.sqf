#include "..\script_component.hpp"

/*
Function: cra_logistics_arsenal_fnc_insertArmouryActions

Description:
    Returns child actions for the armoury system.

Arguments:
    _object - Target object
	_player - Player interacting

Return Value:
    All armoury actions in format [action, conditions, target]

Example:
    (begin example)
        [] call cra_logistics_arsenal_fnc_insertArmouryActions;
    (end)

Author:
	Mokka, modified by Ramsey
*/

params ["_object","_player"];

private _type = GET_NUMBER((configOf _object) >> QGVAR(type),-1);

private _actions = [];

if (_type in [ARMOURY_TYPE_UNSC, ARMOURY_TYPE_COMMAND]) then {

	private _medicAction = [
		QGVAR(armouryMedic),
		"Take Medic Permissions",
		"",
		{ [_player, "medic", true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "medic"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_medicAction,[],_object];

	private _doctorAction = [
		QGVAR(armouryDoctor),
		"Take Doctor Permissions",
		"",
		{ [_player, "doctor", true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "doctor"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_doctorAction,[],_object];

	private _demoAction = [
		QGVAR(armouryDemo),
		"Take Demo Permissions",
		"",
		{ [_player, "demo", true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "demo"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_demoAction,[],_object];

	private _engineerAction = [
		QGVAR(armouryEngineer),
		"Take Engineer Permissions",
		"",
		{ [_player, "engineer", true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "engineer"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_engineerAction,[],_object];

	private _advEngineerAction = [
		QGVAR(armouryAdvEngineer),
		"Take Advanced Engineer Permissions",
		"",
		{ [_player, "advengineer", true, true, true] call FUNC(setUnitTrait) },
		{ !([_player, "advengineer"] call FUNC(getUnitTrait)) }
	] call ACE_interact_menu_fnc_createAction;
	_actions pushBack [_advEngineerAction,[],_object];
};

private _nopermAction = [
	QGVAR(armouryNoPerm),
	"Reset Module",
	"",
	{ [_player, "none", true, true, true] call FUNC(setUnitTrait) },
	{ true }
] call ACE_interact_menu_fnc_createAction;

_actions pushBack [_nopermAction,[],_object];


_actions
