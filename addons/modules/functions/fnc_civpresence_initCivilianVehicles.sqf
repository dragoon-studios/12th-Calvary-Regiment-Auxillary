#include "..\script_component.hpp"

if (GVAR(civVehicleClassNames) isEqualTo [] || {GVAR(maxCivVehicles) <= 0} || {GVAR(civClassNames) isEqualTo []}) exitWith {};

[] spawn {
    while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
        private _validRoads = missionNamespace getVariable [QGVAR(validRoadsForPedestrians), []];
        private _roadsByPlayer = missionNamespace getVariable [QGVAR(validRoadsByPlayer), []];
        private _players = [GVAR(includeZeus)] call FUNC(civpresence_getAllPlayers);

        GVAR(civVehicleOwners) = GVAR(civVehicleOwners) - [objNull];
        if (_players isEqualTo []) then {
            sleep GVAR(civVehicleSpawnUpdateRate);
            continue;
        };

        {
            private _owner = _x;
            private _vehicle = _owner getVariable [QGVAR(ownedVehicle), objNull];
            if (isNull _vehicle) then { continue; };

            private _minDistanceToPlayer = [_vehicle, _players] call FUNC(civpresence_getMinDistanceToPlayers);
            if (_minDistanceToPlayer > GVAR(civVehicleDeleteDistance)) then {
                deleteVehicle _vehicle;
                deleteVehicle _owner;
            };
        } forEach GVAR(civVehicleOwners);

        private _activeCivCount = (count GVAR(civAgents)) + (count GVAR(civVehicleOwners));
        if ((count GVAR(civVehicleOwners) < GVAR(maxCivVehicles)) && {_activeCivCount < GVAR(maxCivsTotal)}) then {
            private _spawnRoad = objNull;
            private _playerRoadEntries = _roadsByPlayer select {
                (_x isEqualType []) && {(count _x) >= 2} && {((_x select 0) in _players)} && {(_x select 1) isNotEqualTo []}
            };

            if (_playerRoadEntries isNotEqualTo []) then {
                private _bestRoads = [];
                private _bestLocalCount = 1e10;

                {
                    _x params ["_player", "_playerRoads"];
                    private _playerPos = [_player, 250, 30] call FUNC(civpresence_getVelocityAdjustedPosition);
                    private _localCount = {
                        private _vehicle = _x getVariable [QGVAR(ownedVehicle), objNull];
                        (!isNull _vehicle) && {alive _vehicle} && {_vehicle distance2D _playerPos < GVAR(spawnMaxDistance)}
                    } count GVAR(civVehicleOwners);

                    if (_localCount < _bestLocalCount) then {
                        _bestLocalCount = _localCount;
                        _bestRoads = _playerRoads;
                    };
                } forEach _playerRoadEntries;

                if (_bestRoads isNotEqualTo []) then {
                    _spawnRoad = selectRandom _bestRoads;
                };
            };

            if (isNull _spawnRoad && {_validRoads isNotEqualTo []}) then {
                _spawnRoad = selectRandom _validRoads;
            };

            if (!isNull _spawnRoad && {[_spawnRoad] call FUNC(civpresence_checkForNearbyBlacklistedObjects)}) then {
                private _owner = createAgent [selectRandom GVAR(civClassNames), getPosATL _spawnRoad, [], 0, "CAN_COLLIDE"];
                private _vehicle = createVehicle [selectRandom GVAR(civVehicleClassNames), getPosATL _spawnRoad, [], 0, "NONE"];
                _owner disableAI "FSM";
                _owner allowFleeing 0;
                _owner setVariable [QGVAR(isCivPopAgent), true];
                _owner setVariable [QGVAR(ownedVehicle), _vehicle];
                _vehicle setVariable [QGVAR(isCivPopCivilianVehicle), true];
                _owner moveInDriver _vehicle;
                [_owner, GVAR(civVehicleTravelMinDistance), GVAR(civVehicleTravelMaxDistance), true] call FUNC(civpresence_moveToNearbyRandomRoad);
                GVAR(civVehicleOwners) pushBack _owner;
            };
        };

        sleep GVAR(civVehicleSpawnUpdateRate);
    };
};

[] spawn {
    while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
        {
            private _vehicle = _x getVariable [QGVAR(ownedVehicle), objNull];
            if (isNull _vehicle) then { continue; };

            private _needsRepath = (vectorMagnitude velocity _vehicle) < 0.25;

            if (_needsRepath) then {
                [_x, GVAR(civVehicleTravelMinDistance), GVAR(civVehicleTravelMaxDistance), true] call FUNC(civpresence_moveToNearbyRandomRoad);
            };
            uiSleep 0.1;
        } forEach GVAR(civVehicleOwners);

        sleep GVAR(civVehicleMovementUpdateRate);
    };
};
