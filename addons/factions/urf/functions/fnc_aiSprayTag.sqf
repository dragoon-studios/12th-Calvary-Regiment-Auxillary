#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Makes an AI unit spray a tag on a nearby surface.
 * Searches for suitable surfaces around the AI and applies a random tag.
 *
 * Arguments:
 * 0: Unit <OBJECT>
 * 1: Max search distance <NUMBER> (default: 5)
 * 2: Preferred colors <ARRAY> (default: ["red", "black"])
 *
 * Return Value:
 * Success <BOOL>
 *
 * Example:
 * [_aiUnit] call cra_factions_tagging_fnc_aiSprayTag
 * [_aiUnit, 10, ["red"]] call cra_factions_tagging_fnc_aiSprayTag
 *
 * Public: Yes
 */

params [
    ["_unit", objNull, [objNull]],
    ["_maxDistance", 5, [0]],
    ["_preferredColors", ["red", "black"], [[]]]
];

if (isNull _unit || {!alive _unit}) exitWith {
    TRACE_1("Invalid or dead unit",_unit);
    false
};

// Check if unit has a spray can
private _sprayItems = items _unit select {_x in ["ACE_SpraypaintBlack", "ACE_SpraypaintRed", "ACE_SpraypaintGreen", "ACE_SpraypaintBlue", "ACE_SpraypaintYellow", "ACE_SpraypaintWhite", QGVAR(Spraycan)]};
if (_sprayItems isEqualTo []) exitWith {
    TRACE_1("Unit has no spray cans",_unit);
    false
};

private _sprayCan = selectRandom _sprayItems;

// Get available tags from ACE config for this spray can
private _availableTags = [];
{
    private _tagClass = configName _x;
    private _requiredItem = getText (_x >> "requiredItem");
    
    if (_requiredItem == _sprayCan) then {
        private _textures = getArray (_x >> "textures");
        if (_textures isNotEqualTo []) then {
            _availableTags pushBack [_tagClass, selectRandom _textures];
        };
    };
} forEach configProperties [configFile >> "ACE_Tags", "isClass _x"];

if (_availableTags isEqualTo []) exitWith {
    TRACE_2("No tags found for spray can",_sprayCan,_unit);
    false
};

// Select random tag
(_availableTags select (floor random count _availableTags)) params ["_tagClass", "_texture"];

// Try multiple directions to find a suitable surface
private _unitPos = getPosASL _unit;
private _directions = [0, 45, 90, 135, 180, 225, 270, 315];
private _foundSurface = false;

{
    private _angle = _x;
    private _dir = [sin _angle, cos _angle, 0];
    private _startPos = _unitPos vectorAdd [0, 0, 1.5]; // Eye level
    private _endPos = _startPos vectorAdd (_dir vectorMultiply _maxDistance);
    
    private _intersections = lineIntersectsSurfaces [_startPos, _endPos, _unit, objNull, true, 1, "GEOM", "FIRE"];
    
    if (_intersections isNotEqualTo []) then {
        (_intersections select 0) params ["_touchingPoint", "_surfaceNormal", "", "_object"];
        
        // Check if surface is suitable (vertical wall preferred)
        private _isVertical = (abs (_surfaceNormal select 2)) < 0.5;
        
        if (_isVertical || {isNull _object || {_object isKindOf "Static"}}) then {
            // Surface found, create the tag
            TRACE_4("Found suitable surface",_touchingPoint,_surfaceNormal,_object,_angle);
            
            // Calculate vector dir and up
            private _v1 = vectorNormalized (_surfaceNormal vectorMultiply -1);
            private _v2 = [];
            private _v3 = [];
            
            private _vectorDirAndUp = if (abs (_v1 select 2) < 0.94) then {
                _v3 = _v1 vectorCrossProduct [0, 0, 1];
                _v2 = _v3 vectorCrossProduct _v1;
                [_v1, _v2]
            } else {
                _v2 = vectorNormalized (_v1 vectorCrossProduct (_endPos vectorDiff _startPos));
                _v3 = _v2 vectorCrossProduct _v1;
                [_v1, _v3]
            };
            
            // Get sound effects
            private _soundEffects = (configFile >> "CfgWeapons" >> _sprayCan >> "sounds") call BIS_fnc_getCfgDataArray;
            private _sound = selectRandom _soundEffects;
            
            // Create the tag using ACE's system
            ["ace_tagging_createTag", [
                _touchingPoint vectorAdd (_surfaceNormal vectorMultiply 0.06),
                _vectorDirAndUp,
                _texture,
                _object,
                _unit,
                "",
                "ace_tagging_texture1m",
                false,
                _sound
            ]] call CBA_fnc_serverEvent;
            
            _foundSurface = true;
        };
    };
    
    if (_foundSurface) exitWith {};
} forEach _directions;

_foundSurface
