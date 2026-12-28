#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Wood foraging (collect sticks from trees/bushes without chopping)
 *
 * Arguments:
 * 0: Found <BOOL>
 * 1: Tree <OBJECT>
 *
 * Return Value:
 * None
 *
 * [] call misery_forestry_fnc_forageTreeAction;
 *
*/

params ["_found", "_tree"];

if !(_found) exitWith {
    [QEGVAR(common,tileText), format [localize LSTRING(NeedTreeGathering)]] call CBA_fnc_localEvent;
};

if (GVAR(gatheredPositions) findIf {_x distance getPosWorld ACE_player < 2.5} isNotEqualTo -1) exitWith {
    [QEGVAR(common,tileText), localize LSTRING(DeadGathered)] call CBA_fnc_localEvent;
};

if (currentWeapon ACE_player isNotEqualTo "") then {
    [ACE_player] call ACEFUNC(weaponselect,putWeaponAway);
};

[ACE_player, "AinvPknlMstpSnonWnonDnon_medic4", 1] call ACEFUNC(common,doAnimation);

[localize LSTRING(GatheringProgress),
10,
{[ACE_player] call EFUNC(common,nearTree) params ["_found", "", "", ""]; _found},
{
    params ["_args"];
    _args params ["_tree"];

    [ACE_player, QCLASS(woodensticks), selectRandom [1, 2, 3, 4, 5]] call EFUNC(common,addItem);

    private _position = getPosWorld ACE_player;

    // Check if position is already cached (within 2.5 meters)
    if (GVAR(gatheredPositions) findIf {_x distance _position < 2.5} isEqualTo -1) then {

        GVAR(gatheredPositions) pushBack _position;

        publicVariable QGVAR(gatheredPositions);

        [QUOTE(COMPONENT_BEAUTIFIED), format ["Cached position %1 for gathered wood", _position]] call EFUNC(common,debugMessage);
    };

    [ACE_player, "", 1] call ACEFUNC(common,doAnimation);
},
{
    params ["_args"];
    _args params ["_tree"];

    [QEGVAR(common,tileText), localize LSTRING(StopGathering)] call CBA_fnc_localEvent;

    [ACE_player, "", 1] call ACEFUNC(common,doAnimation);
},
[_tree]
] call CBA_fnc_progressBar;
