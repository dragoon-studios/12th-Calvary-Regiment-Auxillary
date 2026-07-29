#include "..\script_component.hpp"
//Loadout Array
params [
	["_unit", objNull, [objNull]]
];

private _CivSpawnUniform = selectRandom [
	QGUNIFORM(Jacket_orange),
	QGUNIFORM(Jacket_white),
	QGUNIFORM(Jacket_gray),
	QGUNIFORM(Jacket_sage),
	QGUNIFORM(Jacket_pink),
	"TKE_CIVOutfit3_U_B",
	"TKE_CIVOutfit3Black_U_B",
	"TKE_CIVOutfit3Blue_U_B",
	"TKE_CIVOutfit3Green_U_B",
	"TKE_CIVOutfit3Grey_U_B",
	"TKE_CIVOutfit3Orange_U_B",
	"TKE_CIVOutfit3_2_U_B",
	"TKE_CIVOutfit3TanBlack_U_B",
	"TKE_CIVOutfit1Grey_U_B",
	"TKE_CIVOutfit1Green_U_B"
]; 

//Unit Init

removeUniform _unit;

_unit forceAddUniform _CivSpawnUniform;
