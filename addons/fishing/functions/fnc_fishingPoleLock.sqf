#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Provides a soft lock for fishing poles so they cannot be swung & instead just rest on the players shoulder
 * IMS Compat
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_fishing_fnc_fishingPoleLock;
 *
*/

GVAR(fishingPolePFH) = -1;

["weapon", { params ["_unit"]; [_unit] call FUNC(updateFishingPole); }, true] call CBA_fnc_addPlayerEventHandler;
["vehicle", { params ["_unit"]; [_unit] call FUNC(updateFishingPole); }] call CBA_fnc_addPlayerEventHandler;
