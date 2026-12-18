#include "script_component.hpp"

if (!isServer) exitWith {};

if (isClass (missionConfigFile >> "CfgMisery_MiningData")) then {
    [] call FUNC(parseData);
} else {
    [QUOTE(COMPONENT_BEAUTIFIED), "CfgMisery_MiningData class not found in description.ext, only plain stone rocks will be mineable..."] call EFUNC(common,debugMessage);
};
