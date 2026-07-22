#include "..\script_component.hpp"

params ["_target", "_duration", "_ammoType"];
//if (_target isEqualTo _shooter) exitWith {};

[_target, 0.1] call ace_medical_fnc_adjustPainLevel;
_target setVariable [QGVAR(isbeanbagged), true, true];
if !(isPlayer _target) then {
    _target call ace_common_fnc_disableAI;
};
private _effectsHandle = 0 spawn {};
if (isNull (objectParent _target)) then {
    _effectsHandle = [_target, _duration] spawn {
        params ["_target", "_duration"];
        switch (stance _target) do {
            default {
                [_target, true, _duration, true] call ace_medical_fnc_setUnconscious;
            };
        };
        sleep 1;
        [_target] call ace_common_fnc_throwWeapon;
        sleep 0.5;
    };
};
[
    {!((_this select 0) getVariable ["ACE_isUnconscious", false]) && (scriptDone (_this select 1))},
    {(_this select 0) setVariable [QGVAR(isbeanbagged), false, true];},
    [_target, _effectsHandle]
] call CBA_fnc_waitUntilAndExecute;
