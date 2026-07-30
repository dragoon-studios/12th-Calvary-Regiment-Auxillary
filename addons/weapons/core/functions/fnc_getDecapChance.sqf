/*
	Function: WBK_fnc_getDecapChance

	Returns the decapitation chance (0..1) configured on a CfgAmmo class via
	"WBK_decapChance". Falls back to 0 if the class doesn't exist or the
	property was never set.

	Parameter(s):
		0: _ammo <STRING> - CfgAmmo classname

	Returns:
		<NUMBER>
*/
#include "..\script_component.hpp"

params [["_ammo", "", [""]]];

if (_ammo == "" || {!(isClass (configFile >> "CfgAmmo" >> _ammo))}) exitWith { 0 };

getNumber (configFile >> "CfgAmmo" >> _ammo >> "cra_weapons_core_decapChance")
