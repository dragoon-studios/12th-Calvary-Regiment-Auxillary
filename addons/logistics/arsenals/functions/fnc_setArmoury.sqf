#include "..\script_component.hpp"
/*
Function: baw_logistics_arsenal_fnc_setArmoury

Description:
    Sets up the given object as a

Arguments:
    _object - Player to init

Return Value:
    None

Example:
    (begin example)
        [this] call baw_logistics_arsenal_fnc_setArmoury;
    (end)

Author:
	Mokka
	    Adapted from Moktech Industries Core by Ramsey
*/

params ["_object"];

if (!isServer) exitWith {};

if (isNull _object) exitWith { ERROR("null object"); };
if (_object getVariable [QGVAR(isArmoury),false]) exitWith { WARNING_1("%1 is already an armoury",_object); };

_object setVariable [QGVAR(isArmoury), true, true];

private _parentAction = [
	QGVAR(armouryParent),
	"Permissions",
	"", // icontodo
	{},
	{ _target getVariable [QGVAR(isArmoury),false] },
	{[_target,_player] call FUNC(insertArmouryActions)}
] call ACE_interact_menu_fnc_createAction;

[QEGVAR(common,ace_addActionToObject),[_object, 0, ["ACE_MainActions"], _parentAction]] call CBA_fnc_globalEventJIP;
