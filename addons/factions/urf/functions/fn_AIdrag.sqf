
#include "..\script_component.hpp"
/*
 * Author: Ramsey, Adapted from A3A Antistasi
 * Makes an AI unit drag an unconscious/wounded unit to a safe position.
 * Uses a hidden dummy unit for movement control while playing drag animations.
 *
 * Arguments:
 * 0: Medic unit <OBJECT>
 * 1: Target unconscious unit <OBJECT>
 * 2: Drag destination position <ARRAY>
 *
 * Return Value:
 * None
 *
 * Example:
 * [_medic, _wounded, getPos _medic vectorAdd [10, 10, 0]] spawn cra_factions_urf_fnc_AIdrag
 *
 * Public: No
 */

params ["_medic", "_target", "_dragPos"];

if (!alive _medic || {!alive _target}) exitWith {};
if (_medic == _target) exitWith {};

_medic setUnitPos "MIDDLE";
_medic playAction "grabDrag";
private _timeOut = time + 5;
waitUntil {sleep 0.3; ((animationState _medic) == "AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_2") or ((animationState _medic) == "AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_2") or !([_medic] call FUNC(canFight)) or (_timeOut < time)};
if !([_medic] call FUNC(canFight)) exitWith {};

[_target,"AinjPpneMrunSnonWnonDb"] remoteExecCall ["switchMove", _target];
_medic disableAI "ANIM";
_medic stop false;

private _dummyGrp = createGroup [civilian, true];
private _dummy = _dummyGrp createUnit ["C_man_polo_1_F", [0,0,20], [], 0, "FORM"];
_dummy setUnitPos "MIDDLE";
_dummy forceWalk true;
_dummy switchMove "AmovPknlMstpSlowWnonDnon";
_dummy setSkill 0;
[_dummy, true] remoteExec ["hideObjectGlobal", 2];
_dummy allowDammage false;
_dummy setBehaviour "CARELESS";
_dummy disableAI "FSM";
_dummy disableAI "SUPPRESSION";
_dummy setPosATL (getPosATL _medic);

_medic attachTo [_dummy, [0, -0.2, 0]];
_medic setDir 180;
_target attachTo [_dummy, [0,-1.1, 0.092]];
_target setDir 0;

_dummy doMove _dragPos;
[_medic] spawn {sleep 1; (_this select 0) playMove "AcinPknlMwlkSrasWrflDb"};
private _timeOut = time + 30;
private _lastPos = getPosATL _dummy;
sleep 1;
while {true} do {
    sleep 1;
    if (!([_medic] call FUNC(canFight)) or (!alive _target) or (unitReady _dummy) or (_timeOut < time) or !isNull objectParent _medic or (_medic getVariable [QGVAR(cancelDrag), false])) exitWith {};
    if (_lastPos distance _dummy < 0.1) exitWith {};
    _lastPos = getPosATL _dummy;
};

detach _target;
detach _medic;
deleteVehicle _dummy;
_medic enableAI "ANIM";
_medic playAction "released";
[_target, "UnconsciousReviveDefault"] remoteExecCall ["switchMove", _target];

_medic setVariable [QGVAR(isDragging), false];
_target setVariable [QGVAR(beingDragged), false];
