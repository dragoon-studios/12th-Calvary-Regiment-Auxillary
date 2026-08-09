#include "..\script_component.hpp"

while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
    [GVAR(spawnMinDistance), GVAR(spawnMaxDistance)] call FUNC(civpresence_updateValidSpawns);
    sleep GVAR(spawnDiscoveryUpdateRate);
};
