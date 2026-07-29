#include "script_component.hpp"

[QGVAR(engineOff), { _this engineOn false; }] call CBA_fnc_addEventHandler;
[QGVAR(engineOn), { _this engineOn true; }] call CBA_fnc_addEventHandler;
