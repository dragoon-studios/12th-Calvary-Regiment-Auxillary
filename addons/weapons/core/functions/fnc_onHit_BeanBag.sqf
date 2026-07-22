#include "..\script_component.hpp"

params ["_target","_shooter", "_ammo"];

if (_target isEqualTo _shooter) exitWith {};
private _beanbaggedUntil = _target getVariable [QGVAR(beanbaggedUntil), CBA_missionTime];
private _isbeanbagged = _target getVariable [QGVAR(isbeanbagged),false];

if (_beanbaggedUntil < CBA_missionTime) then {
    _beanbaggedUntil = CBA_missionTime + GVAR(beanbagged_duration);
} else {
    _beanbaggedUntil = _beanbaggedUntil + GVAR(beanbagged_duration);
};
_target setVariable [QGVAR(beanbaggedUntil), _beanbaggedUntil, true];

if !(_isbeanbagged) exitWith {
    [_target, GVAR(beanbagged_duration), AMMOTYPE_BEANBAG] call FUNC(beanbag);
};

private _duration = _beanbaggedUntil - CBA_missionTime;
[_target, true, _duration, true] call ace_medical_fnc_setUnconscious;
