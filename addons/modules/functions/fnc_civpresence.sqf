#include "..\script_component.hpp"
/*
Function: cra_modules_fnc_civpresence

Description:
    Starts the civilian presence system from a config preset.
    Civilians are agents and are fully controlled by Zeus/ZEN module criteria.

Arguments:
    _presetClass - DynaCivs_Factions class name
    _maxCivs - Maximum total civilians alive at once
    _maxCivAgents - Maximum pedestrian civilians alive at once
    _maxCivVehicles - Maximum civilian vehicles alive at once
    _civDeleteDistance - Delete distance for civilian pedestrians
    _civVehicleDeleteDistance - Delete distance for civilian vehicles
    _spawnMinDistance - Minimum spawn distance for pedestrian spawns
    _spawnMaxDistance - Maximum spawn distance for pedestrian spawns
    _includeZeus - Include curator camera/player positions in spawn logic
    _addAgentsToZeus - Add spawned civilians/vehicles to curator editable objects
    _maxRoads - Road saturation divisor for scaling pedestrian count
    _civTravelMinDistance - Minimum civilian pedestrian travel distance
    _civTravelMaxDistance - Maximum civilian pedestrian travel distance
    _civMovementUpdateRate - Civilian pedestrian movement repath rate
    _civSpawnUpdateRate - Civilian pedestrian spawn update rate
    _civVehicleTravelMinDistance - Minimum civilian vehicle travel distance
    _civVehicleTravelMaxDistance - Maximum civilian vehicle travel distance
    _civVehicleMovementUpdateRate - Civilian vehicle movement repath rate
    _civVehicleSpawnUpdateRate - Civilian vehicle spawn update rate
    _spawnDiscoveryUpdateRate - Valid road discovery refresh rate
    _deleteDeadDelay - Delay before deleting dead spawned civilians

Return Value:
    None

Author:
	Crub, Adapted and expanded by Ramsey
*/




if (!isServer) exitWith {};
if (missionNamespace getVariable [QGVAR(civPresenceRunning), false]) exitWith {};

params [
    ["_presetClass", "Vanilla", [""]],
    ["_maxCivs", 45, [0]],
    ["_maxCivAgents", -1, [0]],
    ["_maxCivVehicles", -1, [0]],
    ["_civDeleteDistance", -1, [0]],
    ["_civVehicleDeleteDistance", -1, [0]],
    ["_spawnMinDistance", -1, [0]],
    ["_spawnMaxDistance", -1, [0]],
    ["_includeZeus", -1, [true, 0]],
    ["_addAgentsToZeus", -1, [true, 0]],
    ["_maxRoads", -1, [0]],
    ["_civTravelMinDistance", -1, [0]],
    ["_civTravelMaxDistance", -1, [0]],
    ["_civMovementUpdateRate", -1, [0]],
    ["_civSpawnUpdateRate", -1, [0]],
    ["_civVehicleTravelMinDistance", -1, [0]],
    ["_civVehicleTravelMaxDistance", -1, [0]],
    ["_civVehicleMovementUpdateRate", -1, [0]],
    ["_civVehicleSpawnUpdateRate", -1, [0]],
    ["_spawnDiscoveryUpdateRate", -1, [0]],
    ["_deleteDeadDelay", -1, [0]]
];

private _resolveBool = {
    params ["_value", "_fallback"];
    if (_value isEqualType true) exitWith {_value};
    if (_value isEqualType 0) exitWith {_value isEqualTo 1};
    _fallback
};

private _resolvePositiveNumber = {
    params ["_cfg", "_name", "_fallback"];
    private _value = getNumber (_cfg >> _name);
    if (_value > 0) exitWith {_value};
    _fallback
};

private _resolveTuningNumber = {
    params ["_override", "_cfg", "_name", "_fallback"];
    if (_override > 0) exitWith {_override};
    [_cfg, _name, _fallback] call _resolvePositiveNumber
};

