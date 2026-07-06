#include "../script_component.hpp"

params ["_target", "_player", ["_actionParams", []]];

if !(isClass (configFile >> "CfgPatches" >> "zen_dialog")) exitWith { false };

private _hasCamos = GET_NUMBER(configOf _target >> QGVAR(hasCamos),0) isEqualTo 1;

(_hasCamos)
