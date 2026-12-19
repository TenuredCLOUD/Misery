#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Fillets a fish into raw fish fillets
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_fishing_fnc_filletFish;
 *
*/

if !([[QCLASS(fish)]] call EFUNC(common,hasItem)) exitWith {};

if !([[MACRO_EDGED_TOOLS]] call EFUNC(common,hasItem)) exitWith {};

private _heldWeapon = currentWeapon ACE_player;

private _hasKnife = if (_heldWeapon in [MACRO_EDGED_TOOLS]) then {
    _heldWeapon in [MACRO_KNIVES]
} else {
    [[MACRO_KNIVES]] call EFUNC(common,hasItem)
};

private _filletCount = [1, 2] select _hasKnife;

ACE_player setVariable [QGVAR(filletingFish), true, false];

private _sliceStep = {
    params ["_index", "_code", "_notBefore"];

    if !(ACE_player getVariable [QGVAR(filletingFish), false]) exitWith {};

    private _gestures = [
        "FP_OneHanded_Swing_2_slice",    // right
        "FP_GreatSword_Swing_1_slice"    // left
    ];

    [ACE_player, _gestures select (_index % 2)] call ACEFUNC(common,doGesture);

    [{
        params ["_index", "_code", "_notBefore"];

        CBA_missionTime >= _notBefore && {gestureState ACE_player isEqualTo ""}
    }, _code, [_index + 1, _code, CBA_missionTime + 0.35], 2, _code] call CBA_fnc_waitUntilAndExecute;
};

[_sliceStep, [0, _sliceStep, 0], 0] call CBA_fnc_waitAndExecute;

[localize LSTRING(FilletingFish),
2,
{true},
{
    params ["_args"];
    _args params ["_count"];

    ACE_player setVariable [QGVAR(filletingFish), nil, false];

    [ACE_player] call ACEFUNC(common,stopGesture);

    [ACE_player, QCLASS(fish)] call CBA_fnc_removeItem;
    [ACE_player, QCLASS(rawFish), _count] call EFUNC(common,addItem);

    [QEGVAR(common,tileText), localize LSTRING(FilletedFish)] call CBA_fnc_localEvent;
},
{
    ACE_player setVariable [QGVAR(filletingFish), nil, false];

    [ACE_player] call ACEFUNC(common,stopGesture);

    [QEGVAR(common,tileText), localize LSTRING(FilletStopped)] call CBA_fnc_localEvent;
},
[_filletCount],
true,
true,
true
] call CBA_fnc_progressBar;
