#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Adds drops to loot pile when hitting sources
 *
 * Arguments:
 * 0: Cargo ARRAY
 * 1: ClassName <STRING>
 *
 * Return Value:
 * 0: Cargo <ARRAY>
 *
 * [] call misery_mining_fnc_addHitItem;
 *
 */

params ["_cargo", "_classname"];

private _cargoIndex = _cargo findIf {(_x select 0) isEqualTo _classname};

if (_cargoIndex isEqualTo -1) then {
    _cargo pushBack [_classname, 1];
} else {
    private _cargoEntry = _cargo select _cargoIndex;
    _cargoEntry set [1, (_cargoEntry select 1) + 1];
    _cargo set [_cargoIndex, _cargoEntry];
};
