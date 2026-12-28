#include "script_component.hpp"

ADDON = false;

GVAR(oreNodes) = createHashMap;
GVAR(miningObjects) = [];

#include "XEH_PREP.hpp"

ADDON = true;
