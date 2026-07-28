#include "..\script_component.hpp"

params ["_target", "_player", "_unitClasses"];

_unitClasses params ["_redClass", "_blueClass"];

private _hasredblue = _target getVariable [QGVAR(redblue_Active), false];

if (!_hasredblue) then {
    private _red = group _player createUnit [_redClass, [0, 0, 0], [], 0, "FORM"];
	_red moveInTurret [_target, [0]];

	private _blue = group _player createUnit [_blueClass, [0, 0, 0], [], 0, "FORM"];
	_blue moveInTurret [_target, [1]];

	_target setVariable [QGVAR(redblue_Active), true];
	_target setVariable [QGVAR(red), _red];
	_target setVariable [QGVAR(blue), _blue];
}
else {
	private _red = _target getVariable [QGVAR(red), objNull];
	private _blue = _target getVariable [QGVAR(blue), objNull];
	deleteVehicle _red;
	deleteVehicle _blue;
	_target setVariable [QGVAR(redblue_Active), false];
	_target setVariable [QGVAR(red), objNull];
	_target setVariable [QGVAR(blue), objNull];
};
