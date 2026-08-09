#include "..\script_component.hpp"

params ["_object", "_maxDistance", "_maxVelocity"];

private _centerPos = getPosATL _object;
private _vectorDir = vectorNormalized (velocity _object);
private _vectorLength = (vectorMagnitude velocity _object / _maxVelocity) * _maxDistance;
if (_vectorLength > _maxDistance) then { _vectorLength = _maxDistance; };

private _finalPos = _centerPos vectorAdd (_vectorDir vectorMultiply _vectorLength);
_finalPos set [2, _centerPos select 2];
_finalPos
