#include "..\script_component.hpp"

params ["_object"];

if (is3DEN) exitWith {};
if !(local _object) exitWith {};

private _preset = GET_TEXT(configOf _object >> QGVAR(preset),"");

if (isServer) then {
	[_object, _preset] call FUNC(initArsenal);
	[_object] call FUNC(setArmoury);
} else {
	// CBA events handle a freshly-created object's netId sync properly;
	// remoteExecCall does not, and calling setArmoury locally here would be a
	// no-op since it exits immediately on any non-server machine.
	[QGVAR(initArsenal), [_object, _preset]] call CBA_fnc_serverEvent;
};
