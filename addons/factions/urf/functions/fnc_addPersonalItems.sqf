#include "..\script_component.hpp"
/*
 * Author: Ramsey
 * Adds 2-3 random personal items to a unit's inventory to give them character.
 * Items are small mementos and personal effects that make units feel more human.
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * Items added <ARRAY>
 *
 * Example:
 * [_unit] call cra_factions_urf_fnc_addPersonalItems
 *
 * Public: Yes
 */

params [
    ["_unit", objNull, [objNull]]
];

if (isNull _unit || {!alive _unit}) exitWith {
    TRACE_1("Invalid or dead unit",_unit);
    []
};

if (random 1 > 0.3) exitWith {
    []
};

private _personalItems = [
    QEGVAR(Memento,Photo_dog),
	QEGVAR(Memento,Photo_dog2),
	QEGVAR(Memento,Photo_cat2),
	QEGVAR(Memento,Photo_dog3),
	QEGVAR(Memento,Photo_cat3),
    QEGVAR(Memento,Photo_cat),
	QEGVAR(Memento,Photo_woman),
	QEGVAR(Memento,Photo_man),
	QEGVAR(Memento,childdrawing),
	QEGVAR(Memento,letter),
	QEGVAR(Memento,tooth),
	QEGVAR(Memento,woodensculpture),
	QEGVAR(Memento,syringe),
	"ACE_WaterBottle"
];

private _numItems = 1 + floor (random 2); // 2 or 3 items
private _selectedItems = [];

for "_i" from 1 to _numItems do {
    private _availableItems = _personalItems - _selectedItems; 
    if (_availableItems isNotEqualTo []) then {
        private _item = selectRandom _availableItems;
        _selectedItems pushBack _item;
        _unit addItem _item;
    };
};

_selectedItems
