#include "script_component.hpp"

// add default loadouts
["ace_arsenal_displayOpened", {
	call FUNC(initDefaultLoadouts);
	[_thisType,_thisId] call CBA_fnc_removeEventHandler;
}, []] call CBA_fnc_addEventHandlerArgs;
