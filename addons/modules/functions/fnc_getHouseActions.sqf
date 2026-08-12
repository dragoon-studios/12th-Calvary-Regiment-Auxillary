#include "..\script_component.hpp"

/*
Function: cra_modules_fnc_getHouseActions

Description:
    Scans the building type and returns memPoints and actions.
    Based on ace_interact_menu_fnc_userActions_getHouseActions:
	(https://github.com/acemod/ACE3/blob/master/addons/interact_menu/functions/fnc_userActions_getHouseActions.sqf)

Arguments:
    _typeOfBuilding - Building class name

Return Value:
    [[Array of MemPoints], [Array Of Actions]]

Example:
    (begin example)
        ["Land_i_House_Big_01_V1_F"] call cra_modules_fnc_getHouseActions;
    (end)

Author:
	PabstMirror, Mokka
*/

params ["_typeOfBuilding"];

private _searchIndex = GVAR(cachedBuildingTypes) find _typeOfBuilding;
if (_searchIndex != -1) exitWith {GVAR(cachedBuildingActionPairs) select _searchIndex};

private _memPoints = [];
private _memPointsActions = [];

//Get the offset for a memory point:
private _fnc_getMemPointOffset = {
    params ["_memoryPoint"];
    private _memPointIndex = _memPoints find _memoryPoint;
    private _actionOffset = [0,0,0];
    if (_memPointIndex == -1) then {
        _memPoints pushBack _memoryPoint;
        _memPointsActions pushBack [];
    } else {
        _actionOffset set [2, 0.0254 * (count (_memPointsActions select _memPointIndex))];
    };
    _actionOffset
};

// Add UserActions for the building:
private _fnc_userAction_Statement = {
    params ["_target", "_player", "_variable"];
    _variable params ["_actionStatement", "_actionCondition"];

    // Use global variable this for action condition and action code
    private _savedThis = this;
    this = _target getVariable [QGVAR(building), objNull];

    call _actionStatement;

    // Restore this variable
    this = _savedThis;
};

private _fnc_userAction_Condition = {
    params ["_target", "_player", "_variable"];
    _variable params ["_actionStatement", "_actionCondition"];

    private _building = _target getVariable [QGVAR(building), objNull];
    if (isNull _building) exitWith {false};

    // Use global variable this for action condition and action code
    private _savedThis = this;
    this = _target getVariable [QGVAR(building), objNull];

    private _result = call _actionCondition;

    // Restore this variable
    this = _savedThis;

    _result
};

private _fnc_userAction_insertChildren = {
    params ["_target", "_player", "_variable"];
    _variable params ["_actionStatement", "_actionCondition", "_children"];

    private _result = [];

    {
        _result pushBack [_x, [], _target];
    } forEach _children;

    _result
};

