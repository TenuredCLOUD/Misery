#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Animal skinning
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_field_dress_fnc_skin;
 *
*/

params ["_animal"];

private _audioSource = playSound selectRandom [MACRO_FIELDDRESS_SKINSOUNDS];

if (_animal getVariable [QGVAR(fieldDressing), false]) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(AlreadyProcessed)] call CBA_fnc_localEvent;
};

_animal setVariable [QGVAR(fieldDressing), true, true];

private _animalType = typeOf _animal;

private _meatCount = switch (true) do {
    // Vanilla small animals
    case (_animal isKindOf "Sheep_random_F"): { 4 };
    case (_animal isKindOf "Goat_random_F"): { 4 };
    case (_animal isKindOf "Rabbit_F"): { 1 };
    case (_animal isKindOf "Hen_random_F"): { 1 };
    case (_animal isKindOf "Cock_random_F"): { 1 };

    // Dogs
    case (_animalType in [
        "Alsatian_Random_F",
        "Alsatian_Black_F",
        "Alsatian_Sand_F",
        "Alsatian_SandBlack_F"
    ]): { 2 };

    // Fin variants (inherit from Fin_random_F)
    case (_animalType in [
        "Fin_random_F",
        "Fin_blackwhite_F",
        "Fin_ocherwhite_F",
        "Fin_sand_F",
        "Fin_tricolour_F"
    ]): { 2 };

    // WildBoar
    case (_animal isKindOf "WildBoar_F"): { 4 };

    // JN
    case (_animal isKindOf "jn_buffel"): { 6 };

    // SPE cow variants
    case (_animalType in [
        "SPE_Cow_Random",
        "SPE_Cow_Black",
        "SPE_Cow_Brown"
    ]): { 6 };

    // VNX
    case (_animal isKindOf "vnx_waterbuffalo_01"): { 6 };

    // Camel variants
    case (_animalType in [
        "Dromedary_random_lxWS",
        "Dromedary_saddle_random_lxWS",
        "Dromedary_01_lxWS",
        "Dromedary_02_lxWS",
        "Dromedary_03_lxWS",
        "Dromedary_04_lxWS",
        "Dromedary_01_saddle_lxWS",
        "Dromedary_01_saddle2_lxWS",
        "Dromedary_02_saddle_lxWS",
        "Dromedary_02_saddle2_lxWS",
        "Dromedary_03_saddle_lxWS",
        "Dromedary_03_saddle2_lxWS",
        "Dromedary_04_saddle_lxWS",
        "Dromedary_04_saddle2_lxWS"
    ]): { 6 };

    // Edaly
    case (_animal isKindOf "Edaly_Boar"): { 4 };
    case (_animal isKindOf "Edaly_Cattle"): { 6 };
    case (_animal isKindOf "Edaly_Horse_nosaddle"): { 6 };
    case (_animal isKindOf "Edaly_donkey_01"): { 4 };
    case (_animal isKindOf "Edaly_Horse_01"): { 6 };
    case (_animal isKindOf "Edaly_Horse_02"): { 6 };
    case (_animal isKindOf "Edaly_Horse_03"): { 6 };
    case (_animal isKindOf "Edaly_Horse_04"): { 6 };
    case (_animal isKindOf "Edaly_Horse_05"): { 6 };
    case (_animal isKindOf "Edaly_Horse_06"): { 6 };
    case (_animal isKindOf "Edaly_Horse_07"): { 6 };
    case (_animal isKindOf "Edaly_Horse_08"): { 6 };
    case (_animal isKindOf "Edaly_Horse_09"): { 6 };
    case (_animal isKindOf "Edaly_Horse_10"): { 6 };
    case (_animal isKindOf "edaly_horse_wild_01"): { 6 };
    case (_animal isKindOf "edaly_horse_wild_02"): { 6 };
    case (_animal isKindOf "edaly_horse_wild_03"): { 6 };
    case (_animal isKindOf "EDALY_CRAB"): { 1 };
    case (_animal isKindOf "Edaly_Crocodile"): { 6 };

    // Edaly tiger variants
    case (_animalType in [
        "Edaly_Tiger",
        "Edaly_Tiger_White",
        "Edaly_Tiger_Zombie",
        "Edaly_Tiger_FRND",
        "Edaly_Tiger_FRND_White",
        "Edaly_Tiger_FRND_Zombie"
    ]): { 6 };

    default { 1 };
};


[ACE_player, "AinvPknlMstpSnonWnonDnon_medic4"] call ACEFUNC(common,doAnimation);

[localize LSTRING(Start),
15,
{_isNear},
{
    params ["_args"];
    _args params ["_animal", "_audioSource", "_meatCount"];

    [ACE_player, "", 1] call ACEFUNC(common,doAnimation);

    if !(isNull _audioSource) then {
        deleteVehicle _audioSource;
    };

    for "_i" from 1 to (_meatCount + round (random 1)) do {
        [ACE_player, QCLASS(rawMeat), true] call CBA_fnc_addItem;
    };

    [_animal] call EFUNC(common,bloodPool);

    [QEGVAR(common,tileText), localize LSTRING(Success)] call CBA_fnc_localEvent;
},
{
    params ["_args"];
    _args params ["_animal", "_audioSource"];

    [ACE_player, "", 1] call ACEFUNC(common,doAnimation);

    if !(isNull _audioSource) then {
        deleteVehicle _audioSource;
    };

    [QEGVAR(common,tileText), localize LSTRING(Stop)] call CBA_fnc_localEvent;

    // Reset processing
    _animal setVariable [QGVAR(fieldDressing), nil, true];
},
[_animal, _audioSource, _meatCount],
true,
true,
true
] call CBA_fnc_progressBar;


