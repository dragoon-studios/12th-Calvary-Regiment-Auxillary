#include "..\script_component.hpp"

if (GVAR(civClassNames) isEqualTo [] || {GVAR(maxCivAgents) <= 0} || {GVAR(maxCivsTotal) <= 0}) exitWith {};

[] spawn {
    while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
        private _validRoads = missionNamespace getVariable [QGVAR(validRoadsForPedestrians), []];
        private _roadsByPlayer = missionNamespace getVariable [QGVAR(validRoadsByPlayer), []];
        private _players = [GVAR(includeZeus)] call FUNC(civpresence_getAllPlayers);

        GVAR(civAgents) = GVAR(civAgents) - [objNull];
        if (_players isEqualTo []) then {
            sleep GVAR(civSpawnUpdateRate);
            continue;
        };

        {
            private _agent = _x;
            if !(_agent getVariable [QGVAR(isCivPopAgent), false]) then { continue; };

            private _minDistanceToPlayer = [_agent, _players] call FUNC(civpresence_getMinDistanceToPlayers);

            if (_minDistanceToPlayer > GVAR(civDeleteDistance)) then {
                deleteVehicle _agent;
            };
        } forEach GVAR(civAgents);

        private _modifiedUnitCount = GVAR(maxCivAgents) min GVAR(maxCivsTotal);
        if (_validRoads isNotEqualTo [] && {GVAR(maxRoads) > 0}) then {
            _modifiedUnitCount = GVAR(maxCivAgents) * ((count _validRoads) / GVAR(maxRoads));
            if (_modifiedUnitCount > GVAR(maxCivAgents)) then { _modifiedUnitCount = GVAR(maxCivAgents); };
            if (_modifiedUnitCount > GVAR(maxCivsTotal)) then { _modifiedUnitCount = GVAR(maxCivsTotal); };
        };

        private _activeCivCount = (count GVAR(civAgents)) + (count GVAR(civVehicleOwners));
        if ((count GVAR(civAgents) < _modifiedUnitCount) && {_activeCivCount < GVAR(maxCivsTotal)}) then {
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
                    private _localCount = {alive _x && {_x distance2D _playerPos < GVAR(spawnMaxDistance)}} count GVAR(civAgents);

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
                private _className = selectRandom GVAR(civClassNames);
                private _agent = createAgent [_className, getPosATL _spawnRoad, [], 0, "CAN_COLLIDE"];
                _agent disableAI "FSM";
                _agent forceWalk true;
                _agent allowFleeing 0;
                _agent setVariable [QGVAR(isCivPopAgent), true];
                [_agent, GVAR(civTravelMinDistance), GVAR(civTravelMaxDistance)] call FUNC(civpresence_moveToNearbyRandomRoad);
                GVAR(civAgents) pushBack _agent;
            };
        };

        sleep GVAR(civSpawnUpdateRate);
    };
};

[] spawn {
    while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
        {
            private _needsRepath = (vectorMagnitude velocity _x) < 0.125;

            if (_needsRepath) then {
                [_x, GVAR(civTravelMinDistance), GVAR(civTravelMaxDistance)] call FUNC(civpresence_moveToNearbyRandomRoad);
            };
            uiSleep 0.1;
        } forEach GVAR(civAgents);

        sleep GVAR(civMovementUpdateRate);
    };
};
