// by esteldunedain
#include "script_component.hpp"

[QGUNIT(Base), "InitPost", {
    params ["_unit"];
    
    // Only for AI units
    if (!local _unit || {isPlayer _unit}) exitWith {};
    
    // Check if unit has spray cans
    private _sprayItems = items _unit select {_x in ["ACE_SpraypaintBlack", "ACE_SpraypaintRed", "ACE_SpraypaintGreen", "ACE_SpraypaintBlue", "ACE_SpraypaintYellow", "ACE_SpraypaintWhite",QGVAR(Spraycan)]};
    if (_sprayItems isEqualTo []) exitWith {};
    
    // Initialize as AI tagger with some delay
    [{
        params ["_unit"];
        if (alive _unit) then {
            // Parameters: unit, minInterval, maxInterval, searchDistance, sprayChance
            // Default settings: check every 5-10 minutes, 30% chance, search 10m
            [_unit, 300, 600, 10, 0.6] call FUNC(initAITagger);
        };
    }, [_unit], 5 + random 10] call CBA_fnc_waitAndExecute;
    
}, true, [], true] call CBA_fnc_addClassEventHandler;

// Initialize surrender evaluation for URF units
[QGUNIT(Base), "InitPost", {
    params ["_unit"];
    if (!local _unit || {isPlayer _unit}) exitWith {};
    private _group = group _unit;
    if (_group getVariable [QGVAR(evaluatingSurrender), false]) exitWith {};
    
    [{
        params ["_unit"];
        if (alive _unit) then {
            // Parameters: unit, checkInterval, intervalVariance, detectionRange, threatRatio
            // URF are highly trained - only surrender/retreat in extreme situations (5:1 odds)
            // Check every 2-5 minutes for performance
            [_unit, 120, 180, 300, 5] call FUNC(evaluateSurrender);
        };
    }, [_unit], 10 + random 20] call CBA_fnc_waitAndExecute;
    
}, true, [], true] call CBA_fnc_addClassEventHandler;

[QGUNIT(Base), "InitPost", {
    params ["_unit"];
    if (!local _unit || {isPlayer _unit}) exitWith {};
    
    [{
        params ["_unit"];
        if (alive _unit) then {
            // Parameters: unit, minInterval, maxInterval, searchDistance, dragChance
            // Check every 30-60 seconds, 50% chance to drag if wounded nearby
            [_unit, 30, 60, 50, 0.5] call FUNC(initAIMedic);
        };
    }, [_unit], 15 + random 15] call CBA_fnc_waitAndExecute;
    
}, true, [], true] call CBA_fnc_addClassEventHandler;
