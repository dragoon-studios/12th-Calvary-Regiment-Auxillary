#include "..\script_component.hpp"

/*
Function: baw_logistics_arsenal_fnc_parseLists

Description:
	PreInit function that parses the config and compiles the arsenal whitelists.

Arguments:
	None

Return Value:
	None

Example:
	(begin example)
		[] call baw_logistics_arsenal_fnc_parseLists;
	(end)

Author:
	Mokka
	    Adapted from Moktech Industries Core by Ramsey
*/

if (isNil QGVAR(whitelists)) then {
	GVAR(whitelists) = createHashMap;
};

// Parse baw_logistics_arsenal_whitelists
{
	private _type = toLower (configName _x);
	private _typeList = GVAR(whitelists) getOrDefault [_type, [], true];

	{
		private _items = configProperties [_x, "isClass _x && (getNumber (_x >> 'allowed') > 0)", true];

		{
			private _item = GET_TEXT(_x >> "name","");

			if (_item isNotEqualTo "") then {
				_typeList pushBackUnique _item;
			};
		} forEach _items;
	} forEach ("true" configClasses _x);
} forEach ("getNumber (_x >> 'scope') > 0" configClasses (configFile >> QGVAR(whitelists)));

// Parse CfgWeapons, CfgVehicles, CfgMagazines, CfgGlasses for config property
{
	// iterate through each "visible" class in the respective config and check for whitelist property
	{
		private _types = getArray (_x >> QGVAR(whitelists));
		private _item = configName _x;

		{
			private _typeList = GVAR(whitelists) getOrDefault [toLower _x, [], true];
			TRACE_3("parsing indiv",_x,_item,_typelist);
			_typeList pushBackUnique _item;
		} forEach _types;
	} forEach (QUOTE(isArray (_x >> QQGVAR(whitelists))) configClasses (configFile >> _x)); // todo: consider using scopeArsenal instead?
} forEach ["CfgWeapons", "CfgVehicles", "CfgMagazines", "CfgGlasses"];

// Collect all whitelist items in special #all typelist for command/testing arsenals
private _allList = [];
{
	_allList append _y;
} forEach (GVAR(whitelists));

UNIQUE(_allList);

GVAR(whitelists) set ["#all", _allList];

nil
