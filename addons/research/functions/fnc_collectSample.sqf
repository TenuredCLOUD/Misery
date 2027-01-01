#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Collects samples from a unit using the matching tier sample kit
 *
 * Arguments:
 * 0: Corpse <OBJECT>
 * 1: Tier <NUMBER>
 *
 * Return Value:
 * None
 *
 * Example:
 * [_corpse, 1] call misery_research_fnc_collectSample;
 *
 * Public: No
*/

params ["_corpse", ["_tier", 1, [0]]];

if (isNull _corpse) exitWith {};

private _claimant = _corpse getVariable [QEGVAR(loot_claiming,claimedBy), objNull];

if (!isNull _claimant && {alive _claimant} && {group _claimant isNotEqualTo group ACE_player} && {side ACE_player isEqualTo side _claimant}) exitWith {
    [QEGVAR(common,tileText), localize ECSTRING(loot_claiming,Warning)] call CBA_fnc_localEvent;
};

if (_corpse getVariable [QGVAR(processing), false]) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(AlreadyProcessed)] call CBA_fnc_localEvent;
};

if (_corpse getVariable [QGVAR(sampled), false]) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(AlreadySampled)] call CBA_fnc_localEvent;
};

private _kitClass = switch (_tier) do {
    case 2: {QCLASS(sampleKit_T2)};
    case 3: {QCLASS(sampleKit_T3)};
    default {QCLASS(sampleKit_T1)};
};

private _crateClass = switch (_tier) do {
    case 2: {QCLASS(specimenCrate_T2)};
    case 3: {QCLASS(specimenCrate_T3)};
    default {QCLASS(specimenCrate_T1)};
};

if !([[_kitClass]] call EFUNC(common,hasItem)) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(NeedKit)] call CBA_fnc_localEvent;
};

_corpse setVariable [QGVAR(processing), true, true];

[ACE_player, "Acts_TreatingWounded05", 1] call ACEFUNC(common,doAnimation);

[localize LSTRING(Start),
10,
{true},
{
    params ["_args"];
    _args params ["_corpse", "_kitClass", "_crateClass"];

    [ACE_player, "Acts_TreatingWounded_Out", 1] call ACEFUNC(common,doAnimation);

    if (isNull _corpse) exitWith {};

    if (alive _corpse) exitWith {
        _corpse setVariable [QGVAR(processing), nil, true];
    };

    if !([ACE_player, _kitClass] call CBA_fnc_removeItem) exitWith {
        _corpse setVariable [QGVAR(processing), nil, true];
        [QEGVAR(common,tileText), localize LSTRING(Stop)] call CBA_fnc_localEvent;
    };

    [ACE_player, _crateClass, true] call CBA_fnc_addItem;

    _corpse setVariable [QGVAR(processing), nil, true];
    _corpse setVariable [QGVAR(sampled), true, true];

    [QEGVAR(common,tileText), localize LSTRING(Success)] call CBA_fnc_localEvent;
},
{
    params ["_args"];
    _args params ["_corpse"];

    [ACE_player, "Acts_TreatingWounded_Out", 1] call ACEFUNC(common,doAnimation);

    if (!isNull _corpse) then {
        _corpse setVariable [QGVAR(processing), nil, true];
    };

    [QEGVAR(common,tileText), localize LSTRING(Stop)] call CBA_fnc_localEvent;
},
[_corpse, _kitClass, _crateClass],
true,
true,
true
] call CBA_fnc_progressBar;
