#include "..\script_component.hpp"

while {missionNamespace getVariable [QGVAR(civPresenceEnabled), false]} do {
    private _objects = [];

    {
        if (!isNull _x) then {
            _objects pushBackUnique _x;
        };
    } forEach GVAR(civAgents);

    {
        private _vehicle = _x getVariable [QGVAR(ownedVehicle), objNull];
        if (!isNull _vehicle) then {
            _objects pushBackUnique _vehicle;
        };
    } forEach GVAR(civVehicleOwners);

    if (_objects isNotEqualTo []) then {
        {
            _x addCuratorEditableObjects [_objects, true];
        } forEach allCurators;
    };

    sleep 3;
};
