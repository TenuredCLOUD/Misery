#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD, MikeMF
 * Handles hunger related things for survival loop.
 *
 * Arguments:
 * 0: Decrement Value <NUMBER>
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_survival_fnc_handleHunger;
 *
 * Public: No
*/

params ["_decrementValue"];

if (acex_field_rations_enabled) exitWith {};

call EFUNC(common,getPlayerVariables) params ["_hunger", "", "", "", "", "", "", "", "_parasites", "", "", "", "", "", "", "", "", "_prionStage"];

if (_parasites > 0) then {
    [-_decrementValue, "hunger"] call EFUNC(common,addStatusModifier);
};

// Prion disease progression ailment (if enabled)
if (_prionStage > 0) then {
    private _prionHungerDrain = linearConversion [1, (EGVAR(cannibalism,prionFatalStage) max 2), _prionStage, 0.35, 2, true];
    [-_decrementValue * _prionHungerDrain, "hunger"] call EFUNC(common,addStatusModifier);
};

private _finalHunger = ((_hunger + GVAR(hungerModifiers)) min 1) max 0;
GVAR(hungerModifiers) = 0;
ACE_player setVariable [QGVAR(hunger), _finalHunger];

