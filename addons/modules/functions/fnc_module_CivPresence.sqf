#include "..\script_component.hpp"

params [["_mode", "", [""]], ["_input", [], [[]]]];

if (!isServer) exitWith {true};

switch _mode do {
	case "attributesChanged3DEN";
	case "init": {
		_input params [
			["_logic", objNull, [objNull]],
			["_isActivated", true, [true]],
			["_isCuratorPlaced", false, [true]]
		];

		if (isNull _logic) exitWith {};
		if (!_isActivated) exitWith {
			[true] call FUNC(civpresence_stop);
		};

		private _presetClass = _logic getVariable [QGVAR(civPresencePreset), "Vanilla"];
		private _maxCivs = _logic getVariable [QGVAR(maxCivs), missionNamespace getVariable [QEGVAR(ai,maxCivsTotalCap), 45]];
		private _maxCivAgents = _logic getVariable [QGVAR(maxCivAgents), missionNamespace getVariable [QEGVAR(ai,maxCivAgentsCap), 35]];
		private _maxCivVehicles = _logic getVariable [QGVAR(maxCivVehicles), missionNamespace getVariable [QEGVAR(ai,maxCivVehiclesCap), 10]];
		private _civDeleteDistance = _logic getVariable [QGVAR(civDeleteDistance), missionNamespace getVariable [QEGVAR(ai,civDeleteDistanceCap), 800]];
		private _civVehicleDeleteDistance = _logic getVariable [QGVAR(civVehicleDeleteDistance), missionNamespace getVariable [QEGVAR(ai,civVehicleDeleteDistanceCap), 1200]];
		private _spawnMinDistance = _logic getVariable [QGVAR(spawnMinDistance), missionNamespace getVariable [QEGVAR(ai,spawnMinDistanceCap), 350]];
		private _spawnMaxDistance = _logic getVariable [QGVAR(spawnMaxDistance), missionNamespace getVariable [QEGVAR(ai,spawnMaxDistanceCap), 800]];
		private _maxRoads = _logic getVariable [QGVAR(maxRoads), 1000];
		private _civTravelMinDistance = _logic getVariable [QGVAR(civTravelMinDistance), 300];
		private _civTravelMaxDistance = _logic getVariable [QGVAR(civTravelMaxDistance), 600];
		private _civMovementUpdateRate = _logic getVariable [QGVAR(civMovementUpdateRate), 5];
		private _civSpawnUpdateRate = _logic getVariable [QGVAR(civSpawnUpdateRate), 0.25];
		private _civVehicleTravelMinDistance = _logic getVariable [QGVAR(civVehicleTravelMinDistance), 1500];
		private _civVehicleTravelMaxDistance = _logic getVariable [QGVAR(civVehicleTravelMaxDistance), 2000];
		private _civVehicleMovementUpdateRate = _logic getVariable [QGVAR(civVehicleMovementUpdateRate), 10];
		private _civVehicleSpawnUpdateRate = _logic getVariable [QGVAR(civVehicleSpawnUpdateRate), 1];
		private _spawnDiscoveryUpdateRate = _logic getVariable [QGVAR(spawnDiscoveryUpdateRate), 2];
		private _deleteDeadDelay = _logic getVariable [QGVAR(deleteDeadDelay), 30];
		private _includeZeus = _logic getVariable [QGVAR(includeZeus), true];
		private _addAgentsToZeus = _logic getVariable [QGVAR(addAgentsToZeus), false];

		[
			_presetClass,
			_maxCivs,
			_maxCivAgents,
			_maxCivVehicles,
			_civDeleteDistance,
			_civVehicleDeleteDistance,
			_spawnMinDistance,
			_spawnMaxDistance,
			_includeZeus,
			_addAgentsToZeus,
			_maxRoads,
			_civTravelMinDistance,
			_civTravelMaxDistance,
			_civMovementUpdateRate,
			_civSpawnUpdateRate,
			_civVehicleTravelMinDistance,
			_civVehicleTravelMaxDistance,
			_civVehicleMovementUpdateRate,
			_civVehicleSpawnUpdateRate,
			_spawnDiscoveryUpdateRate,
			_deleteDeadDelay
		] call FUNC(civpresence);
	};
};

true
