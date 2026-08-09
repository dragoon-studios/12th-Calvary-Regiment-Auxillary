#include "..\script_component.hpp"

/*
Function: mti_doors_fnc_addHouseActions

Description:
    Scans for nearby buildings, and adds actions.
	Based on ace_interact_menu_fnc_userActions_addHouseActions:
	(https://github.com/acemod/ACE3/blob/master/addons/interact_menu/functions/fnc_userActions_addHouseActions.sqf)

Arguments:
    _interactionType - Interact Menu Type (0 - world, 1 - self)

Return Value:
    None

Example:
    (begin example)
        [0] call mti_doors_fnc_addHouseActions;
    (end)

Author:
	PabstMirror, Mokka
*/

params ["_interactionType"];

//Ignore if not enabled:
if (not ace_interact_menu_addBuildingActions) exitWith {};

//Ignore self-interaction menu:
if (_interactionType != 0) exitWith {};

//Ignore when mounted:
if (!isNull objectParent ACE_player) exitWith {};

[{
    params ["_args", "_pfID"];
    _args params ["_setPosition", "_addedHelpers", "_housesScanned", "_housesToScanForActions"];

    if (!ace_interact_menu_keyDown) then {
        {deleteVehicle _x;} forEach _addedHelpers;
        [_pfID] call CBA_fnc_removePerFrameHandler;
    } else {
        // Prevent Rare Error when ending mission with interact key down:
        if (isNull ace_player) exitWith {};

        //Make the common case fast (cursorTarget is looking at a door):
        if ((!isNull cursorTarget) && {cursorTarget isKindOf "Static"} && {!(cursorTarget in _housesScanned)}) then {
            if (((count (configOf cursorTarget >> "UserActions")) > 0) || {(getArray (configOf cursorTarget >> "ladders") isNotEqualTo [])}) then {
                _housesToScanForActions = [cursorTarget];
            } else {
                _housesScanned pushBack cursorTarget;
            };
        };

        //For performance, we only do 1 thing per frame,
        //-either do a wide scan and search for houses with actions
        //-or scan one house at a time and add the actions for that house

        if (_housesToScanForActions isEqualTo []) then {
            //If player moved >2 meters from last pos, then rescan
            if (((getPosASL ace_player) distance _setPosition) < 2) exitWith {};

            private _nearBuildings = nearestObjects [ace_player, ["Static"], 30];
            {
                private _typeOfHouse = typeOf _x;
                if (((count (configFile >> "CfgVehicles" >> _typeOfHouse >> "UserActions")) == 0) && {(getArray ((configFile >> "CfgVehicles" >> _typeOfHouse) >> "ladders") isEqualTo [])}) then {
                    _housesScanned pushBack _x;
                } else {
                    _housesToScanForActions pushBack _x;
                };
                nil
            } count (_nearBuildings - _housesScanned);

            _args set [0, (getPosASL ace_player)];
        } else {
            private _houseBeingScanned = _housesToScanForActions deleteAt 0;
            private _typeOfHouse = typeOf _houseBeingScanned;
            //Skip this house for now if we are outside of it's radius
            //(we have to scan far out for the big houses, but we don't want to waste time adding actions on every little shack)
            if ((_houseBeingScanned != cursorTarget) && {((ACE_player distance _houseBeingScanned) - ((sizeOf _typeOfHouse) / 2)) > 4}) exitWith {};

            _housesScanned pushBack _houseBeingScanned;

            private _actionSet = [_typeOfHouse] call FUNC(getHouseActions);
            _actionSet params ["_memPoints", "_memPointsActions"];

            {
                private _helperPos = _houseBeingScanned modelToWorldWorld (_houseBeingScanned selectionPosition _x);
                private _helperObject = "ACE_LogicDummy" createVehicleLocal [0,0,0];
                _addedHelpers pushBack _helperObject;
                _helperObject setVariable [QGVAR(building), _houseBeingScanned];
                _helperObject setPosASL _helperPos;
                TRACE_3("Making New Helper",_helperObject,_x,_houseBeingScanned);

                {
                    [_helperObject, 0, [], _x] call ace_interact_menu_fnc_addActionToObject;
                    nil
                } count (_memPointsActions select _forEachIndex);

            } forEach _memPoints;
        };
    };
}, 0, [((getPosASL ace_player) vectorAdd [-100,0,0]), [], [], []]] call CBA_fnc_addPerFrameHandler;
