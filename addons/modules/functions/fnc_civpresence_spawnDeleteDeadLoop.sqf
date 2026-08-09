#include "..\script_component.hpp"

while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
    {
        if (_x getVariable [QGVAR(isCivPopAgent), false]) then {
            private _timeLeft = _x getVariable [QGVAR(deathTime), -1];
            if (_timeLeft < 0) then {
                _x setVariable [QGVAR(deathTime), GVAR(deleteDeadDelay)];
            } else {
                _timeLeft = _timeLeft - 1;
                _x setVariable [QGVAR(deathTime), _timeLeft];
                if (_timeLeft <= 0) then {
                    private _ownedVehicle = _x getVariable [QGVAR(ownedVehicle), objNull];
                    if (!isNull _ownedVehicle) then {
                        if ((crew _ownedVehicle findIf {_x in allPlayers}) == -1) then {
                            deleteVehicle _ownedVehicle;
                        };
                    };
                    deleteVehicle _x;
                };
            };
        };
    } forEach allDeadMen;

    uiSleep 1;
};
