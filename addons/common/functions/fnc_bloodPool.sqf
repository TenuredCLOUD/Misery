#include "..\script_component.hpp"
/*
 * Author: MikeMF, TenuredCLOUD
 * Spawns bloodpool and a remains pile, tracks both with ACE blood tracker, and deletes the source
 *
 * Arguments:
 * 0: Source <OBJECT>
 * 1: Remains size ("small", "medium", "large", "chunks") <STRING>
 * 2: Ignore object for the surface raycast <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [_source, "large", objNull] call misery_common_fnc_bloodPool;
 *
*/

params ["_source", ["_remainsSize", "medium"], ["_ignore", objNull]];

private _position = getPosATL _source;
private _positionASL = getPosASL _source;
private _terrainASL = getTerrainHeightASL _position;

private _startASL = [_position select 0, _position select 1, ((_positionASL select 2) max _terrainASL) + 0.75];
private _endASL = [_position select 0, _position select 1, ((_positionASL select 2) min _terrainASL) - 5];

private _surfaceASL = [_position select 0, _position select 1, _terrainASL];
private _surfaceNormal = [0, 0, 1];

private _intersections = lineIntersectsSurfaces [_startASL, _endASL, _source, _ignore, true, -1, "VIEW", "FIRE"];

{
    _x params ["_hitASL", "_hitNormal", "_hitObject", "_hitParent"];

    // skip dropped gear / weapon holders sitting between the ray cast and the ground
    private _isGear = (!isNull _ignore && {(_hitObject isEqualTo _ignore) || {_hitParent isEqualTo _ignore}})|| {!isNull _hitObject && {(_hitObject isKindOf "WeaponHolder") || {_hitObject isKindOf "WeaponHolderSimulated"}}}|| {!isNull _hitParent && {(_hitParent isKindOf "WeaponHolder") || {_hitParent isKindOf "WeaponHolderSimulated"}}};

    if (!_isGear) exitWith {
        _surfaceASL = _hitASL;
        _surfaceNormal = _hitNormal;
    };
} forEach _intersections;

_surfaceASL = _surfaceASL vectorAdd (_surfaceNormal vectorMultiply 0.008);

private _randomPool = selectRandom [MACRO_BLOODPOOL_TYPES];
private _bloodpool = createSimpleObject [_randomPool, [0, 0, 0]];

_bloodpool setDir random 360;
_bloodpool setPosASL _surfaceASL;
_bloodpool setVectorUp _surfaceNormal;

[QACEGVAR(medical_blood,bloodDropCreated), [_bloodpool, _source]] call CBA_fnc_serverEvent;

private _remainsClass = switch (toLower _remainsSize) do {
    case "small": {QCLASS(gutPileSmall)};
    case "large": {QCLASS(gutPileLarge)};
    case "chunks": {QCLASS(gutPileChunks)};
    default {QCLASS(gutPileMedium)};
};

private _remains = createVehicle [_remainsClass, _position, [], 0, "CAN_COLLIDE"];

_remains setDir random 360;
_remains setPosASL _surfaceASL;
_remains setVectorUp _surfaceNormal;

[QACEGVAR(medical_blood,bloodDropCreated), [_remains, _source]] call CBA_fnc_serverEvent;

// Delete source after registered to ACE's blood registry
deleteVehicle _source;
