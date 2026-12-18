#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Forestry data parser
 * Optional model overrides, unlisted trees keep basic health and drops
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * [] call misery_forestry_fnc_parseData;
 *
*/

GVAR(forestryObjects) = [];

{
    private _modelName = toLower (getText (_x >> "model"));

    if (_modelName isEqualTo "") then {
        _modelName = (toLower (configName _x)) + ".p3d";
    } else {
        _modelName = toLower ((_modelName splitString "\") select -1);

        if ((count _modelName < 4) || {(_modelName select [(count _modelName) - 4]) isNotEqualTo ".p3d"}) then {
            _modelName = _modelName + ".p3d";
        };
    };

    private _health = getNumber (_x >> "health");
    private _items = getArray (_x >> "items");

    GVAR(forestryObjects) pushBack [
        _modelName,          // Index 0: Model name (with .p3d extension)
        _health,             // Index 1: Health value
        _items               // Index 2: Items array [[classname, amount, chance]]
    ];
} forEach ("true" configClasses (missionConfigFile >> "CfgMisery_ForestryData" >> "ForestryPool"));

publicVariable QGVAR(forestryObjects);
