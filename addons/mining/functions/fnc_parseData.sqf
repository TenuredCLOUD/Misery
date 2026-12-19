#include "..\script_component.hpp"
/*
 * Author: TenuredCLOUD
 * Mining data parser
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * [] call misery_mining_fnc_parseData;
 *
*/

GVAR(miningObjects) = [];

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

    private _items = getArray (_x >> "items");
    private _oreDepletion = getNumber (_x >> "oreDepletionChance");

    GVAR(miningObjects) pushBack [
        _modelName,           // Index 0: Model name (with .p3d extension)
        _items,               // Index 1: Items array [[classname, amount, chance]]
        _oreDepletion         // Index 2: Chance to deplete ore vein
    ];
} forEach ("true" configClasses (missionConfigFile >> "CfgMisery_MiningData" >> "MiningPool"));

publicVariable QGVAR(miningObjects);
