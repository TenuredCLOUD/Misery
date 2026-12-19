#include "script_component.hpp"

ADDON = false;

GVAR(tinderPositions) = [];
GVAR(gatheredPositions) = [];
GVAR(digPositions) = [];
GVAR(treeNodes) = createHashMap;
GVAR(forestryObjects) = [];
GVAR(activeForagingLogic) = objNull;

#include "XEH_PREP.hpp"

#include "initSettings.inc.sqf"

ADDON = true;
