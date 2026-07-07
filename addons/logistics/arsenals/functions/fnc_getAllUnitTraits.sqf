#include "..\script_component.hpp"
/*
Function: cra_logistics_fnc_getAllUnitTraits

Description:
    Gets all relevant traits of the unit.

Arguments:
    _unit - Unit to get traits for

Return Value:
    All relevant traits of the unit

Example:
    (begin example)
        [player] call cra_logistics_fnc_getAllUnitTraits;
    (end)

Author:
	Mokka
        Adapted from Moktech Industries Core by Ramsey
*/

params ["_unit"];

private _allTraits = [];

{
	if ([_unit, _x] call FUNC(getUnitTrait)) then {
		_allTraits pushBack _x;
	};
} forEach GVAR(allTraits);

_allTraits
