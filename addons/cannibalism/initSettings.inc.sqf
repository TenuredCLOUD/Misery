private _category = format ["Misery %1", localize LSTRING(Component)];

[
    QGVAR(enabled),
    "CHECKBOX",
    [LSTRING(Name), LSTRING(Desc)],
    _category,
    false,
    1
] call CBA_fnc_addSetting;

[
    QGVAR(prionEnabled),
    "CHECKBOX",
    [LSTRING(PrionName), LSTRING(PrionDesc)],
    _category,
    true,
    1
] call CBA_fnc_addSetting;

[
    QGVAR(prionIncubation),
    "SLIDER",
    [LSTRING(PrionIncubation), LSTRING(PrionIncubationDesc)],
    _category,
    [1, 3600, 300, 0],
    1
] call CBA_fnc_addSetting;

[
    QGVAR(prionSymptomInterval),
    "SLIDER",
    [LSTRING(PrionSymptomInterval), LSTRING(PrionSymptomIntervalDesc)],
    _category,
    [1, 3600, 300, 0],
    1
] call CBA_fnc_addSetting;

[
    QGVAR(prionTremorDuration),
    "SLIDER",
    [LSTRING(PrionTremorDuration), LSTRING(PrionTremorDurationDesc)],
    _category,
    [1, 3600, 60, 0],
    1
] call CBA_fnc_addSetting;

[
    QGVAR(prionFatalStage),
    "SLIDER",
    [LSTRING(PrionFatalStage), LSTRING(PrionFatalStageDesc)],
    _category,
    [1, 20, 5, 0],
    1
] call CBA_fnc_addSetting;
