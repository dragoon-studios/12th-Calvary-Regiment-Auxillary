#include "..\script_component.hpp"

params ["_target", "_duration", "_ammoType"];
//if (_target isEqualTo _shooter) exitWith {};

[_target, 0.1] call ace_medical_fnc_adjustPainLevel;
_target setVariable [QGVAR(isbeanbagged), true, true];
if !(isPlayer _target) then {
    _target call ace_common_fnc_disableAI;
};
_target setVariable [QGVAR(effectsDone), true];
if (isNull (objectParent _target)) then {
    _target setVariable [QGVAR(effectsDone), false];
    switch (stance _target) do {
        default {
            [_target, true, _duration, true] call ace_medical_fnc_setUnconscious;
        };
    };
    [{
        params ["_target"];
        [_target] call ace_common_fnc_throwWeapon;
        [{
            (_this select 0) setVariable [QGVAR(effectsDone), true];
        }, [_target], 0.5] call CBA_fnc_waitAndExecute;
    }, [_target], 1] call CBA_fnc_waitAndExecute;
};
[
    {!((_this select 0) getVariable ["ACE_isUnconscious", false]) && ((_this select 0) getVariable [QGVAR(effectsDone), false])},
    {(_this select 0) setVariable [QGVAR(isbeanbagged), false, true];},
    [_target]
] call CBA_fnc_waitUntilAndExecute;
