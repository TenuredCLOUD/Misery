#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Dumps all gear from a dead unit into a holder
 * This is used as a simulated "strip" action for a corpses gear rather than actually removing it...
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * 0: Ground weapon holder <OBJECT>
 *
 * Example:
 * [_unit] call misery_cannibalism_fnc_dumpGear;
 *
 * Public: No
*/

params ["_unit"];

if (alive _unit) exitWith {};

private _holder = createVehicle ["GroundWeaponHolder", getPosATL _unit, [], 0, "CAN_COLLIDE"];

if (isNull _holder) exitWith { objNull };

private _cfgMagazines = configFile >> "CfgMagazines";
private _cfgVehicles = configFile >> "CfgVehicles";

private _addContainer = {
    params ["_holder", "_class", ["_isBackpack", false]];

    if (_class isEqualTo "") exitWith {};

    if (_isBackpack || {([_class, "CfgVehicles"] call EFUNC(common,configCheck)) && {getNumber (_cfgVehicles >> _class >> "isBackpack") isEqualTo 1}}) then {
        _holder addBackpackCargoGlobal [_class, 1];
    } else {
        _holder addItemCargoGlobal [_class, 1];
    };
};

private _addEntry = {
    params ["_holder", "_entry"];

    if (_entry isEqualType "") exitWith {
        if (_entry isEqualTo "") exitWith {};

        if ([_entry, "CfgMagazines"] call EFUNC(common,configCheck)) then {
            private _ammo = getNumber (_cfgMagazines >> _entry >> "count");
            _holder addMagazineAmmoCargo [_entry, 1, _ammo];
        } else {
            [_holder, _entry] call _addContainer;
        };
    };

    if !(_entry isEqualType []) exitWith {};

    // Weapon stored inside a container
    if (_entry isEqualTypeArray [[], 0]) exitWith {
        _entry params ["_weapon", "_count"];
        for "_i" from 1 to (_count max 1) do {
            _holder addWeaponWithAttachmentsCargoGlobal [_weapon, 1];
        };
    };

    // Container stored inside a container
    if (_entry isEqualTypeArray ["", false]) exitWith {
        _entry params ["_class", "_isBackpack"];
        [_holder, _class, _isBackpack] call _addContainer;
    };

    // Item stored in a container
    if (_entry isEqualTypeArray ["", 0]) exitWith {
        _entry params ["_class", "_count"];
        if ([_class, "CfgMagazines"] call EFUNC(common,configCheck)) then {
            private _ammo = getNumber (_cfgMagazines >> _class >> "count");
            for "_i" from 1 to (_count max 1) do {
                _holder addMagazineAmmoCargo [_class, 1, _ammo];
            };
        } else {
            if (([_class, "CfgVehicles"] call EFUNC(common,configCheck)) && {getNumber (_cfgVehicles >> _class >> "isBackpack") isEqualTo 1}) then {
                _holder addBackpackCargoGlobal [_class, _count max 1];
            } else {
                _holder addItemCargoGlobal [_class, _count max 1];
            };
        };
    };

    // Magazine stored in a container with count and ammo
    if (_entry isEqualTypeArray ["", 0, 0]) exitWith {
        _entry params ["_class", "_count", "_ammo"];
        for "_i" from 1 to (_count max 1) do {
            _holder addMagazineAmmoCargo [_class, 1, _ammo];
        };
    };
};

private _loadout = getUnitLoadout _unit;

// Equipped weapons (primary, secondary, handgun, binoculars)
{
    if (_x isEqualType [] && {count _x > 0} && {(_x select 0) isEqualType ""} && {(_x select 0) isNotEqualTo ""}) then {
        _holder addWeaponWithAttachmentsCargoGlobal [_x, 1];
    };
} forEach [
    _loadout param [0, []],
    _loadout param [1, []],
    _loadout param [2, []],
    _loadout param [8, []]
];

// Uniform, vest and backpack including their contents
private _containers = [
    [_loadout param [3, []], false],
    [_loadout param [4, []], false],
    [_loadout param [5, []], true]
];

{
    _x params ["_containerData", "_isBackpack"];

    _containerData params [["_container", ""], ["_items", []]];

    if (_container isNotEqualTo "") then {
        [_holder, _container, _isBackpack] call _addContainer;
    };

    {
        [_holder, _x] call _addEntry;
    } forEach _items;
} forEach _containers;

// Headgear and goggles
{
    if (_x isEqualType "" && {_x isNotEqualTo ""}) then {
        [_holder, _x] call _addContainer;
    };
} forEach [
    _loadout param [6, ""],
    _loadout param [7, ""]
];

// Assigned items (map, compass, watch, radio, GPS, NVGs, etc.)
{
    if (_x isEqualType "" && {_x isNotEqualTo ""}) then {
        _holder addItemCargoGlobal [_x, 1];
    };
} forEach (_loadout param [9, []]);

_holder
