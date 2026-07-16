#include "..\script_component.hpp"

/*
Function: baw_logistics_arsenals_fnc_postInit

Description:
    Post-init stuff to make preset arsenals.

Arguments:
    _object

Return Value:
    None

Example:
    (begin example)
        [cursorObject] call baw_logistics_arsenals_fnc_postInit;
    (end)

Author:
	Mokka
*/

params ["_object"];

// do not run in 3den since cleanup doesn't work there
if (is3DEN) exitWith {};
if !(local _object) exitWith {};

private _config = configOf _object;
private _preset = GET_TEXT(_config >> QGVAR(preset),"");

TRACE_2("postInit arsenal",_object,_preset);

private _ehID = [QGVAR(initArsenal),[_object,_preset]] call CBA_fnc_globalEventJIP;

[_ehID,_object] call CBA_fnc_removeGlobalEventJIP;