private _presetCfg = configFile >> "DynaCivs_Factions" >> _presetClass;
if (!isClass _presetCfg) then {
    _presetClass = "Vanilla";
    _presetCfg = configFile >> "DynaCivs_Factions" >> _presetClass;
};

private _requiredAddons = getArray (_presetCfg >> "requiredAddons");
private _missingAddons = _requiredAddons select {!(isClass (configFile >> "CfgPatches" >> _x))};
if (_missingAddons isNotEqualTo []) exitWith {
    WARNING_2("CivPresence preset '%1' requires missing addons: %2",_presetClass,str _missingAddons);
};

missionNamespace setVariable [QGVAR(civPresenceEnabled), true, true];
missionNamespace setVariable [QGVAR(civPresenceRunning), true, true];
missionNamespace setVariable [QGVAR(civPresencePreset), _presetClass, true];

GVAR(includeZeus) = [_includeZeus, (getNumber (_presetCfg >> "includeZeus")) > 0] call _resolveBool;
GVAR(addAgentsToZeus) = [_addAgentsToZeus, (getNumber (_presetCfg >> "addAgentsToZeus")) > 0] call _resolveBool;
GVAR(deleteDeadDelay) = [_deleteDeadDelay, _presetCfg, "deleteDeadDelay", 30] call _resolveTuningNumber;

GVAR(excludeAirbornePlayers) = (getNumber (_presetCfg >> "excludeAirbornePlayers")) > 0;
GVAR(airborneMinAGL) = getNumber (_presetCfg >> "airborneMinAGL");
GVAR(airborneMinSpeed) = getNumber (_presetCfg >> "airborneMinSpeed");

GVAR(invalidRoadCache) = [];
GVAR(civAgents) = [];
GVAR(civVehicleOwners) = [];
GVAR(enemyGroups) = [];
GVAR(enemyVehicleGroups) = [];
GVAR(rebelGroups) = [];
GVAR(rebelVehicleGroups) = [];
GVAR(rebelIEDs) = [];

GVAR(civClassNames) = getArray (_presetCfg >> "civClasses");
GVAR(civVehicleClassNames) = getArray (_presetCfg >> "civVehicleClasses");

GVAR(enemyClassNames) = [];
GVAR(enemyVehicleClassNames) = [];
GVAR(rebelClassNames) = [];
GVAR(rebelVehicleClassNames) = [];
GVAR(hostilesEnabled) = false;

private _maxCivAgentsCap = missionNamespace getVariable [QGVAR(maxCivAgentsCap), 35];
private _maxCivVehiclesCap = missionNamespace getVariable [QGVAR(maxCivVehiclesCap), 10];
private _maxCivsTotalCap = missionNamespace getVariable [QGVAR(maxCivsTotalCap), 45];
private _civDeleteDistanceCap = missionNamespace getVariable [QGVAR(civDeleteDistanceCap), 800];
private _civVehicleDeleteDistanceCap = missionNamespace getVariable [QGVAR(civVehicleDeleteDistanceCap), 1200];
private _spawnMinDistanceCap = missionNamespace getVariable [QGVAR(spawnMinDistanceCap), 350];
private _spawnMaxDistanceCap = missionNamespace getVariable [QGVAR(spawnMaxDistanceCap), 800];

private _requestedMaxCivAgents = if (_maxCivAgents >= 0) then {_maxCivAgents} else {getNumber (_presetCfg >> "maxCivAgents")};
private _requestedMaxCivVehicles = if (_maxCivVehicles >= 0) then {_maxCivVehicles} else {getNumber (_presetCfg >> "maxCivVehicles")};
private _requestedMaxCivsTotal = if (_maxCivs >= 0) then {_maxCivs} else {_requestedMaxCivAgents + _requestedMaxCivVehicles};

GVAR(maxCivAgents) = (_requestedMaxCivAgents max 0) min (_maxCivAgentsCap max 0);
GVAR(maxCivVehicles) = (_requestedMaxCivVehicles max 0) min (_maxCivVehiclesCap max 0);
GVAR(maxCivsTotal) = (_requestedMaxCivsTotal max 0) min (_maxCivsTotalCap max 0);

