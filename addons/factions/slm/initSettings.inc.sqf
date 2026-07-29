
// === Sehrano Liberation Movement Surrender Settings ===
[
    QGVAR(surrenderCheckInterval), "SLIDER",
    ["Surrender: Min Interval (s)", "Minimum time between surrender checks"],
    ["[12th] Sehrano Liberation Movement - AI Behaviour"],
    [30, 600, 120, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderIntervalVariance), "SLIDER",
    ["Surrender: Interval Variance (s)", "Additional random time added to check interval"],
    ["[12th] Sehrano Liberation Movement - AI Behaviour"],
    [0, 600, 180, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderDetectionRange), "SLIDER",
    ["Surrender: Detection Range (m)", "Range to evaluate enemy threat"],
    ["[12th] Sehrano Liberation Movement - AI Behaviour"],
    [50, 1000, 400, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderThreatRatio), "SLIDER",
    ["Surrender: Threat Ratio", "Enemy:friendly ratio required to trigger surrender/retreat"],
    ["[12th] Sehrano Liberation Movement - AI Behaviour"],
    [1, 10, 3, 1],
    true
] call CBA_fnc_addSetting;
