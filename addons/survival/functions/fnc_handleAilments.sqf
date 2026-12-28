#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD, MikeMF
 * Handles ailment related things for survival loop.
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_survival_fnc_handleAilments;
 *
 * Public: No
*/

call EFUNC(common,getPlayerVariables) params ["_hunger", "_thirst", "", "", "", "", "", "_infection", "_parasites", "_toxicity"];

private _damaged = ACE_player call ACEFUNC(medical,isInjured);

// Parasites - Always gets worse, reset if medication is used
private _finalParasites = ((_parasites + GVAR(parasiteModifiers)) min 1) max -1;
GVAR(parasiteModifiers) = 0;
ACE_player setVariable [QGVAR(parasites), _finalParasites];

if (_parasites > 0) then {
    [3.33333e-4, "parasites"] call EFUNC(common,addStatusModifier);
};
if (_parasites < 0) then {
    ACE_player setVariable [QGVAR(parasites), MACRO_PLAYER_DEFAULTS_LOW];
};

// Toxicity - Heal if not damaged and well-fed/hydrated, otherwise gets worse
private _finalToxicity = ((_toxicity + GVAR(toxicityModifiers)) min 1) max -1;
GVAR(toxicityModifiers) = 0;
ACE_player setVariable [QGVAR(toxicity), _finalToxicity];

private _isToxic = ACEGVAR(medical_vitals,spo2DutyList) getOrDefault [QEGVAR(medical,toxicity), createHashMap];

if (_toxicity > 0) then {
    if (_damaged || _hunger < 0.75 || _thirst < 0.75) then {
        [3.33333e-4, "toxicity"] call EFUNC(common,addStatusModifier);
    } else {
        [-1.66667e-4, "toxicity"] call EFUNC(common,addStatusModifier);
    };

    if (_toxicity > 0.9) then {
        ["toxicity", true] call ACEFUNC(common,blurScreen);
    };
    if (_toxicity <= 0.8) then {
        ["toxicity", false] call ACEFUNC(common,blurScreen);
    };
};
if (_toxicity < 0) then {
    ACE_player setVariable [QGVAR(toxicity), MACRO_PLAYER_DEFAULTS_LOW];
    ["toxicity", false] call ACEFUNC(common,blurScreen);
    if (_isToxic isNotEqualTo createHashMap) then {
        [QEGVAR(medical,toxicity)] call ACEFUNC(medical_vitals,removeSpO2DutyFactor);
    };
};

// Infection - Heal if not damaged and well-fed/hydrated, otherwise gets worse
private _finalInfection = ((_infection + GVAR(infectionModifiers)) min 1) max -1;
GVAR(infectionModifiers) = 0;
ACE_player setVariable [QGVAR(infection), _finalInfection];

if (_infection > 0) then {
    if (_damaged || _hunger < 0.75 || _thirst < 0.75) then {
        [3.33333e-4, "infection"] call EFUNC(common,addStatusModifier);
    } else {
        [-1.66667e-4, "infection"] call EFUNC(common,addStatusModifier);
    };
};
if (_infection < 0) then {
    ACE_player setVariable [QGVAR(infection), MACRO_PLAYER_DEFAULTS_LOW];
};

// Prions
[ACE_player] call EFUNC(cannibalism,prions);
