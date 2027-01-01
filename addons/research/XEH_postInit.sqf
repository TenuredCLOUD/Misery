#include "script_component.hpp"

if !(hasInterface) exitWith {};

if !(GVAR(enabled)) exitWith {};

private _tier1Action = [
    QGVAR(collect_tier1),
    localize LSTRING(CollectTier1),
    QPATHTOEF(icons,data\biohazard_ca.paa),
    {
        params ["_target", "_player"];
        [_target, 1] call FUNC(collectSample);
    },
    {
        params ["_target", "_player"];

        !alive _target && ([_target] call FUNC(getTier)) isEqualTo 1 && [[QCLASS(sampleKit_T1)]] call EFUNC(common,hasItem)
    },
    {},
    ["_target", "_player"],
    [0, 0, 0],
    3
] call ACEFUNC(interact_menu,createAction);

private _tier2Action = [
    QGVAR(collect_tier2),
    localize LSTRING(CollectTier2),
    QPATHTOEF(icons,data\biohazard_ca.paa),
    {
        params ["_target", "_player"];
        [_target, 2] call FUNC(collectSample);
    },
    {
        params ["_target", "_player"];

        !alive _target && ([_target] call FUNC(getTier)) isEqualTo 2 && [[QCLASS(sampleKit_T2)]] call EFUNC(common,hasItem)

    },
    {},
    ["_target", "_player"],
    [0, 0, 0],
    3
] call ACEFUNC(interact_menu,createAction);

private _tier3Action = [
    QGVAR(collect_tier3),
    localize LSTRING(CollectTier3),
    QPATHTOEF(icons,data\biohazard_ca.paa),
    {
        params ["_target", "_player"];
        [_target, 3] call FUNC(collectSample);
    },
    {
        params ["_target", "_player"];

        !alive _target && ([_target] call FUNC(getTier)) isEqualTo 3 && [[QCLASS(sampleKit_T3)]] call EFUNC(common,hasItem)

    },
    {},
    ["_target", "_player"],
    [0, 0, 0],
    3
] call ACEFUNC(interact_menu,createAction);

["CAManBase", 0, [QUOTE(ACE_MainActions)], _tier1Action, true] call ACEFUNC(interact_menu,addActionToClass);
["CAManBase", 0, [QUOTE(ACE_MainActions)], _tier2Action, true] call ACEFUNC(interact_menu,addActionToClass);
["CAManBase", 0, [QUOTE(ACE_MainActions)], _tier3Action, true] call ACEFUNC(interact_menu,addActionToClass);
