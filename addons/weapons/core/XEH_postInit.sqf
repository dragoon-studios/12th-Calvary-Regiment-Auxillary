#include "script_component.hpp"

[QGVAR(onHit_BeanBag),{call FUNC(onHit_BeanBag)}] call CBA_fnc_addEventHandler;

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

        // Store data for Killed EH
        _target setVariable [
            QGVAR(lastHeadHitAmmo),
            _ammoClass,
            true
        ];

        _target setVariable [
            QGVAR(decapFace),
            _face,
            true
        ];

        _target setVariable [
            QGVAR(willDecapitate),
            true,
            true
        ];

        // Apply face while alive
        [_target, _face] remoteExec [
            "setFace",
            0
        ];

    }];

}] call CBA_fnc_addClassEventHandler;


// Handle death effects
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
