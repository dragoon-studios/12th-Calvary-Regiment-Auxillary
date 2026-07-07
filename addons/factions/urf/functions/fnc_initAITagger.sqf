#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Initializes an AI unit to periodically spray tags in their area.
 * The AI will spray tags when near buildings/walls at random intervals.
 *
 * Arguments:
 * 0: Unit <OBJECT>
 * 1: Min interval (seconds) <NUMBER> (default: 300)
 * 2: Max interval (seconds) <NUMBER> (default: 600)
 * 3: Max distance to search for surfaces <NUMBER> (default: 10)
 * 4: Chance to spray when interval triggers (0-1) <NUMBER> (default: 0.3)
 *
 * Return Value:
 * None
 *
 * Example:
 * [_aiUnit] call cra_factions_tagging_fnc_initAITagger
 * [_aiUnit, 30, 120, 10, 0.8] call cra_factions_tagging_fnc_initAITagger
 *
 * Public: Yes
 */

params [
    ["_unit", objNull, [objNull]],
    ["_minInterval", 300, [0]],
    ["_maxInterval", 600, [0]],
    ["_maxDistance", 10, [0]],
    ["_sprayChance", 0.3, [0]]
];

if (isNull _unit || {!alive _unit}) exitWith {
    TRACE_1("Invalid or dead unit",_unit);
};

// Don't initialize if already a tagger
if (_unit getVariable [QGVAR(isAITagger), false]) exitWith {
    TRACE_1("Unit already initialized as AI tagger",_unit);
};

_unit setVariable [QGVAR(isAITagger), true];

// Create periodic tagger loop
private _tagLoop = [{
    params ["_args", "_handle"];
    _args params ["_unit", "_minInterval", "_maxInterval", "_maxDistance", "_sprayChance"];
    
    // Check if unit is still alive
    if (!alive _unit) exitWith {
        TRACE_1("AI tagger died, removing handler",_unit);
        [_handle] call CBA_fnc_removePerFrameHandler;
    };
    
    // Check if unit has spray cans
    private _sprayItems = items _unit select {_x in ["ACE_SpraypaintBlack", "ACE_SpraypaintRed", "ACE_SpraypaintGreen", "ACE_SpraypaintBlue", "ACE_SpraypaintYellow", "ACE_SpraypaintWhite", QGVAR(Spraycan)]};
    if (_sprayItems isEqualTo []) exitWith {};
    
    // Random chance to spray
    private _roll = random 1;
    if (_roll > _sprayChance) exitWith {};
    
    // Check if unit is in combat or stealth
    if (behaviour _unit in ["COMBAT", "STEALTH"]) exitWith {};
    
    // Check if near buildings
    private _nearObjects = nearestObjects [_unit, ["Building", "House", "Wall"], _maxDistance];
    if (_nearObjects isEqualTo []) exitWith {};
    
    // Try to spray a tag
    [_unit, _maxDistance] call FUNC(aiSprayTag);
    
}, _minInterval + random (_maxInterval - _minInterval), [_unit, _minInterval, _maxInterval, _maxDistance, _sprayChance]] call CBA_fnc_addPerFrameHandler;

// Store handle for cleanup
_unit setVariable [QGVAR(aiTaggerHandle), _tagLoop];

// Cleanup on death
_unit addEventHandler ["Killed", {
    params ["_unit"];
    private _handle = _unit getVariable [QGVAR(aiTaggerHandle), -1];
    if (_handle != -1) then {
        [_handle] call CBA_fnc_removePerFrameHandler;
    };
}];
