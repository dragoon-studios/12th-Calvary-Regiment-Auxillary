#include "..\script_component.hpp"
/*
Function: baw_logistics_arsenal_fnc_initArsenal

Description:
    Initializes a container as a BAW Logistics Arsenal.

Arguments:
    _object - Player to init
	_type - Arsenal Type, any valid class in baw_logistics_arsenal_whitelists

Return Value:
    None

Example:
    (begin example)
        [this, "Command"] call baw_logistics_arsenal_fnc_initArsenal;
    (end)

Author:
	Mokka
    Adapted from Moktech Industries Core by Ramsey
*/

params ["_object", ["_type", "none"]];

if !(isServer) exitWith {};

if (isNull _object) exitWith { ERROR("null object"); };

if (_type isEqualType 0) then {
	_type = _type call {

		if (_this isEqualTo 0) exitWith { "None" };
		if (_this isEqualTo 1) exitWith { "UNSC" };
		if (_this isEqualTo 2) exitWith { "Command" };

		"none"
	};
};

_type = toLower _type;

if (_type isEqualTo "none") exitWith { ERROR_1("_type is none (%1)",_object); };

// grab whitelist data from config, prefer missionConfigFile
private _configPath = missionConfigFile >> QGVAR(Whitelists) >> _type;

if !(isClass _configPath) then {
	_configPath = configFile >> QGVAR(Whitelists) >> _type;
};

if (!isClass _configPath) exitWith { ERROR_1("given _type has no corresponding config entry: %1",_type); };

if ((GET_NUMBER(_configPath >> "scope",1)) < 1) exitWith { WARNING_1("given _type config is private! %1",_type); };

// use #all special type list if consumeAll is set
if (GET_BOOL(_configPath >> "consumeAll")) then { _type = "#all" };

// go through all the categories and add items that are allowed
private _arsenalItems = [];

// check if we want a full arsenal or no
if (GET_BOOL(_configPath >> "fullArsenal")) then {
	_arsenalItems = true;
} else {
	_arsenalItems = GVAR(whitelists) getOrDefault [_type, []];
	_arsenalItems append (GVAR(whitelists) getOrDefault ["common",[]]);
	UNIQUE(_arsenalItems);
};

// add it all to the arsenal
[_object, true] call ace_arsenal_fnc_removeBox;
[_object, _arsenalItems, true] call ace_arsenal_fnc_initBox;

{
	_x addCuratorEditableObjects [[_object], false];
} forEach allCurators;
