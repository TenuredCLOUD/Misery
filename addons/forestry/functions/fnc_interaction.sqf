#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Add dynamic foraging actions (worms / tinder / sticks) to terrain objects
 * Tree chopping itself is handled by IMS swing hits (fnc_hitAction).
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_forestry_fnc_interaction;
 *
 */

[ACE_player, 1, 2] call EFUNC(common,nearEnvironmentSource) params ["_found", "_tree"];

if (_found) then {

    if (isNull GVAR(activeForagingLogic)) then {
        GVAR(activeForagingLogic) = "ACE_LogicDummy" createVehicleLocal [0, 0, 0];

        private _treePos = getPosASL _tree;

        GVAR(activeForagingLogic) setPosASL _treePos;

        if (GVAR(foraging)) then {

            private _foragingMenu = [
                QGVAR(foraging_menu),
                localize LSTRING(Forage),
                QPATHTOEF(icons,data\leaf_ca.paa),
                {},
                {true}
            ] call ACEFUNC(interact_menu,createAction);

            private _foragingWormsMenu = [
                QGVAR(foragingWorms_menu),
                localize LSTRING(ForageDigForWorms),
                QPATHTOEF(icons,data\shovel_ca.paa),
                {
                    [] call FUNC(digForWorms)
                },
                {true}
            ] call ACEFUNC(interact_menu,createAction);

            private _foragingTinderMenu = [
                QGVAR(foragingTinder_menu),
                localize LSTRING(ForageSearchForTinder),
                QPATHTOEF(icons,data\leaf_ca.paa),
                {
                    [] call FUNC(searchForTinder)
                },
                {true}
            ] call ACEFUNC(interact_menu,createAction);

            private _gatherWoodAction = [
                QGVAR(foragingWood_menu),
                localize LSTRING(CollectWood),
                "a3\ui_f\data\igui\cfg\actions\take_ca.paa",
                {
                    params ["", "", "_params"];
                    _params params ["_found", "_tree"];
                    [_found, _tree] call FUNC(forageTreeAction);
                },
                {true},
                {},
                [_found, _tree]
            ] call ACEFUNC(interact_menu,createAction);

            [GVAR(activeForagingLogic), 0, [QUOTE(ACE_MainActions)], _foragingMenu] call ACEFUNC(interact_menu,addActionToObject);

            [GVAR(activeForagingLogic), 0, [QUOTE(ACE_MainActions), QGVAR(foraging_menu)], _foragingWormsMenu] call ACEFUNC(interact_menu,addActionToObject);

            [GVAR(activeForagingLogic), 0, [QUOTE(ACE_MainActions), QGVAR(foraging_menu)], _foragingTinderMenu] call ACEFUNC(interact_menu,addActionToObject);

            [GVAR(activeForagingLogic), 0, [QUOTE(ACE_MainActions), QGVAR(foraging_menu)], _gatherWoodAction] call ACEFUNC(interact_menu,addActionToObject);
        };
    };
};
