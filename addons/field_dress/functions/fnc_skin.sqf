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

if (_animal getVariable [QGVAR(fieldDressing), false]) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(AlreadyProcessed)] call CBA_fnc_localEvent;
};

_animal setVariable [QGVAR(fieldDressing), true, true];

private _animalType = typeOf _animal;

private _meatData = switch (true) do {
    // Vanilla small animals
    case (_animal isKindOf "Sheep_random_F"): { [4, QCLASS(rawMutton), 10] };
    case (_animal isKindOf "Goat_random_F"): { [4, QCLASS(rawGoat), 10] };
    case (_animal isKindOf "Rabbit_F"): { [1, QCLASS(rawRabbit), 5] };
    case (_animal isKindOf "Snake_random_F"): { [1, QCLASS(rawSnake), 5] };
    case (_animal isKindOf "Hen_random_F"): { [1, QCLASS(rawChicken), 5] };
    case (_animal isKindOf "Cock_random_F"): { [1, QCLASS(rawChicken), 5] };

    // Dogs
    case (_animalType in [
        "Alsatian_Random_F",
        "Alsatian_Black_F",
        "Alsatian_Sand_F",
        "Alsatian_SandBlack_F"
    ]): { [2, QCLASS(rawBushmeat), 8] };

    // Fin variants (inherit from Fin_random_F)
    case (_animalType in [
        "Fin_random_F",
        "Fin_blackwhite_F",
        "Fin_ocherwhite_F",
        "Fin_sand_F",
        "Fin_tricolour_F"
    ]): { [2, QCLASS(rawBushmeat), 8] };

    // WildBoar
    case (_animal isKindOf "WildBoar_F"): { [4, QCLASS(rawPork), 12] };

    // JN
    case (_animal isKindOf "jn_buffel"): { [6, QCLASS(rawBushmeat), 20] };

    // SPE cow variants
    case (_animalType in [
        "SPE_Cow_Random",
        "SPE_Cow_Black",
        "SPE_Cow_Brown"
    ]): { [6, QCLASS(rawBeef), 20] };

    // VNX
    case (_animal isKindOf "vnx_waterbuffalo_01"): { [6, QCLASS(rawBushmeat), 20] };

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
    ]): { [6, QCLASS(rawBushmeat), 18] };

    // Edaly
    case (_animal isKindOf "Edaly_Boar"): { [4, QCLASS(rawPork), 12] };
    case (_animal isKindOf "Edaly_Cattle"): { [6, QCLASS(rawBeef), 20] };
    case (_animal isKindOf "Edaly_Horse_nosaddle"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_donkey_01"): { [4, QCLASS(rawBushmeat), 12] };
    case (_animal isKindOf "Edaly_Horse_01"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_02"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_03"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_04"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_05"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_06"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_07"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_08"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_09"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "Edaly_Horse_10"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "edaly_horse_wild_01"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "edaly_horse_wild_02"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "edaly_horse_wild_03"): { [6, QCLASS(rawBushmeat), 18] };
    case (_animal isKindOf "EDALY_CRAB"): { [1, QCLASS(rawCrab), 4] };
    case (_animal isKindOf "Edaly_Crocodile"): { [6, QCLASS(rawBushmeat), 18] };

    // Edaly tiger variants
    case (_animalType in [
        "Edaly_Tiger",
        "Edaly_Tiger_White",
        "Edaly_Tiger_Zombie",
        "Edaly_Tiger_FRND",
        "Edaly_Tiger_FRND_White",
        "Edaly_Tiger_FRND_Zombie"
    ]): { [6, QCLASS(rawBushmeat), 18] };

    default { [1, QCLASS(rawBushmeat), 10] };
};

_meatData params ["_meatCount", "_meatType", "_duration"];

private _heldWeapon = currentWeapon ACE_player;

private _hasKnife = if (_heldWeapon in [MACRO_EDGED_TOOLS]) then {
    _heldWeapon in [MACRO_KNIVES]
} else {
    [[MACRO_KNIVES]] call EFUNC(common,hasItem)
};

private _meatYield = if (_hasKnife) then {
    _meatCount + round (random 1)
} else {
    ceil (_meatCount / 2)
};

private _remainsSize = switch (true) do {
    case (_meatCount <= 1): {"small"};
    case (_meatCount <= 4): {"medium"};
    default {"large"};
};

_animal setVariable [QGVAR(slicing), true, false];

private _sliceStep = {
    params ["_animal", "_index", "_code", "_notBefore"];

    if !(_animal getVariable [QGVAR(slicing), false]) exitWith {};

    private _gestures = [
        "FP_OneHanded_Swing_2_slice",    // right
        "FP_GreatSword_Swing_1_slice"    // left
    ];

    [ACE_player, _gestures select (_index % 2)] call ACEFUNC(common,doGesture);

    [{
        params ["_animal", "_index", "_code", "_notBefore"];
        CBA_missionTime >= _notBefore && {gestureState ACE_player isEqualTo ""}
    }, _code, [_animal, _index + 1, _code, CBA_missionTime + 0.35], 2, _code] call CBA_fnc_waitUntilAndExecute;
};

[_sliceStep, [_animal, 0, _sliceStep, 0], 0] call CBA_fnc_waitAndExecute;

[localize LSTRING(Start),
_duration,
{true},
{
    params ["_args"];
    _args params ["_animal", "_meatYield", "_meatType", "_remainsSize"];

    [ACE_player] call ACEFUNC(common,stopGesture);

    _animal setVariable [QGVAR(slicing), nil, false];

    for "_i" from 1 to _meatYield do {
        [ACE_player, _meatType, true] call CBA_fnc_addItem;
    };

    [_animal, _remainsSize] call EFUNC(common,bloodPool);

    [QEGVAR(common,tileText), localize LSTRING(Success)] call CBA_fnc_localEvent;
},
{
    params ["_args"];
    _args params ["_animal"];

    [ACE_player] call ACEFUNC(common,stopGesture);

    _animal setVariable [QGVAR(slicing), nil, false];

    [QEGVAR(common,tileText), localize LSTRING(Stop)] call CBA_fnc_localEvent;

    // Reset processing
    _animal setVariable [QGVAR(fieldDressing), nil, true];
},
[_animal, _meatYield, _meatType, _remainsSize],
true,
true,
true
] call CBA_fnc_progressBar;
