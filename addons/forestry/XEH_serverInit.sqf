#include "script_component.hpp"

if (!isServer) exitWith {};

if (isClass (missionConfigFile >> "CfgMisery_ForestryData")) then {
    [] call FUNC(parseData);
} else {
    [QUOTE(COMPONENT_BEAUTIFIED), "CfgMisery_ForestryData class not found in description.ext, using default tree data..."] call EFUNC(common,debugMessage);
};
