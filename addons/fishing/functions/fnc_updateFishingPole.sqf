#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Controls Fishing pole PFH handle
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * None
 *
 * Example:
 * [] call misery_fishing_fnc_updateFishingPole
 *
*/

params ["_unit"];

if (currentWeapon _unit isEqualTo QCLASS(fishingPole) && {isNull objectParent _unit}) then {
    _unit setVariable ["WBK_IMS_CanCallFnc", QGVAR(fishingPoleLock), false];

    if (GVAR(fishingPolePFH) isEqualTo -1) then {
        GVAR(fishingPolePFH) = [{
            params ["_args", "_handle"];
            _args params ["_unit"];

            if (currentWeapon _unit isNotEqualTo QCLASS(fishingPole) || {!isNull objectParent _unit}) exitWith {
                [_handle] call CBA_fnc_removePerFrameHandler;
                GVAR(fishingPolePFH) = -1;
            };

            private _gesture = toLower (gestureState _unit);
            if (_gesture isNotEqualTo "ims_idle_twohanded_light_run" && {_gesture isNotEqualTo toLower QEGVAR(animations,fishingRodHold)} && {!("switch" in _gesture)}) then {
                [_unit, "ims_idle_twohanded_light_run"] call ACEFUNC(common,doGesture);
            };
        }, 0.25, [_unit]] call CBA_fnc_addPerFrameHandler;
    };
} else {
    if (GVAR(fishingPolePFH) isNotEqualTo -1) then {
        [GVAR(fishingPolePFH)] call CBA_fnc_removePerFrameHandler;
        GVAR(fishingPolePFH) = -1;
    };

    if ((_unit getVariable ["WBK_IMS_CanCallFnc", nil]) isEqualTo QGVAR(fishingPoleLock)) then {
        _unit setVariable ["WBK_IMS_CanCallFnc", nil, false];

        private _gesture = toLower (gestureState _unit);
        if (_gesture isEqualTo "ims_idle_twohanded_light_run" || {_gesture isEqualTo toLower QEGVAR(animations,fishingRodHold)}) then {
            [_unit] call ACEFUNC(common,stopGesture);
        };
    };
};
