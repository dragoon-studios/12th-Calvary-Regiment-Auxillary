/*
    Function: cra_weapons_fnc_decapitateBloodFX

    Client-side blood particle burst at a headshot position

    Parameter(s):
        0: _pos <ARRAY> - world position

    Returns:
        Nothing
*/

#include "..\script_component.hpp"


params ["_pos"];

if (isDedicated) exitWith {};

private _blood = "#particlesource" createVehicleLocal _pos;

_blood setParticleParams [
    ["\A3\Data_f\ParticleEffects\Universal\Universal", 16, 13, 1, 32],
    "",
    "Billboard",
    0.1,
    1.5,
    [0, 0, 0],
    [0, 0, 4],
    5,
    6,
    0.4,
    0.4,
    [0.05, 1.4],
    [
        [0.5, 0, 0, 0.6],
        [0.8, 0, 0, 0.1],
        [0.1, 0, 0, 0]
    ],
    [0.00001],
    0.4,
    0.4,
    "",
    "",
    "",
    360,
    false,
    0
];

_blood setParticleRandom [
    0.5,
    [0.2, 0.2, 0.2],
    [1.5, 1.5, 2.5],
    1,
    0.15,
    [0, 0, 0, 0.1],
    0,
    0,
    10
];

_blood setDropInterval 0.01;

private _gore = "#particlesource" createVehicleLocal _pos;

_gore setParticleParams [
    ["\A3\Data_f\ParticleEffects\Universal\meat_ca", 1, 0, 1],
    "",
    "SpaceObject",
    0.5,
    4,
    [0, 0, 0],
    [
        3 + random -3,
        2 + random -2,
        random 3
    ],
    1,
    1.275,
    0.2,
    0,
    [1.6, 0],
    [
        [0.005, 0, 0, 0.05],
        [0.006, 0, 0, 0.06],
        [0.2, 0, 0, 0]
    ],
    [1000],
    1,
    0.1,
    "",
    "",
    ""
];

_gore setParticleRandom [
    0.5,
    [0, 0, 0],
    [3.25, 0.25, 2.25],
    1,
    0.5,
    [0, 0, 0, 0.1],
    0,
    0,
    10
];

_gore setDropInterval 0.01;


[_blood, _gore] call {
    params ["_blood", "_gore"];

    [{
        params ["_gore"];
        if (!isNull _gore) then {
            deleteVehicle _gore;
        };
    }, [_gore], 0.2] call CBA_fnc_waitAndExecute;

    [{
        params ["_blood"];
        if (!isNull _blood) then {
            deleteVehicle _blood;
        };
    }, [_blood], 0.8] call CBA_fnc_waitAndExecute;
};
