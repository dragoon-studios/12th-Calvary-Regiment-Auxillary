#include "../script_component.hpp"

params ["_vehicle", "_player", ["_actionParams", []]];

// grab available skins
private _config = configOf _vehicle >> "TextureSources";
private _camoConfigs = QUOTE(getNumber (_x >> QQGVAR(scope)) > 0) configClasses _config;

if ((count _camoConfigs) isEqualTo 0) exitWith { WARNING_1("vehicle %1 does not have any available skins!",_vehicle) };

private _camoNames = [];
private _camoTextures = [];

{
    private _name = getText (_x >> "displayName");
    private _textures = getArray (_x >> "textures");

    _camoNames pushBack _name;
    _camoTextures pushBack _textures;
} forEach _camoConfigs;

[
    "Select Vehicle Camo",
    [
        [
            "LIST", ["Select Skin", "Please select one of these skins"], [
                _camoTextures, _camoNames, 0, 10
            ]
        ]
    ],
    {
        params ["_values", "_args"];
        _values params ["_textures"];
        _args params ["_vehicle"];

        {
            _vehicle setObjectTextureGlobal [_forEachIndex, _x];
        } forEach _textures;
    },
    {},
    [_vehicle]
] call zen_dialog_fnc_create;
