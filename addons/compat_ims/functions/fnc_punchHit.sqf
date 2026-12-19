#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Arm injury chance from an IMS fist hit against a solid object
 *
 * Arguments:
 * 0: Unit <OBJECT>
 * 1: Arm <STRING>
 *
 * Return Value:
 * None
 *
 * Example:
 * [ACE_player, "leftarm"] call misery_compat_ims_fnc_punchHit;
 *
 */

params ["_unit", "_arm"];

if (!alive _unit) exitWith {};

[1.5] call EFUNC(common,getLookedAtTarget) params ["_object"];

// Stop arm damage if hitting entity
if (isNull _object || {_object isKindOf "CAManBase"} || {_object isKindOf "Animal"}) exitWith {};

if ([10] call EFUNC(common,rollChance)) then {
    [_unit, 0.8, _arm, "falling"] call ACEFUNC(medical,addDamageToUnit);
} else {
    [_unit, 0.2, _arm, "punch"] call ACEFUNC(medical,addDamageToUnit);
};
