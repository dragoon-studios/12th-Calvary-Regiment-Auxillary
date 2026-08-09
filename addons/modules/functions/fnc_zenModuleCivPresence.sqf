#include "..\script_component.hpp"
/*
 * Author: 12th CRA
 * ZEN Module: Civilian Presence
 * Starts or stops civ-only dynamic civilian presence using ZEN criteria.
 */

params ["_position", "_attachedObject"];

private _presetClasses = ("true" configClasses (configFile >> "DynaCivs_Factions")) apply {configName _x};
if (_presetClasses isEqualTo []) then {
    _presetClasses = ["Vanilla"];
};

private _defaultPresetIndex = _presetClasses find "Vanilla";
if (_defaultPresetIndex < 0) then {
    _defaultPresetIndex = 0;
};

private _maxCivAgentsCap = missionNamespace getVariable [QGVAR(maxCivAgentsCap), 35];
private _maxCivVehiclesCap = missionNamespace getVariable [QGVAR(maxCivVehiclesCap), 10];
private _maxCivsTotalCap = missionNamespace getVariable [QGVAR(maxCivsTotalCap), 45];
private _civDeleteDistanceCap = missionNamespace getVariable [QGVAR(civDeleteDistanceCap), 800];
private _civVehicleDeleteDistanceCap = missionNamespace getVariable [QGVAR(civVehicleDeleteDistanceCap), 1200];
private _spawnMinDistanceCap = missionNamespace getVariable [QGVAR(spawnMinDistanceCap), 350];
private _spawnMaxDistanceCap = missionNamespace getVariable [QGVAR(spawnMaxDistanceCap), 800];

[
    "Civilian Presence (ZEN)",
    [
        ["CHECKBOX", "Enable Civilian Presence", true],
        ["LIST", ["Civ Preset", "Faction preset from DynaCivs_Factions"], [_presetClasses, _presetClasses, _defaultPresetIndex, 12]],
        ["SLIDER", "Max Civilians (Total)", [0, _maxCivsTotalCap max 1, _maxCivsTotalCap min 45, 0]],
        ["SLIDER", "Max Civilian Pedestrians", [0, _maxCivAgentsCap max 1, _maxCivAgentsCap min 35, 0]],
        ["SLIDER", "Max Civilian Vehicles", [0, _maxCivVehiclesCap max 1, _maxCivVehiclesCap min 10, 0]],
        ["SLIDER", "Civ Delete Distance", [50, _civDeleteDistanceCap max 50, _civDeleteDistanceCap min 800, 0]],
        ["SLIDER", "Civ Vehicle Delete Distance", [100, _civVehicleDeleteDistanceCap max 100, _civVehicleDeleteDistanceCap min 1200, 0]],
        ["SLIDER", "Spawn Min Distance", [0, _spawnMinDistanceCap max 1, _spawnMinDistanceCap min 350, 0]],
        ["SLIDER", "Spawn Max Distance", [50, _spawnMaxDistanceCap max 50, _spawnMaxDistanceCap min 800, 0]],
        ["SLIDER", "Max Roads (Scaling)", [50, 3000, 1000, 0]],
        ["SLIDER", "Ped Travel Min Distance", [25, 1500, 300, 0]],
        ["SLIDER", "Ped Travel Max Distance", [50, 3000, 600, 0]],
        ["SLIDER", "Ped Move Update Rate", [0.1, 20, 5, 2]],
        ["SLIDER", "Ped Spawn Update Rate", [0.05, 5, 0.25, 2]],
        ["SLIDER", "Vehicle Travel Min Distance", [50, 4000, 1500, 0]],
        ["SLIDER", "Vehicle Travel Max Distance", [100, 5000, 2000, 0]],
        ["SLIDER", "Vehicle Move Update Rate", [0.1, 30, 10, 2]],
        ["SLIDER", "Vehicle Spawn Update Rate", [0.1, 10, 1, 2]],
        ["SLIDER", "Spawn Discovery Update Rate", [0.1, 10, 2, 2]],
        ["SLIDER", "Dead Body Cleanup Delay", [5, 180, 30, 0]],
        ["CHECKBOX", "Include Zeus in Spawn Discovery", true],
        ["CHECKBOX", "Add Spawned Civs to Zeus", false],
        ["CHECKBOX", "Cleanup Civilians on Disable", true]
    ],
    {
        params ["_dialogValues", "_args"];

        _dialogValues params [
            "_enable",
            "_presetClass",
            "_maxCivs",
            "_maxCivAgents",
            "_maxCivVehicles",
            "_civDeleteDistance",
            "_civVehicleDeleteDistance",
            "_spawnMinDistance",
            "_spawnMaxDistance",
            "_maxRoads",
            "_civTravelMinDistance",
            "_civTravelMaxDistance",
            "_civMovementUpdateRate",
            "_civSpawnUpdateRate",
            "_civVehicleTravelMinDistance",
            "_civVehicleTravelMaxDistance",
            "_civVehicleMovementUpdateRate",
            "_civVehicleSpawnUpdateRate",
            "_spawnDiscoveryUpdateRate",
            "_deleteDeadDelay",
            "_includeZeus",
            "_addAgentsToZeus",
            "_cleanupOnDisable"
        ];

        if (_enable) then {
            [
                _presetClass,
                round _maxCivs,
                round _maxCivAgents,
                round _maxCivVehicles,
                round _civDeleteDistance,
                round _civVehicleDeleteDistance,
                round _spawnMinDistance,
                round _spawnMaxDistance,
                _includeZeus,
                _addAgentsToZeus,
                round _maxRoads,
                round _civTravelMinDistance,
                round _civTravelMaxDistance,
                _civMovementUpdateRate,
                _civSpawnUpdateRate,
                round _civVehicleTravelMinDistance,
                round _civVehicleTravelMaxDistance,
                _civVehicleMovementUpdateRate,
                _civVehicleSpawnUpdateRate,
                _spawnDiscoveryUpdateRate,
                round _deleteDeadDelay
            ] remoteExecCall [QFUNC(civpresence), 2];

            [format ["Civilian Presence enabled (Preset: %1)", _presetClass]] call zen_common_fnc_showMessage;
        } else {
            [_cleanupOnDisable] remoteExecCall [QFUNC(civpresence_stop), 2];

            ["Civilian Presence disabled"] call zen_common_fnc_showMessage;
        };
    },
    {},
    []
] call zen_dialog_fnc_create;
