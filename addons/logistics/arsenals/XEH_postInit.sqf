#include "script_component.hpp"

[QGVAR(ace_addActionToObject), {call ACE_interact_menu_fnc_addActionToObject}] call CBA_fnc_addEventHandler;

// add default loadouts
["ace_arsenal_displayOpened", {
	call FUNC(initDefaultLoadouts);
	[_thisType,_thisId] call CBA_fnc_removeEventHandler;
}, []] call CBA_fnc_addEventHandlerArgs;
