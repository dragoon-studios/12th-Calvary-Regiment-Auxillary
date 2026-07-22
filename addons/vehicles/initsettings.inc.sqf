

[
    QGVAR(serviceTime_short),
    "SLIDER",
    ["(Repair Only) Service Time", "Time in seconds for a 'repair only' service."],
    COMPONENT_NAME,
    [5,120,20,0,false],
    true, {},
    false
] call CBA_fnc_addSetting;

[
    QGVAR(serviceTime_long),
    "SLIDER",
    ["Full Service Time", "Time in seconds for a full service."],
    COMPONENT_NAME,
    [5,240,60,0,false],
    true, {},
    false
] call CBA_fnc_addSetting;

[
    QGVAR(requireEngineer),
    "CHECKBOX",
    ["Require Engineer", "Requires player to have Engineer perms in order to use the Vehicle Servicing functionality."],
    COMPONENT_NAME,
    true,
    true, {},
    false
] call CBA_fnc_addSetting;

[
    QGVAR(hintDisplay), "LIST",
    ["Aircraft Hint Display", "Changes the type of status hints for thrusters and airbrakes."],
    COMPONENT_NAME, [
        [0, 1, 2], ["Disabled", "Hint", "Local Chat"], 1
    ]
] call CBA_fnc_addSetting;
