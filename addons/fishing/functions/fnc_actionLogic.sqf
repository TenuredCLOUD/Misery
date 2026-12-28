#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD, SlayNoMore
 * Moves player into holding gesture for fishing pole
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_fishing_fnc_actionLogic;
 */

if (!hasInterface) exitWith {};

[{
    [ACE_player, QEGVAR(animations,fishingRodHold)] call ACEFUNC(common,doGesture);
}, [], 1] call CBA_fnc_waitAndExecute;


