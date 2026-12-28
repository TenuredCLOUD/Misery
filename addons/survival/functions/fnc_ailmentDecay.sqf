#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Health deterioration check from ailments
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_survival_fnc_ailmentDecay;
 *
*/

call EFUNC(common,getPlayerVariables) params ["", "", "", "", "", "", "_radiation", "", "", "_toxicity", "_psychosis", "", "", "", "", "", "", "_prionStage"];

if (_radiation > 0.01) then {
    if ([1] call EFUNC(common,rollChance)) then {
        [ACE_player, _radiation] call EFUNC(medical,handleRadiationEffects);
        [ACE_player] call EFUNC(medical,handleRadiationExposure);
    };
};

if (_psychosis > 0.75) then {
    if ([1] call EFUNC(common,rollChance)) then {
        5 call ACEFUNC(hearing,earRinging);
        [] call ACEFUNC(medical_feedback,effectIncapacitated);
        [ACE_player, _psychosis] call EFUNC(medical,handlePsychosisEffects);
        [ACE_player] call EFUNC(medical,handleHeadTrauma);
    };
};

if (_toxicity > 0) then {
    [ACE_player, _toxicity] call EFUNC(medical,handleToxicExposure);
    [ACE_player, _toxicity] call EFUNC(medical,handleToxicEffects);
};

if (_prionStage > 0) then {
    private _prionSeverity = linearConversion [1, (EGVAR(cannibalism,prionFatalStage) max 2), _prionStage, 0, 1, true];
    private _prionPain = linearConversion [0, 1, _prionSeverity, 0.02, 0.25, true];
    [ACE_player, _prionPain] call ACEFUNC(medical_status,adjustPainLevel);
};
