#include "..\script_component.hpp"
/*
Function: cra_logistics_arsenal_fnc_initArsenal

Description:
    Initializes a container as a CRA Logistics Arsenal.

Arguments:
    _object - Player to init
	_type - Arsenal Type, any valid class in cra_logistics_arsenal_whitelists

Return Value:
    None

Example:
    (begin example)
        [this, "Command"] call cra_logistics_arsenal_fnc_initArsenal;
    (end)

Author:
	Mokka
    Adapted from Moktech Industries Core by Ramsey
*/

params ["_object"];

if !(isServer) exitWith {};

if (isNull _object) exitWith { ERROR("null object"); };

// grab whitelist data from config, prefer missionConfigFile
private _configPath = missionConfigFile >> QGVAR(Whitelists) >> "Basic";

if !(isClass _configPath) then {
	_configPath = configFile >> QGVAR(Whitelists) >> "Basic";
};

if (!isClass _configPath) exitWith { ERROR("Basic whitelist config not found") };

// go through all the categories and add items that are allowed
private _arsenalItems = [];

// check if we want a full arsenal
if (GET_BOOL(_configPath >> "fullArsenal")) then {
	_arsenalItems = true;
} else {
	_arsenalItems = GVAR(whitelists) getOrDefault ["Basic", []];
	_arsenalItems append (GVAR(whitelists) getOrDefault ["Common",[]]);
	UNIQUE(_arsenalItems);
};

// add it all to the arsenal
[_object, true] call ace_arsenal_fnc_removeBox;
[_object, _arsenalItems, false] call ace_arsenal_fnc_initBox;

if (_arsenalItems isEqualType true) then {
    INFO_1("Full Arsenal initialized on %1",_object);
} else {
    INFO_2("Arsenal initialized on %1 with %2 items",_object,count _arsenalItems);
};

// Manually add the arsenal action since we have custom ACE_Actions
private _arsenalAction = [
    QGVAR(openArsenal),
    "Open Arsenal",
    "",
    {[_target, _player] call ace_arsenal_fnc_openBox},
    {true}
] call ACE_interact_menu_fnc_createAction;

[QEGVAR(common,ace_addActionToObject),[_object, 0, ["ACE_MainActions"], _arsenalAction]] call CBA_fnc_globalEventJIP;

{
	_x addCuratorEditableObjects [[_object], false];
} forEach allCurators;
