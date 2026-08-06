
#include "script_component.hpp"

// Specialised Surrender Stuff 
[QGUNIT(Base), "InitPost", {
    params ["_unit"];
    if (!local _unit || {isPlayer _unit}) exitWith {};
    private _group = group _unit;
    if (_group getVariable [QGVAR(evaluatingSurrender), false]) exitWith {};
    
    [{
        params ["_unit"];
        if (alive _unit) then {
            [_unit, GVAR(surrenderCheckInterval), GVAR(surrenderIntervalVariance), GVAR(surrenderDetectionRange), GVAR(surrenderThreatRatio)] call cra_factions_fnc_evaluateSurrender;
        };
    }, [_unit], 10 + random 20] call CBA_fnc_waitAndExecute;
    
}, true, [], true] call CBA_fnc_addClassEventHandler;

// Basic Init
[QGUNIT(Base), "InitPost", {
    params ["_unit"];
    
    if (!local _unit || {isPlayer _unit}) exitWith {};
    
    private _sprayItems = items _unit select {_x in ["ACE_SpraypaintBlack", "ACE_SpraypaintRed", "ACE_SpraypaintGreen", "ACE_SpraypaintBlue", "ACE_SpraypaintYellow", "ACE_SpraypaintWhite",QGVAR(Spraycan)]};
    if (_sprayItems isEqualTo []) exitWith {};
    
    [{
        params ["_unit"];
        if (alive _unit) then {
            [_unit, EGVAR(factions,taggerMinInterval), EGVAR(factions,taggerMaxInterval), EGVAR(factions,taggerSearchDistance), EGVAR(factions,taggerSprayChance)] call cra_factions_fnc_initAITagger;
        };
    }, [_unit], 5 + random 10] call CBA_fnc_waitAndExecute;
    
}, true, [], true] call CBA_fnc_addClassEventHandler;

[QGUNIT(Base), "InitPost", {
    params ["_unit"];
    if (!local _unit || {isPlayer _unit}) exitWith {};
    
    [{
        params ["_unit"];
        if (alive _unit) then {
            [_unit, EGVAR(factions,medicMinInterval), EGVAR(factions,medicMaxInterval), EGVAR(factions,medicSearchDistance), EGVAR(factions,medicDragChance)] call cra_factions_fnc_initAIMedic;
        };
    }, [_unit], 15 + random 15] call CBA_fnc_waitAndExecute;
    
}, true, [], true] call CBA_fnc_addClassEventHandler;
