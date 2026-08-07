[
    QGVAR(beanbagged_duration),
    "SLIDER",
    ["Beanbag - Duration", "The duration in seconds that the beanbag knockout effect is active for"],
   COMPONENT_NAME,
    [0,120,3,0],
    true, {},
    false
] call CBA_fnc_addSetting;

[
    QGVAR(showDecapFace),
    "CHECKBOX",
    ["Show decapitation faces", "Whether to show the gore face on decapitated units. Visual effect only"],
    COMPONENT_NAME,
    true,
    false
] call CBA_fnc_addSetting;
