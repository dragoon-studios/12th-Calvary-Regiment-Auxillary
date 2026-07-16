#include "script_component.hpp"

ADDON = false;

PREP_RECOMPILE_START;
#include "XEH_PREP.hpp"
PREP_RECOMPILE_END;

GVAR(allTraits) = ["medic","demo","pilot","cqc"];

if (isServer) then {
	call FUNC(parseLists);

	[QGVAR(initArsenal), {
		params ["_object","_preset"];

		[_object,_preset] call FUNC(initArsenal);
	}] call CBA_fnc_addEventHandler;
};

ADDON = true;
