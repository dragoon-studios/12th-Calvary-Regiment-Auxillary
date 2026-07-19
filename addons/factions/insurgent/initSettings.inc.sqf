[
    QGVAR(surrenderCheckInterval), "SLIDER",
    ["Surrender: Min Interval (s)", "Minimum time between surrender checks"],
    ["[12th] Insurgent - AI Behaviour"],
    [10, 300, 45, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderIntervalVariance), "SLIDER",
    ["Surrender: Interval Variance (s)", "Additional random time added to check interval"],
    ["[12th] Insurgent - AI Behaviour"],
    [0, 300, 75, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderDetectionRange), "SLIDER",
    ["Surrender: Detection Range (m)", "Range to evaluate enemy threat"],
    ["[12th] Insurgent - AI Behaviour"],
    [50, 1000, 350, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderThreatRatio), "SLIDER",
    ["Surrender: Threat Ratio", "Enemy:friendly ratio required to trigger surrender/retreat"],
    ["[12th] Insurgent - AI Behaviour"],
    [1, 10, 2, 1],
    true
] call CBA_fnc_addSetting;