#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * checks if a player has fishing gear
 *
 * Arguments:
 * None
 *
 * Return Value:
 * 0: BOOL
 *
 * Example:
 * [] call misery_fishing_fnc_hasGear
 *
*/

(currentWeapon ACE_player isEqualTo QCLASS(fishingPole) && [[QCLASS(tacklebox)]] call EFUNC(common,hasItem))
