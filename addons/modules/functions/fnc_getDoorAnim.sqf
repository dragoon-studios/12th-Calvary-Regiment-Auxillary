#include "..\script_component.hpp"

/*
Function: cra_modules_fnc_getDoorAnim

Description:
    Returns the animationName of the supplied door.

Arguments:
	_building - Building the door is in
	_doorNumber - Number of the door
    _memPoint - Mempoint of the door (unused)

Return Value:
    animationName of door

Example:
    (begin example)
        [ACE_Interaction_Target, 1, ""] call cra_modules_fnc_getDoorAnim;
    (end)

Author:
	Mokka
*/

params ["_building", "_doorNumber", "_memPoint"];
TRACE_3("params",_building,_doorNumber,_memPoint);

// sanity checks
if (!(_building isKindOf "HOUSE")) exitWith { ERROR("_building is invalid"); ""};
if (_doorNumber <= 0) exitWith {ERROR_1("_doornumber is invalid: %1",_doorNumber); ""};

private _door = format ["door_%1", _doorNumber];
private _door_2 = format ["door%1", _doorNumber];

/*
//Check if door is glass because then we need to find the proper location of the door so we can use it
if ((_memPoint find "glass") != -1) then {
    _memPoint = [10, _building, _memPoint] call ace_interaction_fnc_getGlassDoor;
};
*/

private _animName = "";
private _animNames = animationNames _building;

if (({_x == _door} count _animNames) > 0) then {
    _animName = _door + "";
};

if (({_x == _door_2} count _animNames) > 0) then {
    _animName = _door_2 + "";
};

if (({_x == (_door + "_rot")} count _animNames) > 0) then {
    _animName = _door + "_rot";
};

if (({_x == (_door_2 + "_rot")} count _animNames) > 0) then {
    _animName = _door_2 + "_rot";
};

if (_animName == "") exitWith { WARNING("couldn't find animationName!"); ""};

_animName
