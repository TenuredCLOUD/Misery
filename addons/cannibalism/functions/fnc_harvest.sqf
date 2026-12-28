#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Butchers a dead human unit, dumping its gear and giving raw human meat
 *
 * Arguments:
 * 0: Corpse <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [_corpse] call misery_cannibalism_fnc_harvest;
 *
 * Public: No
*/

params ["_corpse"];

if (isNull _corpse || {alive _corpse}) exitWith {};

private _claimant = _corpse getVariable [QEGVAR(loot_claiming,claimedBy), objNull];

if (!isNull _claimant && {alive _claimant} && {group _claimant isNotEqualTo group ACE_player} && {side ACE_player isEqualTo side _claimant}) exitWith {
    [QEGVAR(common,tileText), localize ECSTRING(loot_claiming,Warning)] call CBA_fnc_localEvent;
};

private _isWebZ = if (isClass (configFile >> "CfgVehicles" >> "WBK_C_ExportClass")) then {
    _corpse isKindOf "WBK_C_ExportClass"
} else {
    false
};

if (_isWebZ || {_corpse getVariable ["WBK_AI_isZombie", false]}) exitWith {};

if (_corpse getVariable [QGVAR(processing), false]) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(AlreadyProcessed)] call CBA_fnc_localEvent;
};

_corpse setVariable [QGVAR(processing), true, true];

private _heldWeapon = currentWeapon ACE_player;

private _hasKnife = if (_heldWeapon in [MACRO_EDGED_TOOLS]) then {
    _heldWeapon in [MACRO_KNIVES]
} else {
    [[MACRO_KNIVES]] call EFUNC(common,hasItem)
};

private _meatYield = [2, 4] select _hasKnife;
private _duration = 10;

private _sliceStep = {
    params ["_corpse", "_index", "_code", "_notBefore"];

    if (isNull _corpse || {alive _corpse} || {!(_corpse getVariable [QGVAR(processing), false])}) exitWith {};

    private _gestures = [
        "FP_OneHanded_Swing_2_slice",    // right
        "FP_GreatSword_Swing_1_slice"    // left
    ];

    [ACE_player, _gestures select (_index % 2)] call ACEFUNC(common,doGesture);

    [{
        params ["_corpse", "_index", "_code", "_notBefore"];
        CBA_missionTime >= _notBefore && {gestureState ACE_player isEqualTo ""}
    }, _code, [_corpse, _index + 1, _code, CBA_missionTime + 0.35], 2, _code] call CBA_fnc_waitUntilAndExecute;
};

[_sliceStep, [_corpse, 0, _sliceStep, 0], 0] call CBA_fnc_waitAndExecute;

[localize LSTRING(Start),
_duration,
{true},
{
    params ["_args"];
    _args params ["_corpse", "_meatYield"];

    [ACE_player] call ACEFUNC(common,stopGesture);

    if (isNull _corpse) exitWith {};

    if (alive _corpse) exitWith {
        _corpse setVariable [QGVAR(processing), nil, true];
    };

    _corpse setVariable [QGVAR(processing), nil, true];

    private _holder = [_corpse] call FUNC(dumpGear);

    if (isNull _holder) exitWith {
        [QEGVAR(common,tileText), localize LSTRING(Stop)] call CBA_fnc_localEvent;
    };

    for "_i" from 1 to _meatYield do {
        [ACE_player, QCLASS(rawHuman), true] call CBA_fnc_addItem;
    };

    [_corpse, "large", _holder] call EFUNC(common,bloodPool);

    [QEGVAR(common,tileText), localize LSTRING(Success)] call CBA_fnc_localEvent;
},
{
    params ["_args"];
    _args params ["_corpse"];

    [ACE_player] call ACEFUNC(common,stopGesture);

    if (isNull _corpse) exitWith {};

    _corpse setVariable [QGVAR(processing), nil, true];

    [QEGVAR(common,tileText), localize LSTRING(Stop)] call CBA_fnc_localEvent;
},
[_corpse, _meatYield],
true,
true,
true
] call CBA_fnc_progressBar;