private _configPath = configFile >> "CfgVehicles" >> _typeOfBuilding >> "UserActions";
for "_index" from 0 to ((count _configPath) - 1) do {
    private _actionPath = _configPath select _index;

    private _actionDisplayName = getText (_actionPath >> "displayName");
    private _actionDisplayNameDefault = getText (_actionPath >> "displayNameDefault");
    private _actionPosition = getText (_actionPath >> "position");
    private _actionCondition = getText (_actionPath >> "condition");
    private _actionStatement = getText (_actionPath >> "statement");
    private _actionMaxDistance = getNumber (_actionPath >> "radius");

    if (_actionDisplayName == "") then {_actionDisplayName = configName _actionPath;};
    if (_actionPosition == "") then {ERROR("Bad Position");};
    if (_actionCondition == "") then {_actionCondition = "true";};
    if (_actionStatement == "") then {ERROR("No Statement");};

    _actionStatement = compile _actionStatement;
    _actionMaxDistance = _actionMaxDistance + 0.1; //increase range slightly

    private _iconImage = ((_actionDisplayNameDefault regexFind ["[\w\-\\\/]+.paa/gi", 0]) param [0, []]) param [0, []] param [0, ""];

    private _actionOffset = [_actionPosition] call _fnc_getMemPointOffset;
    private _memPointIndex = _memPoints find _actionPosition;

    // adv door actions
    if (((configName _actionPath) find "OpenDoor") >= 0) then {

        // find the number of the door we are dealing with
        // todo: might not work reliably?
        private _cfgNameSplit = (configName _actionPath) splitString "_";

        if ((count _cfgNameSplit) == 2) then {
            private _doorNumber = parseNumber (_cfgNameSplit select 1);

            if (_doorNumber > 0) then {
                private _doorString = format ["bis_disabled_door_%1", _doorNumber];

                // axe action
                // we need to make that action up here, so that _insertChildren works
                private _axeCondition = format ["(%1) && ([ACE_Player, this, getPos _target, %2, ""%3"", ""canBreak""] call %4)", _actionCondition, _doorNumber, _actionPosition, QFUNC(breakDownAxe)];
                _axeCondition = compile _axeCondition;

                private _axeStatement = format ["[ACE_Player, this, getPos _target, %1, ""%2"", ""startBreak""] call %3", _doorNumber, _actionPosition, QFUNC(breakDownAxe)];
                _axeStatement = compile _axeStatement;

                private _axeActionName = format ["%1_breakDown_axe", configName _actionPath];

                private _axeIconImage = ""; // icontodo

                // axe action
                private _axeAction = [_axeActionName, "Break Down w/ Axe", _axeIconImage, _fnc_userAction_Statement, _fnc_userAction_Condition, {}, [_axeStatement, _axeCondition], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;


                // change the condition to include a check if door is locked
                private _openActionCondition = format ["(%1) && ((this getVariable [""%2"", 0]) == 0)", _actionCondition, _doorString];
                _openActionCondition = compile _openActionCondition;

                // add the "open door" action
                private _action = [(configName _actionPath), _actionDisplayName, _iconImage, _fnc_userAction_Statement, _fnc_userAction_Condition, _fnc_userAction_insertChildren, [_actionStatement, _openActionCondition, [_axeAction]], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;
                (_memPointsActions select _memPointIndex) pushBack _action;


                // lockpick actions
                private _lockPickCondition = format ["(%1) && ([ACE_Player, this, getPos _target, %2, ""canLockpick"", -1] call %3)", _actionCondition, _doorNumber, QFUNC(lockpick)];
                _lockPickCondition = compile _lockPickCondition;

                private _lockPickStatementSlow = format ["[ACE_Player, this, getPos _target, %1, ""startLockpick"", 0] call %2", _doorNumber, QFUNC(lockpick)];
                _lockPickStatementSlow = compile _lockPickStatementSlow;

                private _lockPickStatementFast = format ["[ACE_Player, this, getPos _target, %1, ""startLockpick"", 1] call %2", _doorNumber, QFUNC(lockpick)];
                _lockPickStatementFast = compile _lockPickStatementFast;

                private _lockPickNameSlow = format ["%1_lockpick_slow", configName _actionPath];
                private _lockPickNameFast = format ["%1_lockpick_fast", configName _actionPath];

                private _lockPickIconImage = ""; // icontodo

                // slow action
                private _lockPickActionSlow = [_lockPickNameSlow, "Pick Lock (Slow)", _lockPickIconImage, _fnc_userAction_Statement, _fnc_userAction_Condition, {}, [_lockPickStatementSlow, _lockPickCondition], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;

                // fast action
                private _lockPickActionFast = [_lockPickNameFast, "Pick Lock (Fast)", _lockPickIconImage, _fnc_userAction_Statement, _fnc_userAction_Condition, {}, [_lockPickStatementFast, _lockPickCondition], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;

                // add the "open door" action when door is locked
                // we'll have to do this at the end for _insertChildren to work properly
                private _lockedActionCondition = format ["(%1) && ((this getVariable [""%2"", 0]) == 1)", _actionCondition, _doorString];
                _lockedActionCondition = compile _lockedActionCondition;

                // "locked door" icon for easy visual feedback
                _iconImage = "\a3\modules_f\data\editterrainobject\texturedoor_locked_ca.paa";

                // adjusted _actionDisplayName and actionName
                _actionDisplayName = format ["%1 (Locked)", _actionDisplayName];
                private _lockedActionName = format ["%1_locked", configName _actionPath];

                private _lockedAction = [_lockedActionName, _actionDisplayName, _iconImage, _fnc_userAction_Statement, _fnc_userAction_Condition, _fnc_userAction_insertChildren, [_actionStatement, _lockedActionCondition, [_lockPickActionSlow, _lockPickActionFast, _axeAction]], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;
                (_memPointsActions select _memPointIndex) pushBack _lockedAction;
            };
        };
    } else {
        _actionCondition = compile _actionCondition;

        private _action = [(configName _actionPath), _actionDisplayName, _iconImage, _fnc_userAction_Statement, _fnc_userAction_Condition, {}, [_actionStatement, _actionCondition], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;
        (_memPointsActions select _memPointIndex) pushBack _action;
    };
};

// Add Ladder Actions for the building:
private _fnc_ladder_ladderUp = {
    params ["_target", "_player", "_variable"];
    _variable params ["_ladderIndex"];
    private _building = _target getVariable [QGVAR(building), objNull];
    TRACE_3("Ladder Action - UP",_player,_building,_ladderIndex);
    _player action ["LadderUp", _building, _ladderIndex, 0];
};
private _fnc_ladder_ladderDown = {
    params ["_target", "_player", "_variable"];
    _variable params ["_ladderIndex"];
    private _building = _target getVariable [QGVAR(building), objNull];
    TRACE_3("Ladder Action - Down",_player,_building,_ladderIndex);
    _player action ["LadderDown", _building, _ladderIndex, 1];
};

private _fnc_ladder_conditional = {
    params ["_target", "_player"];
    //(Check distance < 2) and (Don't show actions if on a ladder)
    ((_target distance _player) < 2) && {((getNumber (configFile >> "CfgMovesMaleSdr" >> "States" >> (animationState _player) >> "onLadder")) == 0)}
};

private _ladders = getArray (configFile >> "CfgVehicles" >> _typeOfBuilding >> "ladders");
{
    _x params ["_ladderBottomMemPoint", "_ladderTopMemPoint"];

    private _actionMaxDistance = 3; //interact_menu will check head -> target's offset; leave this high and do a precice distance check in condition

    private _actionDisplayName = localize "str_action_ladderup";
    private _iconImage = "\A3\ui_f\data\igui\cfg\actions\ladderup_ca.paa";
    //Ladder Up Action:
    private _actionOffset = [_ladderBottomMemPoint] call _fnc_getMemPointOffset;
    _actionOffset = _actionOffset vectorAdd [0,0,1];
    private _memPointIndex = _memPoints find _ladderBottomMemPoint;
    private _action = [format ["LadderUp_%1", _forEachIndex], _actionDisplayName, _iconImage, _fnc_ladder_ladderUp, _fnc_ladder_conditional, {}, [_forEachIndex], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;
    (_memPointsActions select _memPointIndex) pushBack _action;

    _actionDisplayName = localize "str_action_ladderdown";
    _iconImage = "\A3\ui_f\data\igui\cfg\actions\ladderdown_ca.paa";
    //Ladder Down Action:
    _actionOffset = [_ladderTopMemPoint] call _fnc_getMemPointOffset;
    _actionOffset = _actionOffset vectorAdd [0,0,0.25];
    _memPointIndex = _memPoints find _ladderTopMemPoint;
    _action = [format ["LadderDown_%1", _forEachIndex], _actionDisplayName, _iconImage, _fnc_ladder_ladderDown, _fnc_ladder_conditional, {}, [_forEachIndex], _actionOffset, _actionMaxDistance, [false,false,false,false,true]] call ace_interact_menu_fnc_createAction;
    (_memPointsActions select _memPointIndex) pushBack _action;

} forEach _ladders;

GVAR(cachedBuildingTypes) pushBack _typeOfBuilding;
GVAR(cachedBuildingActionPairs) pushBack [_memPoints, _memPointsActions];


[_memPoints, _memPointsActions]
