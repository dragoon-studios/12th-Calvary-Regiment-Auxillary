#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Initializes periodic checking for wounded friendly units that need dragging to safety.
 * AI medics/soldiers will attempt to drag incapacitated units away from danger.
 * Integrates with surrender/garrison system - units won't drag during those states.
 *
 * Arguments:
 * 0: Unit to initialize as AI medic <OBJECT>
 * 1: Min check interval (seconds) <NUMBER> (default: 30)
 * 2: Max check interval (seconds) <NUMBER> (default: 60)
 * 3: Search distance for wounded (meters) <NUMBER> (default: 50)
 * 4: Drag chance (0-1) <NUMBER> (default: 0.8)
 *
 * Return Value:
 * None
 *
 * Example:
 * [_unit] call cra_factions_urf_fnc_initAIMedic
 * [_unit, 20, 40, 30, 1.0] call cra_factions_urf_fnc_initAIMedic
 *
 * Public: No
 */

params [
    ["_unit", objNull, [objNull]],
    ["_minInterval", 30, [0]],
    ["_maxInterval", 60, [0]],
    ["_searchDistance", 50, [0]],
    ["_dragChance", 0.8, [0]]
];

if (isNull _unit || {!alive _unit}) exitWith {};
if (!local _unit) exitWith {};

// Don't initialize twice
if (_unit getVariable [QGVAR(aiMedicInitialized), false]) exitWith {};
_unit setVariable [QGVAR(aiMedicInitialized), true];

// Create periodic check loop
[{
    params ["_args", "_handle"];
    _args params ["_unit", "_searchDistance", "_dragChance"];
    
    // Exit conditions
    if (!alive _unit || {!local _unit} || {isPlayer _unit}) exitWith {
        [_handle] call CBA_fnc_removePerFrameHandler;
    };
    
    // Don't attempt drag if:
    // - Already dragging someone
    // - Unit is unconscious/incapacitated
    // - In stealth behavior (would give away position)
    // - Surrendered/captive
    // - Currently executing LAMBS task (garrison, retreat, etc.)
    if (_unit getVariable [QGVAR(isDragging), false]) exitWith {};
    if (lifeState _unit in ["INCAPACITATED", "UNCONSCIOUS"]) exitWith {};
    if (behaviour _unit == "STEALTH") exitWith {};
    if (!([_unit] call FUNC(canFight))) exitWith {};
    if ((group _unit) getVariable ["lambs_main_currentTactic", ""] != "") exitWith {};
    
    // Random chance check (early exit for performance)
    if (random 1 > _dragChance) exitWith {};
    
    // Find wounded friendly units nearby (optimized with distance2D)
    private _unitPos = getPosATL _unit;
    private _woundedUnits = _unit nearEntities ["CAManBase", _searchDistance] select {
        alive _x &&
        {_x != _unit} &&
        {side _x getFriend side _unit >= 0.6} &&
        {!(_x getVariable [QGVAR(beingDragged), false])} &&
        {lifeState _x in ["INCAPACITATED", "UNCONSCIOUS"]}
    };
    
    if (_woundedUnits isEqualTo []) exitWith {};
    
    // Select closest wounded unit (use distance2D for performance)
    _woundedUnits = _woundedUnits apply {[_unitPos distance2D (getPosATL _x), _x]};
    _woundedUnits sort true;
    private _target = (_woundedUnits select 0) select 1;
    
    // Calculate safe drag position (away from enemies, toward cover)
    private _dragPos = [_unit, _target] call FUNC(calculateDragPosition);
    
    // Start dragging (variables set globally in fnc_AIdrag)
    [_unit, _target, _dragPos] spawn FUNC(AIdrag);
    
}, _minInterval + random (_maxInterval - _minInterval), [_unit, _searchDistance, _dragChance]] call CBA_fnc_addPerFrameHandler;
