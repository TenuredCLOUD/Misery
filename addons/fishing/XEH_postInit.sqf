#include "script_component.hpp"

if !(GVAR(enabled)) exitWith {};

if !(hasInterface) exitWith {};

["CBA_loadingScreenDone", {

    private _filletFishAction = [
        QGVAR(filletFish_menu),
        localize LSTRING(FilletFish),
        QPATHTOEF(icons,data\fishsymbol_ca.paa),
        {
            [] call FUNC(filletFish);
        },
        {
            ([[QCLASS(fish)]] call EFUNC(common,hasItem)) && {currentWeapon ACE_player in [MACRO_EDGED_TOOLS]}
        }
    ] call ACEFUNC(interact_menu,createAction);

    [ACE_player, 1, [QUOTE(ACE_SelfActions)], _filletFishAction] call ACEFUNC(interact_menu,addActionToObject);

    private _fishingMainMenu = [
        QGVAR(fishing_menu),
        localize LSTRING(Action),
        QPATHTOEF(icons,data\fishingrod_ca.paa),
        {},
        {
            call FUNC(canFish)
        }
    ] call ACEFUNC(interact_menu,createAction);

    [ACE_player, 1, [QUOTE(ACE_SelfActions)], _fishingMainMenu] call ACEFUNC(interact_menu,addActionToObject);

    private _fishingActionMenu = [
        QGVAR(fishingAction_menu),
        localize LSTRING(StartAction),
        QPATHTOEF(icons,data\fishingrod_ca.paa),
        {
            [] call FUNC(action);
        },
        {true}
    ] call ACEFUNC(interact_menu,createAction);

    [ACE_player, 1, [QUOTE(ACE_SelfActions), QGVAR(fishing_menu)], _fishingActionMenu] call ACEFUNC(interact_menu,addActionToObject);

    private _fishingRequirementsMenu = [
        QGVAR(fishingRequirements_menu),
        localize LSTRING(Requirements),
        QPATHTOEF(icons,data\packagequestionmark_ca.paa),
        {
            [QEGVAR(common,tileText), localize LSTRING(RequirementsListed)] call CBA_fnc_localEvent;
        },
        {true}
    ] call ACEFUNC(interact_menu,createAction);

    [ACE_player, 1, [QUOTE(ACE_SelfActions), QGVAR(fishing_menu)], _fishingRequirementsMenu] call ACEFUNC(interact_menu,addActionToObject);

    [] call FUNC(fishingPoleLock);
}] call CBA_fnc_addEventHandler;
