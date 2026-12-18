#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Split wooden logs
 * Enables players to reform wood logs to firewood (Axe compatible)
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * [] call misery_forestry_fnc_splitWoodAction;
 *
*/

if (currentWeapon ACE_player isNotEqualTo "") then {
    [ACE_player] call ACEFUNC(weaponselect,putWeaponAway);
};

private _soundDummy = "Land_HelipadEmpty_F" createVehicle (getPosWorld ACE_player);
_soundDummy attachTo [ACE_player, [0, 0, 0], "Pelvis"];
_soundDummy say3D [QCLASS(audio_sound_chopWood), 500];

[localize LSTRING(ChoppingLog),
10,
{true},
{
    if (_soundDummy isNotEqualTo objNull) then {
        deleteVehicle _soundDummy;
    };

    [ACE_player, QCLASS(woodenlog)] call CBA_fnc_removeItem;

    [ACE_player, QCLASS(firewood), selectRandom [1, 2]] call EFUNC(common,addItem);
},
{
    if (_soundDummy isNotEqualTo objNull) then {
        deleteVehicle _soundDummy;
    };

    [QEGVAR(common,tileText), localize LSTRING(StopSplittingLog)] call CBA_fnc_localEvent;
},
[]
] call CBA_fnc_progressBar;
