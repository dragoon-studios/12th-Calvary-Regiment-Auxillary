#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Evaluates threat level around a unit's group and triggers garrison, retreat, or surrender if overwhelmed.
 * Calculates nearby enemy threat vs friendly threat. When ratio exceeds threshold:
 * - 30% chance to garrison nearby buildings (requires LAMBS, buildings within 150m)
 * - Otherwise, retreat tactically if 2+ units and LAMBS available
 * - Last resort: surrender using ACE captives
 *   - Small configurable chance for surrendered units to be suicide bombers (dead man's switch enabled)
 * 
 * Units already executing LAMBS tasks (garrison, patrol, etc.) are not re-evaluated.
 * Evaluation loop stops automatically after an action is taken.
 * 
 * Note: Adjust threat ratio and behavior in XEH_postInit based on faction training level.
 * URF (highly trained): 5:1 ratio, garrison/retreat before surrender
 *
 * Arguments:
 * 0: Unit (group will be evaluated) <OBJECT>
 * 1: Check interval (seconds) <NUMBER> (default: 120)
 * 2: Interval variance (seconds) <NUMBER> (default: 180)
 * 3: Threat detection range (meters) <NUMBER> (default: 300)
 * 4: Threat ratio threshold <NUMBER> (default: 5)
 *
 * Return Value:
 * None
 *
 * Example:
 * [_unit] call cra_factions_urf_fnc_evaluateSurrender
 * [_unit, 90, 60, 400, 3] call cra_factions_urf_fnc_evaluateSurrender // Militia settings
 *
 * Public: Yes
 */

params [
    ["_unit", objNull, [objNull]],
    ["_checkInterval", 120, [0]],
    ["_intervalVariance", 180, [0]],
    ["_detectionRange", 300, [0]],
    ["_threatRatio", 5, [0]]
];

if (isNull _unit || {!alive _unit}) exitWith {};
if (!local _unit) exitWith {}; // Only run where unit is local

private _group = group _unit;

// Don't initialize if already evaluating
if (_group getVariable [QGVAR(evaluatingSurrender), false]) exitWith {};
_group setVariable [QGVAR(evaluatingSurrender), true];

// Create periodic evaluation loop
private _evalLoop = [{
    params ["_args", "_handle"];
    _args params ["_group", "_detectionRange", "_threatRatio"];
    
    // Check if group still exists and has living members
    if (isNull _group || {{alive _x} count units _group == 0}) exitWith {
        [_handle] call CBA_fnc_removePerFrameHandler;
    };
    
    // Skip if already surrendered, doing LAMBS task, or in special state
    private _leader = leader _group;
    if (!alive _leader) exitWith {};
    if (_leader getVariable ["ace_captives_isSurrendering", false]) exitWith {};
    
    // Don't re-evaluate if group is already executing a LAMBS task
    private _currentTactic = _group getVariable ["lambs_main_currentTactic", ""];
    if (_currentTactic != "") exitWith {
        [_handle] call CBA_fnc_removePerFrameHandler;
    };
    
    // Get nearby units and vehicles
    private _nearUnits = _leader nearEntities ["CAManBase", _detectionRange];
    private _nearVehicles = _leader nearEntities [["Car", "Tank", "Air", "Ship"], _detectionRange];
    
    // Calculate enemy threat
    private _enemyThreat = 0;
    private _enemyVehicles = [];
    
    // First, check vehicles directly (catches empty or player-only vehicles)
    {
        if (side _x getFriend side _leader < 0.6 && {alive _x} && {!(_x in _enemyVehicles)}) then {
            _enemyVehicles pushBack _x;
            private _vehThreat = getNumber (configOf _x >> "cost");
            private _threatArray = getArray (configOf _x >> "threat");
            if (count _threatArray >= 3) then {
                _enemyThreat = _enemyThreat + (_vehThreat * ((_threatArray select 0) + (_threatArray select 1) + (_threatArray select 2)) / 3);
            } else {
                _enemyThreat = _enemyThreat + _vehThreat;
            };
        };
    } forEach _nearVehicles;
    
    // Then check infantry
    {
        if (side _x getFriend side _leader < 0.6 && {alive _x}) then {
            private _vehicle = vehicle _x;
            if (_vehicle != _x && {!(_vehicle in _enemyVehicles)}) then {
                // Vehicle threat (if not already counted)
                _enemyVehicles pushBack _vehicle;
                private _vehThreat = getNumber (configOf _vehicle >> "cost");
                private _threatArray = getArray (configOf _vehicle >> "threat");
                if (count _threatArray >= 3) then {
                    _enemyThreat = _enemyThreat + (_vehThreat * ((_threatArray select 0) + (_threatArray select 1) + (_threatArray select 2)) / 3);
                } else {
                    _enemyThreat = _enemyThreat + _vehThreat;
                };
            } else {
                // Infantry threat
                private _unitThreat = getNumber (configOf _x >> "cost");
                private _threatArray = getArray (configOf _x >> "threat");
                if (count _threatArray >= 3) then {
                    _enemyThreat = _enemyThreat + (_unitThreat * ((_threatArray select 0) + (_threatArray select 1) + (_threatArray select 2)) / 3);
                } else {
                    _enemyThreat = _enemyThreat + _unitThreat;
                };
            };
        };
    } forEach _nearUnits;
    
    // Calculate friendly threat + vehicles of friendly-ness :3
    private _friendlyThreat = 0;
    private _friendlyVehicles = [];
    private _hasAT = false;
    
    // First, check friendly vehicles
    {
        if (side _x getFriend side _leader >= 0.6 && {alive _x} && {!(_x in _friendlyVehicles)}) then {
            _friendlyVehicles pushBack _x;
            private _vehThreat = getNumber (configOf _x >> "cost");
            private _threatArray = getArray (configOf _x >> "threat");
            if (count _threatArray >= 3) then {
                _friendlyThreat = _friendlyThreat + (_vehThreat * ((_threatArray select 0) + (_threatArray select 1) + (_threatArray select 2)) / 3);
            } else {
                _friendlyThreat = _friendlyThreat + _vehThreat;
            };
        };
    } forEach _nearVehicles;
    
    // Then check friendly infantry
    {
        if (side _x getFriend side _leader >= 0.6 && {alive _x}) then {
            // Check for AT weapons
            private _weapons = weapons _x;
            {
                private _magazines = getArray (configFile >> "CfgWeapons" >> _x >> "magazines");
                {
                    private _ammo = getText (configFile >> "CfgMagazines" >> _x >> "ammo");
                    if (getText (configFile >> "CfgAmmo" >> _ammo >> "simulation") in ["shotRocket", "shotMissile"]) then {
                        _hasAT = true;
                    };
                } forEach _magazines;
            } forEach _weapons;
            
            private _vehicle = vehicle _x;
            if (_vehicle != _x && {!(_vehicle in _friendlyVehicles)}) then {
                // Vehicle threat (if not already counted)
                _friendlyVehicles pushBack _vehicle;
                private _vehThreat = getNumber (configOf _vehicle >> "cost");
                private _threatArray = getArray (configOf _vehicle >> "threat");
                if (count _threatArray >= 3) then {
                    _friendlyThreat = _friendlyThreat + (_vehThreat * ((_threatArray select 0) + (_threatArray select 1) + (_threatArray select 2)) / 3);
                } else {
                    _friendlyThreat = _friendlyThreat + _vehThreat;
                };
            } else {
                // Infantry threat
                private _unitThreat = getNumber (configOf _x >> "cost");
                private _threatArray = getArray (configOf _x >> "threat");
                if (count _threatArray >= 3) then {
                    _friendlyThreat = _friendlyThreat + (_unitThreat * ((_threatArray select 0) + (_threatArray select 1) + (_threatArray select 2)) / 3);
                } else {
                    _friendlyThreat = _friendlyThreat + _unitThreat;
                };
            };
        };
    } forEach _nearUnits;
    
    // If group has AT, reduce enemy armor threat by 40%
    if (_hasAT) then {
        {
            if !isNull objectParent _x then {
                private _vehThreatArray = getArray (configOf (vehicle _x) >> "threat");
                if (count _vehThreatArray >= 3) then {
                    private _armorThreat = (_vehThreatArray select 1) * 0.4;
                    _enemyThreat = _enemyThreat - _armorThreat;
                };
            };
        } forEach (_nearUnits select {side _x getFriend side _leader < 0.6});
    };
    
    // Check if threat ratio exceeds threshold
    if (_friendlyThreat > 0 && {(_enemyThreat / _friendlyThreat) >= _threatRatio}) then {
        
        // Decide between garrison, retreat, or surrender
        // Priority: garrison (30% chance if buildings available) > retreat > surrender
        private _action = "surrender"; // default
        
        // Check for garrison possibility (requires LAMBS and nearby buildings)
        private _garrisonPos = [];
        if (!isNil "LAMBS_wp_fnc_taskGarrison") then {
            // Find buildings within 150m with positions
            private _leaderPos = getPosASL _leader;
            _leaderPos set [2, 0];
            private _buildings = nearestObjects [_leaderPos, ["House", "Building"], 150];
            _buildings = _buildings select {
                _x buildingPos -1 isNotEqualTo [] && 
                {!isObjectHidden _x} &&
                {alive _x}
            };
            
            if (_buildings isNotEqualTo []) then {
                _garrisonPos = _leaderPos;
                // 30% chance to garrison if buildings available
                if (random 1 < 0.3) then {
                    _action = "garrison";
                };
            };
        };
        
        // If not garrisoning, check if can retreat
        if (_action != "garrison" && count units _group >= 2 && {!isNil "LAMBS_danger_fnc_taskAssault"}) then {
            _action = "retreat";
        };
        
        // Execute action
        switch (_action) do {
            case "garrison": {
                // LAMBS garrison: [group, position, radius, area, teleport, sortByHeight, exitCondition, patrol]
                // exitCondition: -2 = random, -1 = all, 0 = none, 1 = hit, 2 = fired, 3 = firedNear, 4 = suppressed
                // Use random exit conditions, no patrol sub-group
                [_group, _garrisonPos, 150, [], false, true, -2, false] call LAMBS_wp_fnc_taskGarrison;
                
                // Set defensive posture
                _group setBehaviour "AWARE";
                _group setCombatMode "RED";
            };
            
            case "retreat": {
                // Calculate retreat position (away from enemy)
                private _enemyPos = [0,0,0];
                private _enemyCount = 0;
                {
                    if (side _x getFriend side _leader < 0.6 && {alive _x}) then {
                        _enemyPos = _enemyPos vectorAdd (getPosASL _x);
                        _enemyCount = _enemyCount + 1;
                    };
                } forEach _nearUnits;
                {
                    if (side _x getFriend side _leader < 0.6 && {alive _x}) then {
                        _enemyPos = _enemyPos vectorAdd (getPosASL _x);
                        _enemyCount = _enemyCount + 1;
                    };
                } forEach _nearVehicles;
                
                if (_enemyCount > 0) then {
                    _enemyPos = _enemyPos vectorMultiply (1 / _enemyCount);
                    private _leaderPos = getPosASL _leader;
                    private _dirToEnemy = _leaderPos vectorFromTo _enemyPos;
                    private _retreatDir = _dirToEnemy vectorMultiply -1; // Opposite direction
                    private _retreatPos = _leaderPos vectorAdd (_retreatDir vectorMultiply 500); // 500m away
                    _retreatPos set [2, 0]; // Ground level
                    
                    // LAMBS tactical retreat using taskAssault
                    // [unit, destination, forcedRetreat, distanceThreshold, updateCycle, isCalledForWaypoint]
                    _group setVariable ["lambs_danger_tactics", true];
                    _group setVariable ["lambs_danger_disableGroupAI", true];
                    _group setSpeedMode "FULL";
                    {
                        _x enableAI "MOVE";
                        _x enableAI "PATH";
                    } forEach units _group;
                    _group move _retreatPos;
                    // forcedRetreat=true, small distance threshold, fast update cycle
                    [_leader, _retreatPos, true, 30, 2, false] spawn LAMBS_danger_fnc_taskAssault;
                };
            };
            
            default {
                // Surrender the entire group
                {
                    if (alive _x && {!(_x getVariable ["ace_captives_isSurrendering", false])}) then {
                        [_x, true] call ace_captives_fnc_setSurrendered;
                        
                        if (GVAR(suicideBomberEnabled) && {random 1 < GVAR(suicideBomberChance)}) then {
                            _x setVariable [QGVAR(isSuicideBomber), true, true];
                            
                            [{
                                params ["_unit"];
                                
                                if (!alive _unit || {isNull _unit}) exitWith {};
                                
                                [getPosATL _unit, 50, "crowsEW_jam_start", 3] call crowsEW_sounds_fnc_playSoundPos;
                                ["crowsEW_sounds_addSound", [_unit, 0.5, 50, true, true, "crowsEW_jam_loop", 3, 3]] call CBA_fnc_serverEvent;
                                ["crowsEW_sounds_setSoundEnable", [_unit, true]] call CBA_fnc_serverEvent;
                                
                                private _activationSide = west; // BLUFOR
                                private _activationRadius = 3; // Close range for surprise
                                private _explosionSize = GVAR(suicideBomberExplosionSize);
                                private _explosives = ["cra_weapons_grenades_handgrenade_impact","cra_weapons_grenades_handgrenade_impact","cra_weapons_grenades_handgrenade_impact"];
                                
                                [{
                                    params ["_args", "_pfhID"];
                                    _args params ["_unit", "_activationSide", "_activationRadius", "_explosionSize", "_explosives"];
                                    if (isNull _unit) exitWith {
                                        [_pfhID] call CBA_fnc_removePerFrameHandler;
                                    };
                                    private _unconscious = _unit getVariable ["ACE_isUnconscious", false];
                                    if (
                                        _unconscious || {!alive _unit} || {
                                            (_unit nearObjects _activationRadius) findIf {
                                                side group _x == _activationSide && {_x != _unit} && {alive _x}
                                            } != -1
                                        }
                                    ) then {
                                        // Stop looping sound before detonation
                                        ["crowsEW_sounds_setSoundEnable", [_unit, false]] call CBA_fnc_serverEvent;
                                        createVehicle [_explosives select _explosionSize, _unit, [], 0, "CAN_COLLIDE"];
                                        [_pfhID] call CBA_fnc_removePerFrameHandler;
                                    };
                                }, 1, [_unit, _activationSide, _activationRadius, _explosionSize, _explosives]] call CBA_fnc_addPerFrameHandler;
                            }, [_x], 5] call CBA_fnc_waitAndExecute; // 5 second arming delay
                        };
                    };
                } forEach units _group;
            };
        };
        
        [_handle] call CBA_fnc_removePerFrameHandler;
    };
    
}, _checkInterval + random _intervalVariance, [_group, _detectionRange, _threatRatio]] call CBA_fnc_addPerFrameHandler;

// Store handle for cleanup
_group setVariable [QGVAR(surrenderEvalHandle), _evalLoop];
