#include "..\script_component.hpp"

params [
    "_unit",
    ["_ammo", ""]
];
if (isNull _unit) exitWith {};
private _face = _unit getVariable [
    QGVAR(decapFace),
    "WBK_DosHead_FrontHole"
];

private _headPos = _unit modelToWorldVisual (
    _unit selectionPosition "head"
);

// Blood effect
[_headPos] remoteExec [
    QFUNC(decapitateBloodFX),
    0
];
// Global CBA event
[
    QGVAR(decapitated),
    [
        _unit,
        _ammo,
        _face,
        _headPos
    ]
] call CBA_fnc_globalEvent;
