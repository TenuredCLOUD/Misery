#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Pickaxe strike against a rock (IMS swing hit)
 *
 * Arguments:
 * 0: Object <OBJECT>
 *
 * Return Value:
 * True if the strike landed on a rock, nil otherwise
 *
 * [] call misery_mining_fnc_hitAction;
 *
 */

params ["_object"];

if (isNull _object) exitWith {};

if (isNil QGVAR(miningObjects)) then {
    GVAR(miningObjects) = [];
};

private _modelName = (getModelInfo _object) select 0;

private _dataIndex = GVAR(miningObjects) findIf {toLower (_x select 0) isEqualTo _modelName};

private _isOreVein = _dataIndex isNotEqualTo -1;

private _items = [];

private _oreDepletion = 0;

if (_isOreVein) then {
    private _objectData = GVAR(miningObjects) select _dataIndex;

    _items = _objectData select 1;
    _oreDepletion = _objectData select 2;
};

private _cachePos = getPosATL _object;
private _posKey = str (_cachePos apply {round (_x * 100) / 100});
private _nodePrefix = ["rock", "ore"] select _isOreVein;
private _nodeKey = format ["%1_%2_%3", _nodePrefix, _modelName, _posKey];
private _holderKey = format ["deposit_%1", _nodeKey];

private _node = GVAR(oreNodes) getOrDefault [_nodeKey, [0, []]];

private _veinPos = _node select 1;

if (_veinPos isEqualTo []) then {
    _veinPos = getPosATL _object;

    private _towardPlayer = (getPosATL ACE_player) vectorDiff _veinPos;
    _towardPlayer set [2, 0];

    if (vectorMagnitude _towardPlayer > 0.1) then {
        _veinPos = _veinPos vectorAdd ((vectorNormalized _towardPlayer) vectorMultiply 0.75);
    };

    _veinPos set [2, 1];

    _node set [1, _veinPos];
    GVAR(oreNodes) set [_nodeKey, _node];
};

private _cargo = [];

if (_isOreVein) then {
    {
        _x params ["_classname", "_amount", "_chance"];
        if ([_chance] call EFUNC(common,rollChance)) then {
            for "_i" from 1 to _amount do {
                [_cargo, _classname] call FUNC(addHitItem);
            };
        };
    } forEach _items;
};

[_cargo, QCLASS(stoneChunk)] call FUNC(addHitItem);

[QEGVAR(common,spawnLoot), [ACE_player, getPosATL ACE_player, _cargo, _holderKey]] call CBA_fnc_serverEvent;

if (_isOreVein && {[_oreDepletion] call EFUNC(common,rollChance)}) then {
    _node set [0, 1];
    GVAR(oreNodes) set [_nodeKey, _node];

    [{
        params ["_target"];
        if (!isNull _target) then {
            _target setObjectScale 0;
        };
    }, [_object], 0.5] call CBA_fnc_waitAndExecute;
};

true
