#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Initiates the fishing UI if conditions are met
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_fishing_fnc_action
 *
*/

createDialog QCLASS(fishing_ui);

// Hide progress bars and interactive buttons:
[982387, [1010, 1011, 1012, 1013], false] call EFUNC(common,displayShowControls);
