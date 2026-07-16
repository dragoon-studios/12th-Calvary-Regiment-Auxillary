#include "..\script_component.hpp"

params ["_object"];

if (is3DEN) exitWith {};
if !(local _object) exitWith {};

private _preset = GET_TEXT(configOf _object >> QGVAR(preset), "");

if (isServer) then {
	[_object, _preset] call FUNC(initArsenal);
} else {
	[_object, _preset] remoteExecCall [QFUNC(initArsenal), 2, _object];
};

[_object] call FUNC(setArmoury);