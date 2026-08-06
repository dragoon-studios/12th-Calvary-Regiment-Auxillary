#include "script_component.hpp"

ADDON = false;

PREP_RECOMPILE_START;
#include "XEH_PREP.hpp"
PREP_RECOMPILE_END;

// Loadout randomization
GVAR(randomLoadoutUnits) = createHashMap;
if (is3DEN) then {
    add3DENEventHandler ["OnEditableEntityAdded", {
        params ["_entity"];
        if !(_entity isEqualType objNull) exitWith {};

        {
            _x call FUNC(setIdentity3DEN);
            _x call FUNC(randomizeLoadout);
        } forEach (crew _entity); // Returns [_unit] when running on a unit
    }];

    add3DENEventHandler ["OnPaste", {
        {
            _x call FUNC(setIdentity3DEN);
            _x call FUNC(randomizeLoadout);
        } forEach flatten (get3DENSelected "object" apply { crew _x });
    }];
};

#include "initSettings.inc.sqf"

ADDON = true;
