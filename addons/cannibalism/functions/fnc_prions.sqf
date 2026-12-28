#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Prion disease monitor
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_cannibalism_fnc_prions;
 *
 * Public: No
*/

params [["_unit", ACE_player, [objNull]]];

if (!GVAR(enabled) || {!GVAR(prionEnabled)} || {!alive _unit}) exitWith {};

if (!(_unit getVariable [QGVAR(prion), false])) exitWith {};

private _stage = _unit getVariable [QGVAR(prionStage), 0];

if (_stage > 0) then {
    _unit setVariable [QEGVAR(medical,tremor), true];
};

private _nextSymptom = _unit getVariable [QGVAR(prionNextSymptom), -1];

if (_nextSymptom < 0) then {
    private _remaining = _unit getVariable [QGVAR(prionSymptomRemaining), -1];

    if (_remaining < 0) then {
        _remaining = [GVAR(prionIncubation), GVAR(prionSymptomInterval)] select (_stage > 0);
    } else {
        _remaining = (_remaining max 0) min (GVAR(prionIncubation) max GVAR(prionSymptomInterval));
    };

    _nextSymptom = CBA_missionTime + _remaining;
    _unit setVariable [QGVAR(prionNextSymptom), _nextSymptom];
};

_unit setVariable [QGVAR(prionSymptomRemaining), (_nextSymptom - CBA_missionTime) max 0, true];

if (CBA_missionTime < _nextSymptom) exitWith {};

_stage = _stage + 1;
_unit setVariable [QGVAR(prionStage), _stage, true];
_unit setVariable [QGVAR(prionNextSymptom), CBA_missionTime + GVAR(prionSymptomInterval)];
_unit setVariable [QGVAR(prionSymptomRemaining), GVAR(prionSymptomInterval), true];

[_unit, GVAR(prionTremorDuration)] call EFUNC(medical,tremor);

private _fatalStage = GVAR(prionFatalStage) max 1;
private _scaleStage = _fatalStage max 2;
private _woundSize = round (linearConversion [1, _scaleStage, _stage, 0, 2, true]);
private _woundDamage = linearConversion [1, _scaleStage, _stage, 0.05, 0.25, true];
[_unit, "head", ["Contusion", 1, _woundSize, _woundDamage]] call ACEFUNC(medical,addWound);

if (_stage >= _fatalStage) exitWith {
    _unit setVariable [QEGVAR(medical,tremor), false];
    _unit setVariable [QGVAR(prionSymptomRemaining), 0, true];
    [_unit] call ACEFUNC(medical_status,setDead);
    _unit setVariable [QGVAR(prionStage), 0, true];
};
