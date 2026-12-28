#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Handles prion infection from consuming human meat
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [ACE_player] call misery_cannibalism_fnc_consumeHuman;
 *
 * Public: No
*/

params ["_unit"];

if (!GVAR(enabled) || {!GVAR(prionEnabled)} || {!(alive _unit)}) exitWith {};

if (_unit getVariable [QGVAR(prion), false]) exitWith {};

_unit setVariable [QGVAR(prion), true];
_unit setVariable [QGVAR(prionStage), 0];
_unit setVariable [QGVAR(prionNextSymptom), CBA_missionTime + GVAR(prionIncubation)];
_unit setVariable [QGVAR(prionSymptomRemaining), GVAR(prionIncubation), true];
