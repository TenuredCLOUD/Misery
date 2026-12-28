#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD, MikeMF
 * Handles energy related things for survival loop.
 *
 * Arguments:
 * 0: Decrement Value <NUMBER>
 * 1: Is Multiplayer <BOOL>
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_survival_fnc_handleEnergy;
 *
 * Public: No
*/

params ["_decrementValue", "_isMultiplayer"];

call EFUNC(common,getPlayerVariables) params ["", "", "_energyDeficit", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "_prionStage"];

if (_isMultiplayer) exitWith {};

[+_decrementValue, "energy"] call EFUNC(common,addStatusModifier);

// Prion disease causes fatigue as it progresses
if (_prionStage > 0) then {
    private _prionEnergyDrain = linearConversion [1, (EGVAR(cannibalism,prionFatalStage) max 2), _prionStage, 0.5, 2, true];
    [+_decrementValue * _prionEnergyDrain, "energy"] call EFUNC(common,addStatusModifier);
};

private _finalEnergy = ((_energyDeficit + GVAR(energyModifiers)) min 1) max 0;
GVAR(energyModifiers) = 0;
ACE_player setVariable [QGVAR(energyDeficit), _finalEnergy];

private _isSleeping = ACE_player getVariable [QEGVAR(sleep,isSleeping), false];

if (_energyDeficit > 0.9 && !(_isSleeping) && [1] call EFUNC(common,rollChance)) then {
    [ACE_player, true, 5, true] call ACEFUNC(medical,setUnconscious);
};
