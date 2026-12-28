#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Bait / tacklebox consumption
 *
 * Arguments:
 * 0: Value (0 - bait, 1 - line) <NUMBER>
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_fishing_fnc_consumeBait;
 *
*/

params [["_value", 0]];

switch (_value) do {
    case 0: {
        // Prioritize worm bait over tacklebox bait
        if ([[QCLASS(worm)]] call EFUNC(common,hasItem)) exitWith {
            [ACE_player, QCLASS(worm)] call CBA_fnc_removeItem;
        };

        [QCLASS(tacklebox)] call EFUNC(common,itemDecrement);
    };
    case 1: {
        // Line has snapped, consume both optional bait & tacklebox
        if ([[QCLASS(worm)]] call EFUNC(common,hasItem)) then {
            [ACE_player, QCLASS(worm)] call CBA_fnc_removeItem;
        };

        // Simulate new line & hook (two depletions from tacklebox)
        for "_i" from 1 to 2 do {
            [QCLASS(tacklebox)] call EFUNC(common,itemDecrement);
        };
    };
};

