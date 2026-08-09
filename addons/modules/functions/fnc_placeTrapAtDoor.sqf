#include "..\script_component.hpp"
/*
 * Author: 12th CRA
 * Places traps/mines at garrison positions around a building
 * Uses a random mix of mine types for variety
 * Optionally spawns clutter to disguise traps
 *
 * Arguments:
 * 0: Building <OBJECT>
 * 1: Number of Traps <NUMBER>
 * 2: Spawn Clutter <BOOL>
 *
 * Return Value:
 * Number of traps placed <NUMBER>
 *
 * Example:
 * [building, 3, true] call cra_modules_fnc_placeTrapAtDoor
 */

params ["_building", "_numTraps", ["_spawnClutter", false]];

// Available trap types for random selection
// Using mines and explosives that will actually detonate
private _trapTypes = [
    "APERSMine",
	"ACE_APERSMine_ToePopper",
	"OPTRE_Placed_M41_IED",
	"TCP_M250",
    "APERSBoundingMine",            // Bounding mine (pressure activated)
    "DemoCharge_F",                // Tripwire mine
    "APERSMineDispenser_Mine_F" // Directional mine (pressure/tripwire)
];

// Clutter objects for atmosphere and disguise
private _clutterObjects = [
    "Land_CampingChair_V2_F",
    "Land_OPTRE_Cone",
    "Land_ChairWood_F",
    "Land_TCP_PlasticBottle_01_Water",
    "Land_Can_V1_F",
    "Land_Can_V2_F",
    "Land_TCP_Generator_01_Yellow",
    "Land_TCP_Barrel_01_Olive",
    "Land_Sack_F",
	"Land_TCP_Generator_01_Orange",
    "Land_WoodenBox_F",
	"Land_PortableLight_double_F",
	"Land_PortableLight_02_single_folded_yellow_F",
	"Land_Stretcher_01_sand_F",
	"Land_IntravenStand_01_empty_F",
	"Land_Ammobox_rounds_F",
	"Land_Photoframe_01_broken_F",
	"Box_I_UAV_06_medical_F",
	"Land_Bucket_painted_F"
];

// Get all garrison positions for the building
private _garrisonPositions = _building buildingPos -1;

// If no garrison positions, exit
if (_garrisonPositions isEqualTo []) exitWith {
    WARNING_1("No garrison positions found for building %1",typeOf _building);
    0
};

// Shuffle positions for randomness
private _shuffledPositions = _garrisonPositions call BIS_fnc_arrayShuffle;

// Limit to requested number of traps
private _positionsToUse = _shuffledPositions select [0, _numTraps min (count _shuffledPositions)];

private _trapsPlaced = 0;

// Place traps at each selected garrison position
{
    private _garrisonPos = _x;
    
    // Add small random offset around the position
    private _offsetPos = _garrisonPos vectorAdd [
        (random 2) - 1,  // -1 to +1 meters X
        (random 2) - 1,  // -1 to +1 meters Y
        0                // Keep same Z
    ];
    
    // Randomly select trap type for variety
    private _trapClass = selectRandom _trapTypes;
    
    // Create the trap based on type
    private _trap = objNull;
    
    // All mines should be created with createMine for proper activation
    if (_trapClass in ["APERSMine", "APERSBoundingMine"]) then {
        _trap = createMine [_trapClass, _offsetPos, [], 0];
    } else {
        // Create other explosives as vehicles
        _trap = createVehicle [_trapClass, _offsetPos, [], 0, "CAN_COLLIDE"];
        _trap setDir (random 360);
        
        // For tripwire mines, make sure they're armed
        if (_trapClass == "APERSTripMine") then {
            // Tripwire mines need a moment to initialize
            [{
                params ["_trap"];
                if (!isNull _trap) then {
                    _trap setDamage 0; // Ensure it's not damaged
                };
            }, [_trap], 0.1] call CBA_fnc_waitAndExecute;
        };
    };
    
    // Mark the trap for tracking
    if (!isNull _trap) then {
        _trap setVariable ["cra_buildingTrap", true, true];
        _trap setVariable ["cra_trap_building", _building, true];
        _trapsPlaced = _trapsPlaced + 1;
        
        // Spawn clutter around the trap for atmosphere
        if (_spawnClutter) then {
            private _clutterCount = 1 + floor (random 3); // 1-3 clutter objects per trap
            
            for "_i" from 1 to _clutterCount do {
                private _clutterClass = selectRandom _clutterObjects;
                
                // Random offset around trap position (within 2 meters)
                private _clutterOffset = _offsetPos vectorAdd [
                    (random 4) - 2,  // -2 to +2 meters X
                    (random 4) - 2,  // -2 to +2 meters Y
                    0
                ];
                
                private _clutter = createVehicle [_clutterClass, _clutterOffset, [], 0, "CAN_COLLIDE"];
                
                if (!isNull _clutter) then {
                    _clutter setDir (random 360);
                    _clutter setPosATL _clutterOffset;
                    _clutter setVariable ["cra_buildingTrap", true, true]; // Mark for cleanup
                    _clutter setVariable ["cra_trap_building", _building, true];
                };
            };
        };
        
        TRACE_3("Placed trap at garrison position",_building,_trapClass,getPosATL _trap);
    } else {
        WARNING_1("Failed to create trap %1",_trapClass);
    };
} forEach _positionsToUse;

_trapsPlaced