private _requestedCivDeleteDistance = if (_civDeleteDistance >= 0) then {_civDeleteDistance} else {getNumber (_presetCfg >> "civDeleteDistance")};
private _requestedCivVehicleDeleteDistance = if (_civVehicleDeleteDistance >= 0) then {_civVehicleDeleteDistance} else {getNumber (_presetCfg >> "civVehicleDeleteDistance")};
GVAR(maxRoads) = [_maxRoads, _presetCfg, "maxRoads", 1000] call _resolveTuningNumber;
GVAR(civTravelMinDistance) = [_civTravelMinDistance, _presetCfg, "civTravelMinDistance", 300] call _resolveTuningNumber;
GVAR(civTravelMaxDistance) = [_civTravelMaxDistance, _presetCfg, "civTravelMaxDistance", 600] call _resolveTuningNumber;
GVAR(civDeleteDistance) = (_requestedCivDeleteDistance max 0) min (_civDeleteDistanceCap max 0);
GVAR(civMovementUpdateRate) = [_civMovementUpdateRate, _presetCfg, "civMovementUpdateRate", 5] call _resolveTuningNumber;
GVAR(civSpawnUpdateRate) = [_civSpawnUpdateRate, _presetCfg, "civSpawnUpdateRate", 0.25] call _resolveTuningNumber;
GVAR(civVehicleTravelMinDistance) = [_civVehicleTravelMinDistance, _presetCfg, "civVehicleTravelMinDistance", 1500] call _resolveTuningNumber;
GVAR(civVehicleTravelMaxDistance) = [_civVehicleTravelMaxDistance, _presetCfg, "civVehicleTravelMaxDistance", 2000] call _resolveTuningNumber;
GVAR(civVehicleDeleteDistance) = (_requestedCivVehicleDeleteDistance max 0) min (_civVehicleDeleteDistanceCap max 0);
GVAR(civVehicleMovementUpdateRate) = [_civVehicleMovementUpdateRate, _presetCfg, "civVehicleMovementUpdateRate", 10] call _resolveTuningNumber;
GVAR(civVehicleSpawnUpdateRate) = [_civVehicleSpawnUpdateRate, _presetCfg, "civVehicleSpawnUpdateRate", 1] call _resolveTuningNumber;

GVAR(spawnDiscoveryUpdateRate) = [_spawnDiscoveryUpdateRate, _presetCfg, "spawnDiscoveryUpdateRate", 2] call _resolveTuningNumber;
private _requestedSpawnMinDistance = if (_spawnMinDistance >= 0) then {_spawnMinDistance} else {getNumber (_presetCfg >> "spawnMinDistance")};
private _requestedSpawnMaxDistance = if (_spawnMaxDistance >= 0) then {_spawnMaxDistance} else {getNumber (_presetCfg >> "spawnMaxDistance")};

GVAR(spawnMinDistance) = (_requestedSpawnMinDistance max 0) min (_spawnMinDistanceCap max 0);
GVAR(spawnMaxDistance) = (_requestedSpawnMaxDistance max 0) min (_spawnMaxDistanceCap max 0);
if (GVAR(spawnMaxDistance) < GVAR(spawnMinDistance)) then { GVAR(spawnMaxDistance) = GVAR(spawnMinDistance); };

GVAR(blacklistedAirportObjects) = ["Land_Airport_Tower_F"];
GVAR(blacklistedMilitaryBaseObjects) = ["Land_Dome_Big_F"];
missionNamespace setVariable [QGVAR(validRoadsByPlayer), []];

[] spawn FUNC(civpresence_spawnDeleteDeadLoop);
[] spawn FUNC(civpresence_startValidSpawnDiscovery);
[] call FUNC(civpresence_initCivilians);
[] call FUNC(civpresence_initCivilianVehicles);

if (GVAR(addAgentsToZeus)) then {
    [] spawn FUNC(civpresence_spawnAddToZeusLoop);
};
