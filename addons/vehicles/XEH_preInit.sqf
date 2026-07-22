#include "script_component.hpp"

ADDON = false;

PREP_RECOMPILE_START;
#include "XEH_PREP.hpp"
PREP_RECOMPILE_END;

#include "\a3\ui_f\hpp\defineDIKCodes.inc"

#define DIK_MOUSELEFT       0xF0
#define DIK_MOUSERIGHT      0xF1
#define DIK_MOUSEMIDDLE     0xF2
#define DIK_MOUSE4          0xF3
#define DIK_MOUSE5          0xF4
#define DIK_MOUSE6          0xF5
#define DIK_MOUSE7          0xF6
#define DIK_MOUSE8          0xF7
#define DIK_MOUSEUP         0xF8
#define DIK_MOUSEDOWN       0xF9

#define DIK_USERCUSTOM1     0xFA
#define DIK_USERCUSTOM2     0xFB
#define DIK_USERCUSTOM3     0xFC
#define DIK_USERCUSTOM4     0xFD
#define DIK_USERCUSTOM5     0xFE
#define DIK_USERCUSTOM6     0xFF
#define DIK_USERCUSTOM7     0x100
#define DIK_USERCUSTOM8     0x101
#define DIK_USERCUSTOM9     0x102
#define DIK_USERCUSTOM10    0x103
#define DIK_USERCUSTOM11    0x104
#define DIK_USERCUSTOM12    0x105
#define DIK_USERCUSTOM13    0x106
#define DIK_USERCUSTOM14    0x107
#define DIK_USERCUSTOM15    0x108
#define DIK_USERCUSTOM16    0x109
#define DIK_USERCUSTOM17    0x10A
#define DIK_USERCUSTOM18    0x10B
#define DIK_USERCUSTOM19    0x10C
#define DIK_USERCUSTOM20    0x10D

[
    [MOD_NAME_BEAUTIFIED, QUOTE(COMPONENT_BEAUTIFIED)], QGVAR(key_thruster),
    ["Toggle Thrusters", "Engages or disengages the ship's afterburner thrusters."], {
        private _vehicle = objectParent player;
        if (!isNull _vehicle && {player == currentPilot _vehicle}) then {
            _vehicle call FUNC(ThrusterToggle);
        };
    }, {},
    [DIK_MOUSEUP, [false, true, false]] // Ctrl + Mouse Wheel Up
] call CBA_fnc_addKeybind;

[
    [MOD_NAME_BEAUTIFIED, QUOTE(COMPONENT_BEAUTIFIED)], QGVAR(key_airbrake),
    ["Engage Airbrakes", "Applies airbrakes to rapidly decelerate."], {
        private _vehicle = objectParent player;
        if (!isNull _vehicle && {player == currentPilot _vehicle}) then {
            _vehicle call FUNC(AirbrakeEngage);
        };
    }, {},
    [DIK_MOUSEDOWN, [false, true, false]] // Ctrl + Mouse Wheel Down
] call CBA_fnc_addKeybind;

#include "initSettings.inc.sqf"


ADDON = true;
