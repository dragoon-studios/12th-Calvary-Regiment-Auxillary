#include "..\script_component.hpp"

{
    if (!isNull _x) then {
        private _ownedVehicle = _x getVariable [QGVAR(ownedVehicle), objNull];
        if (!isNull _ownedVehicle) then {
            deleteVehicle _ownedVehicle;
        };
        deleteVehicle _x;
    };
} forEach GVAR(civAgents);

{
    if (!isNull _x) then {
        deleteVehicle _x;
    };
} forEach GVAR(civVehicleOwners);

GVAR(civAgents) = [];
GVAR(civVehicleOwners) = [];
