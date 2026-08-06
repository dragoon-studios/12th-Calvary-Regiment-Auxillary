
// === AI Tagger Settings ===
[
    QEGVAR(factions,taggerMinInterval), "SLIDER",
    ["AI Tagger: Min Interval (s)", "Minimum time between AI tag checks"],
    ["[12th] AI Behaviour"], // or just "CRA - AI Behaviour"
    [30, 1200, 300, 0],
    true
] call CBA_fnc_addSetting;

[
    QEGVAR(factions,taggerMaxInterval), "SLIDER",
    ["AI Tagger: Max Interval (s)", "Maximum time between AI tag checks"],
    ["[12th] AI Behaviour"],
    [30, 1800, 600, 0],
    true
] call CBA_fnc_addSetting;

[
    QEGVAR(factions,taggerSearchDistance), "SLIDER",
    ["AI Tagger: Search Distance (m)", "Distance AI searches for taggable surfaces"],
    ["[12th] AI Behaviour"],
    [1, 50, 10, 0],
    true
] call CBA_fnc_addSetting;

[
    QEGVAR(factions,taggerSprayChance), "SLIDER",
    ["AI Tagger: Spray Chance", "Chance (0-1) AI will spray when checked"],
    ["[12th] AI Behaviour"],
    [0, 1, 0.6, 2],
    true
] call CBA_fnc_addSetting;

// === URF Surrender Settings ===
[
    QGVAR(surrenderCheckInterval), "SLIDER",
    ["Surrender: Min Interval (s)", "Minimum time between surrender checks"],
    ["[12th] URF - AI Behaviour"],
    [30, 600, 120, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderIntervalVariance), "SLIDER",
    ["Surrender: Interval Variance (s)", "Additional random time added to check interval"],
    ["[12th] URF - AI Behaviour"],
    [0, 600, 180, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderDetectionRange), "SLIDER",
    ["Surrender: Detection Range (m)", "Range to evaluate enemy threat"],
    ["[12th] URF - AI Behaviour"],
    [50, 1000, 300, 0],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(surrenderThreatRatio), "SLIDER",
    ["Surrender: Threat Ratio", "Enemy:friendly ratio required to trigger surrender/retreat"],
    ["[12th] URF - AI Behaviour"],
    [1, 10, 5, 1],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(suicideBomberEnabled), "CHECKBOX",
    ["Surrender: Suicide Bombers", "Enable small chance for surrendered units to be suicide bombers"],
    ["[12th] URF - AI Behaviour"],
    true,
    true
] call CBA_fnc_addSetting;

[
    QGVAR(suicideBomberChance), "SLIDER",
    ["Surrender: Bomber Chance", "Chance (0-1) that a surrendered unit becomes a suicide bomber"],
    ["[12th] URF - AI Behaviour"],
    [0, 1, 0.05, 2],
    true
] call CBA_fnc_addSetting;

[
    QGVAR(suicideBomberExplosionSize), "LIST",
    ["Surrender: Explosion Size", "Size of suicide bomber explosion"],
    ["[12th] URF - AI Behaviour"],
    [[0, 1, 2], ["Small", "Medium", "Large"], 1],
    true
] call CBA_fnc_addSetting;

// === AI Medic Settings ===
[
    QEGVAR(factions,medicMinInterval), "SLIDER",
    ["AI Medic: Min Interval (s)", "Minimum time between drag checks"],
    ["[12th] AI Behaviour"],
    [10, 300, 30, 0],
    true
] call CBA_fnc_addSetting;

[
    QEGVAR(factions,medicMaxInterval), "SLIDER",
    ["AI Medic: Max Interval (s)", "Maximum time between drag checks"],
    ["[12th] AI Behaviour"],
    [10, 300, 60, 0],
    true
] call CBA_fnc_addSetting;

[
    QEGVAR(factions,medicSearchDistance), "SLIDER",
    ["AI Medic: Search Distance (m)", "Distance AI searches for wounded units"],
    ["[12th] AI Behaviour"],
    [5, 200, 50, 0],
    true
] call CBA_fnc_addSetting;

[
    QEGVAR(factions,medicDragChance), "SLIDER",
    ["AI Medic: Drag Chance", "Chance (0-1) AI will drag a wounded unit when found"],
    ["[12th] AI Behaviour"],
    [0, 1, 0.5, 2],
    true
] call CBA_fnc_addSetting;
