#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Axe strike against a tree/bush (IMS swing hit)
 *
 * Arguments:
 * 0: Object <OBJECT>
 *
 * Return Value:
 * None
 *
 * [] call misery_forestry_fnc_hitAction;
 *
 */

params ["_object"];

if (isNull _object) exitWith {};

if !(GVAR(woodCollection) && GVAR(choppingWood)) exitWith {};

if (isNil QGVAR(forestryObjects)) then {
    GVAR(forestryObjects) = [];
};

private _modelName = (getModelInfo _object) select 0;

private _dataIndex = GVAR(forestryObjects) findIf {toLower (_x select 0) isEqualTo _modelName};

private _treeType = switch (true) do {
    case (["map", "tree"] in namedProperties _object): { "TREE" };
    case (["map", "small tree"] in namedProperties _object): { "SMALL TREE" };
    case (["map", "bush"] in namedProperties _object): { "BUSH" };

    default { "TREE" };
};

private _treeData = if (_dataIndex isEqualTo -1) then {[]} else {GVAR(forestryObjects) select _dataIndex};

private _maxHealth = switch (_treeType) do {
    case "BUSH": {25};
    case "SMALL TREE": {40};
    default {100};
};

if (_treeData isNotEqualTo []) then {
    private _dataHealth = _treeData select 1;

    if (_dataHealth > 0) then {
        _maxHealth = _dataHealth;
    };
};

private _nodePos = getPosATL _object;
private _nodeKey = format ["%1_%2", toLower (typeOf _object), str (_nodePos apply {round (_x * 100) / 100})];

private _health = GVAR(treeNodes) getOrDefault [_nodeKey, _maxHealth];

if (_health <= 0) exitWith {};

private _weapon = handgunWeapon ACE_player;

private _weaponType = getText (configFile >> "CfgWeapons" >> _weapon >> "IMS_WeaponType");

private _damage = switch (_weaponType) do {
    case "Heavy": {10};
    case "TwoHanded": {10};
    case "Poleax": {10};
    case "GreatSwordAlike": {10};
    default {5};
};

_health = _health - _damage;

GVAR(treeNodes) set [_nodeKey, _health];

if (_health > 0) exitWith { true };

private _position = getPosATL _object;

if ((_position select 2) < 1) then {_position set [2, 1];};

private _cargo = [];

if (_treeData isNotEqualTo [] && {(_treeData select 2) isNotEqualTo []}) then {
    private _addCargoItem = {
        params ["_cargo", "_classname"];

        private _cargoIndex = _cargo findIf {(_x select 0) isEqualTo _classname};

        if (_cargoIndex isEqualTo -1) then {
            _cargo pushBack [_classname, 1];
        } else {
            private _cargoEntry = _cargo select _cargoIndex;
            _cargoEntry set [1, (_cargoEntry select 1) + 1];
            _cargo set [_cargoIndex, _cargoEntry];
        };

        _cargo
    };

    {
        _x params ["_classname", "_amount", "_chance"];

        if ([_chance] call EFUNC(common,rollChance)) then {
            for "_i" from 1 to _amount do {
                _cargo = [_cargo, _classname] call _addCargoItem;
            };
        };
    } forEach (_treeData select 2);
} else {
    _cargo = switch (_treeType) do {
        case "BUSH": {
            [[QCLASS(woodensticks), selectRandom [1, 2]]]
        };
        case "SMALL TREE": {
            [
                [QCLASS(woodensticks), selectRandom [1, 2, 3]],
                [QCLASS(firewood), 1]
            ]
        };
        default {
            [
                [QCLASS(woodensticks), selectRandom [1, 2, 3, 4, 5]],
                [QCLASS(firewood), selectRandom [1, 2]],
                [QCLASS(woodenlog), 1]
            ]
        };
    };
};

[{
    params ["_tree", "_position", "_cargo"];

    if (!isNull _tree) then {
        _tree setDamage 1;
    };

    if (_cargo isNotEqualTo []) then {
        [QEGVAR(common,spawnLoot), [ACE_player, _position, _cargo]] call CBA_fnc_serverEvent;
    };
}, [_object, _position, _cargo], 0.5] call CBA_fnc_waitAndExecute;
