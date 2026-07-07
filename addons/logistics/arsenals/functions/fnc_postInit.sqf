#include "..\script_component.hpp"

/*
Function: cra_logistics_arsenals_fnc_postInit

Description:
    Post-init stuff to make preset arsenals.

Arguments:
    _object

Return Value:
    None

Example:
    (begin example)
        [cursorObject] call cra_logistics_arsenals_fnc_postInit;
    (end)

Author:
	Mokka
        Adapted from Moktech Industries Core by Ramsey
*/

params ["_object"];

// do not run in 3den since cleanup doesn't work there
if (is3DEN) exitWith {};

TRACE_1("postInit arsenal",_object);

private _ehID = [QGVAR(initArsenal),[_object]] call CBA_fnc_globalEventJIP;

[_ehID,_object] call CBA_fnc_removeGlobalEventJIP;
