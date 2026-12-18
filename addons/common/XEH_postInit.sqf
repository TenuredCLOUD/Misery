#include "script_component.hpp"

GVAR(worldSize) = worldSize;
GVAR(worldAxis) = worldSize / 2;
GVAR(worldCenter) = [GVAR(worldAxis), GVAR(worldAxis), 0];
GVAR(worldRadius) = sqrt 2 * GVAR(worldAxis);

if (isServer) then {
    if (isClass (missionConfigFile >> "CfgMisery_VehicleData")) then {
        [] call FUNC(parseVehicleData);
    } else {
        [QUOTE(COMPONENT_BEAUTIFIED), "CfgMisery_VehicleData class not found in description.ext, skipping data parser..."] call EFUNC(common,debugMessage);
    };

    [QGVAR(spawnLoot), {
        params ["_player", "_position", "_itemCargo", ["_holderKey", ""]];

        if (!(_player isEqualType objNull) || {isNull _player} || {!(_position isEqualType [])} || {(count _position) isNotEqualTo 3}) exitWith {};
        if !(_position isEqualTypeAll 0) exitWith {};
        if (!(_itemCargo isEqualType []) || {!(_holderKey isEqualType "")}) exitWith {};

        if (_player distance _position > 15) exitWith {};

        [_position, [], [], _itemCargo, [], _holderKey] call FUNC(spawnLoot);
    }] call CBA_fnc_addEventHandler;
};

if (!hasInterface) exitWith {};

// Hide all scroll actions
hideActions [3, []];

// Default loadout
GVAR(defaultLoadout) = [[[],[],[],[],[],[],"","",[],["ItemMap","","","ItemCompass","ItemWatch",""]],[], false];

["loadout", {
    // Loadout change will clear item cache for hasItem
    GVAR(itemsCache) = nil;

    // Ravage compat item swapping (if enabled)
    if (!isNil QEGVAR(compat_ravage_zombies,enableSwap) && EGVAR(compat_ravage_zombies,enableSwap)) then {
        call EFUNC(compat_ravage_zombies,swapItems);
    };

    // ACE medical pain pill swap
    call EFUNC(medical,swapPainKillers);
}] call CBA_fnc_addPlayerEventHandler;

[QGVAR(titleText), {
    params ["_text"];
    titleText [format ["<t font='%1' size='%2'>%3</t>", UI_MACRO_FONT, GVAR(promptSizes), _text], "PLAIN DOWN", -1, true, true];
}] call CBA_fnc_addEventHandler;

[QGVAR(tileText), {
    params ["_text"];
    private _formattedText = parseText format ["<t font='%1' size='%2'>%3</t>", UI_MACRO_FONT, GVAR(promptSizes), _text];
    [_formattedText, true, nil, 7, 0.7, 0] call BIS_fnc_textTiles;
}] call CBA_fnc_addEventHandler;

[QGVAR(inventoryTile), {
    params ["_text", ["_time", 10]];
    private _display = findDisplay 982377;
    if (isNull _display) exitWith {};
    private _noteBox = _display displayCtrl 1022;
    _noteBox ctrlSetStructuredText parseText format ["<t font='%1' size='%2'>%3</t>", UI_MACRO_FONT, GVAR(promptSizes), _text];

    [{
        params ["_display", "_noteBox"];
        if (isNull _display) exitWith {};
        _noteBox ctrlSetStructuredText parseText "";
    }, [_display, _noteBox], _time] call CBA_fnc_waitAndExecute;
}] call CBA_fnc_addEventHandler;

[QGVAR(exitGui), {
    (findDisplay 46 createDisplay QCLASS(inventoryFramework_ui)) closeDisplay 1;
    (findDisplay 602) closeDisplay 2;
}] call CBA_fnc_addEventHandler;

[QGVAR(radioBroadcast), {
    params ["_callsign", "_text"];

    if !([[MACRO_RADIOS]] call EFUNC(common,hasItem)) exitWith {};

    systemChat format ["[%1] %2", _callsign, _text];
}] call CBA_fnc_addEventHandler;

[QGVAR(radioBroadcastAudio), {
    params ["_sound"];

    if !([[MACRO_RADIOS]] call EFUNC(common,hasItem)) exitWith {};

    playSound _sound;
}] call CBA_fnc_addEventHandler;

[QGVAR(chromA), {
    params ["_duration", "_commitTime"];
    [_duration, _commitTime] call FUNC(chromaticEffect);
}] call CBA_fnc_addEventHandler;
