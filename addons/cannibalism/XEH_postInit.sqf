#include "script_component.hpp"

if !(hasInterface) exitWith {};

if !(GVAR(enabled)) exitWith {};

private _harvestAction = [
    QGVAR(harvest_menu),
    localize LSTRING(Action),
    QPATHTOEF(icons,data\bone_ca.paa),
    {
        params ["_target", "_player"];
        [_target] call FUNC(harvest);
    },
    {
        params ["_target", "_player"];

        private _isWebZ = if (isClass (configFile >> "CfgVehicles" >> "WBK_C_ExportClass")) then {
            _target isKindOf "WBK_C_ExportClass"
        } else {
            false
        };

        !alive _target && {!(_target getVariable [QGVAR(processing), false])} && {!(_target getVariable ["WBK_AI_isZombie", false])} && {!_isWebZ} && {currentWeapon _player in [MACRO_EDGED_TOOLS]}
    },
    {},
    ["_target", "_player"],
    [0, 0, 0],
    3
] call ACEFUNC(interact_menu,createAction);

["CAManBase", 0, [QUOTE(ACE_MainActions)], _harvestAction, true, ["WBK_C_ExportClass"]] call ACEFUNC(interact_menu,addActionToClass);
