#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Registers the IMS swing scripted event handler and unarmed fist animation handlers on the player
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_compat_ims_fnc_registerHitEvents
 *
 */

[ACE_player, "WBK_IMS_MeleeSwing", {
    params ["_unit"];
    [_unit] call FUNC(swingHit);
}] call BIS_fnc_addScriptedEventHandler;

ACE_player addEventHandler ["AnimStateChanged", {
    params ["_unit", "_anim"];

    private _lowerAnim = toLower _anim;

    private _fistIndex = [
        "ims_wbk_attack_fists_1",
        "ims_wbk_attack_fists_2",
        "ims_wbk_attack_fists_3",
        "ims_wbk_attack_fists_4",
        "ims_wbk_attack_fists_sprint",
        "ims_wbk_attack_fists_nostamina"
    ] findIf {(_lowerAnim find _x) isNotEqualTo -1};

    if (_fistIndex isEqualTo -1) exitWith {};

    private _hits = [
        [["leftarm", 0.2]],
        [["leftarm", 0.2]],
        [["rightarm", 0.2]],
        [["rightarm", 0.2]],
        [["leftarm", 0.2], ["rightarm", 0.3]],
        [["rightarm", 0.2]]
    ] select _fistIndex;

    {
        _x params ["_arm", "_delay"];
        [{
            params ["_unit", "_arm"];
            [_unit, _arm] call FUNC(punchHit);
        }, [_unit, _arm], _delay] call CBA_fnc_waitAndExecute;
    } forEach _hits;
}];


