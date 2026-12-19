#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * IMS swing hit forwarding for resource gathering (mining / wood chopping)
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_compat_ims_fnc_swingHit
 *
 */

params [["_unit", ACE_player]];

private _weapon = currentWeapon _unit;
private _isTool = _weapon isEqualTo QUOTE(WBK_Pickaxe) || {_weapon in [MACRO_AXES]};

if (!_isTool) exitWith {};

[{
    params ["_unit"];

    "_blunt" in toLower (gestureState _unit)
}, {
    params ["_unit", "_weapon"];

    if (!(alive _unit) || {currentWeapon _unit isNotEqualTo _weapon}) exitWith {};

    private _isPickaxe = _weapon isEqualTo QUOTE(WBK_Pickaxe);
    private _type = [1, 2] select _isPickaxe;

    ([_unit, _type, 2.5] call EFUNC(common,nearEnvironmentSource)) params ["_found", "_object"];

    if (!_found || {isNull _object}) exitWith {};

    if (_isPickaxe) then {
        [_object] call EFUNC(mining,hitAction);
    } else {
        [_object] call EFUNC(forestry,hitAction);
    };
}, [_unit, _weapon], 0.9] call CBA_fnc_waitUntilAndExecute;
