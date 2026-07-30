#include "script_component.hpp"

[QGVAR(onHit_BeanBag),{call FUNC(onHit_BeanBag)}] call CBA_fnc_addEventHandler;

[QGVAR(applyDecapFace), {
    params ["_unit", "_face"];
    if (isNull _unit) exitWith {};
    if !(GVAR(showDecapFace)) exitWith {};
    _unit setFace _face;
}] call CBA_fnc_addEventHandler;

[QGVAR(decapitated), {
    params ["_unit", "_ammo", "_face", "_headPos"];
    [_headPos] call FUNC(decapitateBloodFX);
}] call CBA_fnc_addEventHandler;

["CAManBase", "init", {
    params ["_unit"];

    _unit addEventHandler ["HitPart", {

        private _hit = _this select 0;

        if (_hit isEqualTo []) exitWith {};

        _hit params [
            "_target",
            "_shooter",
            "_bullet",
            "_position",
            "_velocity",
            "_selection",
            "_ammo",
            "_direction",
            "_radius",
            "_surface",
            "_direct"
        ];
        if (isNull _target) exitWith {};
        if (!alive _target) exitWith {};

        private _hitPart = toLower (_selection select 0);
        if !(_hitPart in ["head", "neck"]) exitWith {};
        private _ammoClass = _ammo select 4;
        private _chance = [_ammoClass] call FUNC(getDecapChance);

        if (_chance <= 0) exitWith {};
        if (random 1 > _chance) exitWith {};
        private _face = selectRandom [
			QGVAR(Decapitated)
        ];
        removeHeadgear _target;
        removeGoggles _target;
        _target setVariable [
            QGVAR(lastHeadHitAmmo),
            _ammoClass,
            false
        ];
        _target setVariable [
            QGVAR(decapFace),
            _face,
            false
        ];
        _target setVariable [
            QGVAR(willDecapitate),
            true,
            false
        ];
        [QGVAR(applyDecapFace), [_target, _face]] call CBA_fnc_globalEvent;
        [_target, QGVAR(decapitation), _shooter, _shooter] call ace_common_fnc_setDead;
    }];
}] call CBA_fnc_addClassEventHandler;

["CAManBase", "Killed", {

    params ["_unit"];

    if !(_unit getVariable [
        QGVAR(willDecapitate),
        false
    ]) exitWith {};

    private _ammo = _unit getVariable [
        QGVAR(lastHeadHitAmmo),
        ""
    ];

    [_unit, _ammo] call FUNC(decapitate);

}] call CBA_fnc_addClassEventHandler;
