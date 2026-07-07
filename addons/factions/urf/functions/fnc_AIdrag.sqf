
#include "..\script_component.hpp"
/*
 * Author: Ramsey, Adapted from the A3A team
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
if (_target getVariable [QGVAR(beingDragged), false]) exitWith {};

// Mark as dragging
_medic setVariable [QGVAR(isDragging), true, true];
_target setVariable [QGVAR(beingDragged), true, true];

_medic setUnitPos "MIDDLE";
_medic playAction "grabDrag";
private _timeOut = time + 5;
waitUntil {sleep 0.3; ((animationState _medic) == "AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_2") or ((animationState _medic) == "AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_2") or !([_medic] call FUNC(canFight)) or (_timeOut < time)};
if !([_medic] call FUNC(canFight)) exitWith {
    _medic setVariable [QGVAR(isDragging), false, true];
    _target setVariable [QGVAR(beingDragged), false, true];
};

// Ensure target is visible and disable all movement
[_target, false] remoteExec ["hideObjectGlobal", 2];
_target switchMove "AinjPpneMrunSnonWnonDb";
_target disableAI "ANIM";
_target disableAI "MOVE";
_target disableAI "PATH";
_target disableAI "FSM";
_target allowDamage false;

// Only disable animation control, allow medic to shoot while dragging
_medic disableAI "ANIM";
_medic stop true;

// Create optimized dummy unit (local only)
private _dummyGrp = createGroup [civilian, true];
private _dummy = _dummyGrp createUnit ["C_man_polo_1_F", getPosATL _medic, [], 0, "FORM"];
_dummy setUnitPos "MIDDLE";
_dummy forceWalk true;
_dummy switchMove "AmovPknlMstpSlowWnonDnon";
_dummy setSkill 0;
_dummy hideObjectGlobal true;
_dummy allowDamage false;
_dummy setSpeaker "NoVoice";
_dummy setBehaviour "CARELESS";
_dummy setCombatMode "BLUE";
_dummy disableAI "FSM";
_dummy disableAI "AUTOCOMBAT";
_dummy disableAI "SUPPRESSION";

_medic attachTo [_dummy, [0, -0.2, 0]];
_medic setDir 180;
_target attachTo [_dummy, [0, -1.1, 0.092]];
_target setDir 0;

// Store attachments for monitoring
private _medicAttached = true;
private _targetAttached = true;

_dummy doMove _dragPos;

// Use CBA for delayed animation (more efficient than spawn)
[{
    params ["_medic"];
    if (alive _medic) then {
        _medic playMove "AcinPknlMwlkSrasWrflDb";
    };
}, [_medic], 1] call CBA_fnc_waitAndExecute;

private _timeOut = time + 30;
private _lastPos = getPosATL _dummy;
private _lastCheck = time;
private _reattachCount = 0;
private _abortDrag = false;
sleep 0.5;

// Optimized loop with attachment monitoring
while {!_abortDrag} do {
    sleep 0.5;
    
    // Exit conditions
    if (!alive _medic || {!alive _target}) exitWith {};
    if (_medic getVariable [QGVAR(cancelDrag), false]) exitWith {};
    if (unitReady _dummy || {_timeOut < time}) exitWith {};
    
    // Check if units detached (this causes independent movement)
    if (attachedTo _medic != _dummy) then {
        if (_reattachCount < 3) then {
            _medic attachTo [_dummy, [0, -0.2, 0]];
            _medic setDir 180;
            _reattachCount = _reattachCount + 1;
        } else {
            // Failed to maintain attachment, abort
            _abortDrag = true;
        };
    };
    
    if (attachedTo _target != _dummy) then {
        if (_reattachCount < 3) then {
            _target attachTo [_dummy, [0, -1.1, 0.092]];
            _target setDir 0;
            _target switchMove "AinjPpneMrunSnonWnonDb";
            _reattachCount = _reattachCount + 1;
        } else {
            // Failed to maintain attachment, abort
            _abortDrag = true;
        };
    };
    
    // Check if stuck (only every second to reduce calculations)
    if (time - _lastCheck >= 1) then {
        if (_lastPos distance2D _dummy < 0.1) exitWith {};
        _lastPos = getPosATL _dummy;
        _lastCheck = time;
    };
};

// Get final position before any cleanup
private _dummyPos = getPosATL _dummy;
private _dummyDir = getDir _dummy;

// Detach in correct order (reverse of attachment)
detach _target;
detach _medic;

// Small delay to ensure detachment processes
sleep 0.1;

// Calculate final positions using model space
private _medicOffset = [_dummyPos, 0.2, _dummyDir + 180] call BIS_fnc_relPos;
private _targetOffset = [_dummyPos, 1.1, _dummyDir + 180] call BIS_fnc_relPos;
_medicOffset set [2, (_dummyPos select 2)];
_targetOffset set [2, (_dummyPos select 2) + 0.1];

// Set positions
_medic setPosATL _medicOffset;
_medic setDir _dummyDir;
_target setPosATL _targetOffset;
_target setDir _dummyDir;

// Clean up dummy
deleteVehicle _dummy;
deleteGroup _dummyGrp;

// Small delay before re-enabling
sleep 0.2;

// Re-enable medic AI (only ANIM was disabled)
_medic enableAI "ANIM";
_medic playAction "released";

// Re-enable target AI and set final animation
_target enableAI "ANIM";
_target enableAI "MOVE";
_target enableAI "PATH";
_target enableAI "FSM";
_target allowDamage true;
_target switchMove "UnconsciousReviveDefault";

// Clear drag state globally
_medic setVariable [QGVAR(isDragging), false, true];
_target setVariable [QGVAR(beingDragged), false, true];
