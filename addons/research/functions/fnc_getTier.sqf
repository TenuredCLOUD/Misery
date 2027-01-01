#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Returns the sample kit tier for a dead unit (Ravage or Webknight Zombies & Creatures)
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * 0: Tier <NUMBER>
 *
 * Example:
 * [_unit] call misery_research_fnc_getTier;
 *
 * Public: No
*/

params ["_unit"];

switch (true) do {

    case (_unit isKindOf "WBK_SpecialZombie_Smasher_1" || _unit isKindOf "WBK_Goliaph_1"): {3};

    case (
        _unit isKindOf "Zombie_Special_OPFOR_Boomer" || _unit isKindOf "Zombie_Special_OPFOR_Leaper_1" || _unit isKindOf "Zombie_Special_OPFOR_Leaper_2" || _unit isKindOf "Zombie_Special_OPFOR_Screamer" || _unit isKindOf "WBK_SpecialZombie_Corrupted_1" || _unit isKindOf "WBK_SpecialInfected_Bloater_Cfg" || _unit isKindOf "WBK_SpecialInfected_Screamer_Cfg" || _unit isKindOf "WBK_SpecialInfected_Leaper_1_Cfg" || _unit isKindOf "WBK_SpecialInfected_Leaper_2_Cfg"
    ): {2};

    case (
        _unit isKindOf "WBK_C_ExportClass" || _unit isKindOf "Zombie_O_Crawler_CSAT" || _unit isKindOf "Zombie_O_Walker_CSAT" || _unit isKindOf "Zombie_O_Shambler_CSAT" || _unit isKindOf "Zombie_O_RunnerCalm_CSAT" || _unit isKindOf "Zombie_O_RunnerAngry_CSAT" || _unit isKindOf "Zombie_O_Shooter_CSAT" || _unit isKindOf "zombie"
    ): {1};
};
