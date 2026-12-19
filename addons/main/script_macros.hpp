#include "\x\cba\addons\main\script_macros_common.hpp"
#include "\x\cba\addons\xeh\script_xeh.hpp"

#define CLASS(var1) DOUBLES(PREFIX,var1)
#define QCLASS(var1) QUOTE(DOUBLES(PREFIX,var1))
#define DFUNC(var1) TRIPLES(ADDON,fnc,var1)

// GRAD reference macros
#define GRAD_PREFIX grad

#define GRADGVAR(module,var) TRIPLES(GRAD_PREFIX,module,var)
#define QGRADGVAR(module,var) QUOTE(GRADGVAR(module,var))

#define CLASSGRAD(var) DOUBLES(GRAD_PREFIX,var)
#define QCLASSGRAD(var) QUOTE(CLASSGRAD(var))

#define GRADFUNC(var1,var2) TRIPLES(DOUBLES(GRAD_PREFIX,var1),fnc,var2)
#define QGRADFUNC(var1,var2) QUOTE(GRADFUNC(var1,var2))

// ACE3 reference macros
#define ACE_PREFIX ace

#define ACEGVAR(module,var) TRIPLES(ACE_PREFIX,module,var)
#define QACEGVAR(module,var) QUOTE(ACEGVAR(module,var))

#define CLASSACE(var) DOUBLES(ACE_PREFIX,var)
#define QCLASSACE(var) QUOTE(CLASSACE(var))

#define ACEFUNC(var1,var2) TRIPLES(DOUBLES(ACE_PREFIX,var1),fnc,var2)
#define QACEFUNC(var1,var2) QUOTE(ACEFUNC(var1,var2))

// ACEX reference macros
#define ACEX_PREFIX acex

#define ACEXGVAR(module,var) TRIPLES(ACEX_PREFIX,module,var)
#define QACEXGVAR(module,var) QUOTE(ACEXGVAR(module,var))

// AE3 reference macros
#define AE3_PREFIX ae3

#define AE3GVAR(module,var) TRIPLES(AE3_PREFIX,module,var)
#define QAE3GVAR(module,var) QUOTE(AE3GVAR(module,var))

#define CLASSAE3(var) DOUBLES(AE3_PREFIX,var)
#define QCLASSAE3(var) QUOTE(CLASSAE3(var))

#define AE3FUNC(var1,var2) TRIPLES(DOUBLES(AE3_PREFIX,var1),fnc,var2)
#define QAE3FUNC(var1,var2) QUOTE(AE3FUNC(var1,var2))

#ifdef DISABLE_COMPILE_CACHE
    #undef PREP
    #define PREP(fncName) DFUNC(fncName) = compile preprocessFileLineNumbers QPATHTOF(functions\DOUBLES(fnc,fncName).sqf)
#else
    #undef PREP
    #define PREP(fncName) [QPATHTOF(functions\DOUBLES(fnc,fncName).sqf), QFUNC(fncName)] call CBA_fnc_compileFunction
#endif

// Maintenance
#define MACRO_MAINTENANCE_REPAIR [ \
    [QUOTE(optic), QCLASS(glassRepairKit)], \
    [QUOTE(glass), QCLASS(glassRepairKit)], \
    [QUOTE(light), QCLASS(electronicRepairKit)], \
    [QUOTE(avionics), QCLASS(electronicRepairKit)], \
    [QUOTE(track), QCLASS(trackRepairKit)], \
    [QUOTE(engine), QCLASS(enginePartsKit)], \
    [QUOTE(starter), QCLASS(enginePartsKit)], \
    [QUOTE(fuel), QCLASS(fuelSystemKit)], \
    [QUOTE(hull), QCLASS(metalFabricationKit)], \
    [QUOTE(slat), QCLASS(metalFabricationKit)], \
    [QUOTE(body), QCLASS(metalFabricationKit)], \
    [QUOTE(rotor), QCLASS(rotorRepairKit)], \
    [QUOTE(missiles), QCLASS(weaponSystemKit)], \
    [QUOTE(winch), QCLASS(winchRepairKit)], \
    [QUOTE(transmission), QCLASS(transmissionRepairKit)], \
    [QUOTE(hydraulic), QCLASS(hydraulicRepairKit)], \
    [QUOTE(gear), QCLASS(landingGearKit)], \
    [QUOTE(stabilizer), QCLASS(metalFabricationKit)], \
    [QUOTE(aileron), QCLASS(aerodynamicControlKit)], \
    [QUOTE(rudder), QCLASS(aerodynamicControlKit)], \
    [QUOTE(elevator), QCLASS(aerodynamicControlKit)], \
    [QUOTE(tail), QCLASS(metalFabricationKit)], \
    [QUOTE(staticport), QCLASS(electronicRepairKit)], \
    [QUOTE(pitottube), QCLASS(electronicRepairKit)], \
    [QUOTE(turret), QCLASS(weaponSystemKit)], \
    [QUOTE(gun), QCLASS(weaponSystemKit)], \
    [QUOTE(comturret), QCLASS(weaponSystemKit)], \
    [QUOTE(comgun), QCLASS(weaponSystemKit)], \
    [QUOTE(flare), QCLASS(countermeasureKit)], \
    [QUOTE(svetlo), QCLASS(electronicRepairKit)], \
    [QUOTE(palivo), QCLASS(fuelSystemKit)], \
    [QUOTE(motor), QCLASS(enginePartsKit)], \
    [QUOTE(karoserie), QCLASS(metalFabricationKit)], \
    [QUOTE(wheel), ""] \
]

#define MACRO_MAINTENANCE_SCAVENGE [ \
    [QUOTE(optic), ""], \
    [QUOTE(glass), ""], \
    [QUOTE(light), QCLASS(electronicRepairKit)], \
    [QUOTE(avionics), QCLASS(electronicRepairKit)], \
    [QUOTE(track), QCLASS(trackRepairKit)], \
    [QUOTE(engine), QCLASS(enginePartsKit)], \
    [QUOTE(starter), QCLASS(enginePartsKit)], \
    [QUOTE(fuel), QCLASS(fuelSystemKit)], \
    [QUOTE(hull), ""], \
    [QUOTE(slat), ""], \
    [QUOTE(body), ""], \
    [QUOTE(rotor), ""], \
    [QUOTE(missiles), QCLASS(weaponSystemKit)], \
    [QUOTE(winch), QCLASS(winchRepairKit)], \
    [QUOTE(transmission), QCLASS(transmissionRepairKit)], \
    [QUOTE(hydraulic), ""], \
    [QUOTE(gear), ""], \
    [QUOTE(stabilizer), ""], \
    [QUOTE(aileron), QCLASS(aerodynamicControlKit)], \
    [QUOTE(rudder), QCLASS(aerodynamicControlKit)], \
    [QUOTE(elevator), QCLASS(aerodynamicControlKit)], \
    [QUOTE(tail), ""], \
    [QUOTE(staticport), QCLASS(electronicRepairKit)], \
    [QUOTE(pitottube), QCLASS(electronicRepairKit)], \
    [QUOTE(turret), QCLASS(weaponSystemKit)], \
    [QUOTE(gun), QCLASS(weaponSystemKit)], \
    [QUOTE(comturret), QCLASS(weaponSystemKit)], \
    [QUOTE(comgun), QCLASS(weaponSystemKit)], \
    [QUOTE(flare), QCLASS(countermeasureKit)], \
    [QUOTE(svetlo), QCLASS(electronicRepairKit)], \
    [QUOTE(palivo), QCLASS(fuelSystemKit)], \
    [QUOTE(motor), QCLASS(enginePartsKit)], \
    [QUOTE(karoserie), ""], \
    [QUOTE(wheel), QCLASS(spareTire)] \
]

// Crafting stations / Fuel stations
#define MACRO_FUELSTATIONS_LAND "Land_fs_feed_F", "Land_FuelStation_Feed_F", "Land_FuelStation_03_pump_F", "Land_A_FuelStation_Feed", "Land_fuelstation", "Land_Ind_FuelStation_Feed_EP1"
#define MACRO_FUELSTATIONS_AIR "B_Slingload_01_Fuel_F", "StorageBladder_01_fuel_forest_F", "StorageBladder_01_fuel_sand_F", "Land_Pod_Heli_Transport_04_fuel_F"

#define MACRO_FUELSTATION_CAPACITIES \
    ["Land_fs_feed_F", 10000], \
    ["Land_FuelStation_Feed_F", 10000], \
    ["Land_FuelStation_03_pump_F", 10000], \
    ["Land_Ind_TankSmall2", 15000], \
    ["Land_Ind_TankSmall2_EP1", 15000], \
    ["Land_A_FuelStation_Feed", 10000], \
    ["Land_fuelstation", 10000], \
    ["Land_Ind_FuelStation_Feed_EP1", 10000], \
    ["B_Slingload_01_Fuel_F", 4000], \
    ["StorageBladder_01_fuel_forest_F", 2500], \
    ["StorageBladder_01_fuel_sand_F", 2500], \
    ["Land_Pod_Heli_Transport_04_fuel_F", 3000]

#define MACRO_CRAFTINGSTATIONS "Land_Workbench_01_F", "Land_PortableDesk_01_olive_F"

// Radios
#define MACRO_RADIOS \
    "ItemRadio", \
    "rhs_radio_R187P1", \
    "rhs_radio_R169P1", \
    "rhsusf_radio_anprc152"

// Beds
#define MACRO_BEDS \
"Land_WoodenBed_01_F", \
"Land_Sun_chair_green_F", \
"Land_ArmChair_01_F", \
"Land_Sofa_01_F", \
"Land_Sleeping_bag_F", \
"Land_Sleeping_bag_blue_F", \
"Land_Sleeping_bag_brown_F", \
"Land_Ground_sheet_F", \
"Land_Ground_sheet_blue_F", \
"Land_Ground_sheet_khaki_F", \
"Land_Ground_sheet_OPFOR_F", \
"Land_Ground_sheet_yellow_F", \
"CUP_bed_big", \
"CUP_bed_husbands", \
"CUP_vojenska_palanda", \
"CUP_postel_manz_kov", \
"CUP_postel_panelak1", \
"CUP_postel_panelak2", \
"CUP_armchair", \
"CUP_lobby_chair", \
"CUP_Church_chair", \
"Land_TentA_F", \
"Land_TentDome_F", \
"rvg_dome_tent_blu", \
"rvg_dome_tent_grn", \
"rvg_dome_tent_gry", \
"Land_TentSolar_01_bluewhite_F", \
"Land_TentSolar_01_olive_F", \
"Land_TentSolar_01_redwhite_F", \
"Land_TentSolar_01_sand_F"

#define MACRO_BED_MODELS \
"woodenbed_01_f.p3d", \
"sun_chair_green_f.p3d", \
"armchair_01_f.p3d", \
"sofa_01_f.p3d", \
"sleeping_bag_f.p3d", \
"sleeping_bag_blue_f.p3d", \
"sleeping_bag_brown_f.p3d", \
"ground_sheet_f.p3d", \
"ground_sheet_blue_f.p3d", \
"ground_sheet_khaki_f.p3d", \
"ground_sheet_opfor_f.p3d", \
"ground_sheet_yellow_f.p3d", \
"bed_big_a.p3d", \
"bed_husbands.p3d", \
"vojenska_palanda.p3d", \
"postel_manz_kov.p3d", \
"postel_panelak1.p3d", \
"postel_panelak2.p3d", \
"armchair.p3d", \
"lobby_chair.p3d", \
"church_chair.p3d", \
"tenta_f.p3d", \
"tentdome_f.p3d", \
"rvg_dome_tent_blu.p3d", \
"rvg_dome_tent_grn.p3d", \
"rvg_dome_tent.p3d", \
"tentsolar_01_f.p3d", \
"tentsolar_01_f.p3d", \
"tentsolar_01_f.p3d", \
"tentsolar_01_f.p3d"

// Door locks - building models that don't lock
#define MACRO_NODOORLOCK_MODELS \
"ds_housev_1t.p3d", \
"shed_w03.p3d", \
"ind_garage01.p3d", \
"a_office02.p3d", \
"strazni_vez.p3d", \
"ds_housev_2t1.p3d", \
"shed_m03.p3d", \
"shed_w02.p3d", \
"misc_waterstation.p3d", \
"ds_housev_2i.p3d", \
"ds_housev_2l.p3d", \
"shed_01_f.p3d", \
"ds_housev_3i1.p3d", \
"sara_zluty_statek_in.p3d", \
"ds_housev_3i4.p3d", \
"ds_housev_3i2.p3d", \
"ds_housev_1l2.p3d", \
"sara_domek_zluty.p3d", \
"church_03.p3d", \
"shed_w01.p3d", \
"shed_m01.p3d", \
"barn_metal.p3d", \
"nav_boathouse.p3d", \
"ds_housev_2t2.p3d", \
"ds_housev_3i3.p3d", \
"shed_wooden.p3d", \
"a_tvtower_base.p3d", \
"garaz_long_open.p3d", \
"budova4_in.p3d", \
"ind_pec_02.p3d", \
"rail_station_big_f.p3d", \
"a_hospital.p3d", \
"a_office02.p3d"

// Can openers
#define MACRO_CANTOOLS QCLASS(canOpener), QCLASS(guttingKnife), "rvg_guttingKnife", "rvg_canOpener"

// Shovels
#define MACRO_SHOVELS \
QCLASSACE(EntrenchingTool), \
"tsp_meleeWeapon_mpl50_black", \
"tsp_meleeWeapon_mpl50_dave", \
"tsp_meleeWeapon_mpl50", \
"Shovel_Russian", \
"Shovel_Russian_Rotated", \
"tsp_meleeWeapon_etool"

// Knives
#define MACRO_KNIVES \
"Weap_melee_knife", \
"Knife_kukri", \
"Knife_m3", \
"Knife_m3_r", \
"UNSC_Knife", \
"UNSC_Knife_reversed", \
"WBK_survival_weapon_4", \
"WBK_survival_weapon_4_r", \
"WBK_survival_weapon_3", \
"WBK_survival_weapon_3_r", \
"tsp_meleeWeapon_ak", \
"tsp_meleeWeapon_kabar", \
"tsp_meleeWeapon_kitchen", \
"tsp_meleeWeapon_m9", \
"tsp_meleeWeapon_okc", \
"tsp_meleeWeapon_socp", \
"tsp_meleeWeapon_sog"

// Sharp tools
#define MACRO_EDGED_TOOLS \
"Weap_melee_knife", \
"Knife_kukri", \
"Knife_m3", \
"Knife_m3_r", \
"UNSC_Knife", \
"UNSC_Knife_reversed", \
"WBK_survival_weapon_4", \
"WBK_survival_weapon_4_r", \
"WBK_survival_weapon_3", \
"WBK_survival_weapon_3_r", \
"tsp_meleeWeapon_ak", \
"tsp_meleeWeapon_kabar", \
"tsp_meleeWeapon_kitchen", \
"tsp_meleeWeapon_m9", \
"tsp_meleeWeapon_okc", \
"tsp_meleeWeapon_socp", \
"tsp_meleeWeapon_sog", \
"tsp_meleeWeapon_saber", \
"Sashka_Russian", \
"PHEN_meleeWeapon_fireaxe", \
"PHEN_GuberAxe", \
"WBK_axe", \
"IceAxe", \
"WBK_Katana", \
"Weap_melee_knife", \
"Knife_kukri", \
"WBK_craftedAxe", \
"WBK_pipeStyledSword", \
"PHEN_meleeWeapon_splittingaxe", \
"WBK_brush_axe", \
"Axe"

// Axes
#define MACRO_AXES \
"WBK_axe", \
"WBK_brush_axe", \
"WBK_craftedAxe", \
"FireAxe", \
"Axe", \
"tsp_meleeWeapon_splittingaxe", \
"tsp_meleeWeapon_fireaxe", \
"PHEN_meleeWeapon_splittingaxe", \
"PHEN_meleeWeapon_fireaxe", \
"PHEN_GuberAxe"

// Fire crafting
#define MACRO_FIRETYPES "MetalBarrel_burning_F", "Land_Campfire_F", "Campfire_burning_F", "Land_FirePlace_F", "FirePlace_burning_F"
#define MACRO_FIRE_TINDER QCLASS(tinder), "acex_intelitems_notepad", "rvg_money", "rvg_notepad", "rvg_docFolder"
#define MACRO_FIRE_FUEL QCLASS(woodensticks), QCLASS(firewood)
#define MACRO_FIRE_IGNITION QCLASS(lighter), QCLASS(matchBox)

// Vehicle types
#define MACRO_VEHICLETYPES "Car", "Tank", "Air", "Ship", "Motorcycle"

// Houses / Loot
#define MACRO_BUILDINGTYPES "House", "Building"

// Foliage / Forestry
#define MACRO_FOLIAGETYPES "TREE", "SMALL TREE", "BUSH"

// Mining
#define MACRO_GEMTYPES QCLASS(malachite), QCLASS(ruby), QCLASS(sapphire), QCLASS(amethyst), QCLASS(diamond), QCLASS(emerald)

#define MACRO_RESPIRATOR_MASKS_CUR [ \
    [QUOTE(g_airpurifyingrespirator_01_nofilter_f), QUOTE(B_CombinationUnitRespirator_01_F)] \
]

#define MACRO_RESPIRATOR_MASKS_SCBA [ \
    [QUOTE(g_regulatormask_f), QUOTE(B_SCBA_01_F)] \
]

// Fuel cans
#define MACRO_FUEL_CANS QCLASS(diesel), QCLASS(petrol), QCLASS(jetFuel)
#define MACRO_FUEL_CANS_EMPTY QCLASS(dieselEmpty), QCLASS(petrolEmpty), QCLASS(jetFuelEmpty)

// Ambient AI
#define MACRO_FACTIONS west, east, civilian, independent
#define MACRO_FACTIONS_BASE_CLASS "B_Survivor_F", "O_G_Survivor_F", "C_man_1", "I_G_Survivor_F"

// Animal processing / Field dressing
#define MACRO_FIELDDRESS_SKINSOUNDS QEGVAR(audio,sound_skinning01), QEGVAR(audio,sound_skinning02), QEGVAR(audio,sound_skinning03)
#define MACRO_FIELDDRESS_SAWSOUNDS QEGVAR(audio,sound_boneSaw), QEGVAR(audio,sound_cut01), QEGVAR(audio,sound_cut02), QEGVAR(audio,sound_cut03)
#define MACRO_FIELDDRESS_ANIMALTYPES "Sheep_random_F", "Goat_random_F", "Cock_random_F", "Hen_random_F", "Rabbit_F", "Snake_random_F", "Snake_vipera_random_F", "Alsatian_Random_F", "Fin_random_F", "WildBoar_F", "jn_buffel", "SPE_Cow_Random", "SPE_Black_Rat", "vnx_waterbuffalo_01", "Dromedary_random_lxWS", "Dromedary_saddle_random_lxWS", "Edaly_Boar", "Edaly_Cattle", "Edaly_Horse_nosaddle", "Edaly_donkey_01", "Edaly_Horse_01", "Edaly_Horse_02", "Edaly_Horse_03", "Edaly_Horse_04", "Edaly_Horse_05", "Edaly_Horse_06", "Edaly_Horse_07", "Edaly_Horse_08", "Edaly_Horse_09", "Edaly_Horse_10", "edaly_horse_wild_01", "edaly_horse_wild_02", "edaly_horse_wild_03", "EDALY_CRAB", "Edaly_Crocodile", "Edaly_Tiger", "Alsatian_Black_F", "Alsatian_Sand_F", "Alsatian_SandBlack_F", "Fin_blackwhite_F", "Fin_ocherwhite_F", "Fin_sand_F", "Fin_tricolour_F", "SPE_Cow_Black", "SPE_Cow_Brown", "Dromedary_01_lxWS", "Dromedary_02_lxWS", "Dromedary_03_lxWS", "Dromedary_04_lxWS", "Dromedary_01_saddle_lxWS", "Dromedary_01_saddle2_lxWS", "Dromedary_02_saddle_lxWS", "Dromedary_02_saddle2_lxWS", "Dromedary_03_saddle_lxWS", "Dromedary_03_saddle2_lxWS", "Dromedary_04_saddle_lxWS", "Dromedary_04_saddle2_lxWS", "Edaly_Tiger_White", "Edaly_Tiger_Zombie", "Edaly_Tiger_FRND", "Edaly_Tiger_FRND_White", "Edaly_Tiger_FRND_Zombie"

#define MACRO_FIELDDRESS_SMALLANIMALTYPES "Cock_random_F", "Hen_random_F", "Rabbit_F", "Snake_random_F", "Snake_vipera_random_F", "EDALY_CRAB", "SPE_Black_Rat"


// Blood pools
#define MACRO_BLOODPOOL_TYPES "BloodPool_01_Medium_New_F", "BloodSplatter_01_Medium_New_F", "BloodSplatter_01_Small_New_F", "BloodSpray_01_New_F"

// Player Status
#define MACRO_PLAYER_DEFAULTS_HIGH 1
#define MACRO_PLAYER_DEFAULTS_LOW 0
#define MACRO_PLAYER_DEFAULTS_TEMP 37

// Calculations - Temperature
#define TEMP_NEUTRAL 20
#define TEMP_MIN -50
#define TEMP_MAX 55
#define EXPOSURE_RATE 1.1e-3 //0.033
#define HUNGER_RATE 1.4e-5 //0.00035
#define THIRST_RATE 2.8e-5 //0.0007
#define NEUTRAL_RATE 4e-4 //0.012
#define SICKNESS_FACTOR 1.6666667e-2 //0.5
#define WETNESS_RATE 5e-4 //0.015

// IMS animations for compat:
#define MACRO_ANIMATION_IMS_SPRINT "am_kulak_sprintf", "melee_sprintf", "melee_sprintfl", "melee_sprintfr"

// Survival gesture list (lower cased for strict comparisons):
#define MACRO_ANIMATION_GESTURES \
QEGVAR(animations,drinkbottle), \
QEGVAR(animations,drinkflask), \
QEGVAR(animations,drinksoda), \
QEGVAR(animations,eatcanned), \
QEGVAR(animations,eatpackaged), \
QEGVAR(animations,cigarretein), \
QEGVAR(animations,cigarreteloop), \
QEGVAR(animations,cigarreteout), \
QEGVAR(animations,cigarretein_mainweap), \
QEGVAR(animations,cigarreteloop_mainweap), \
QEGVAR(animations,cigarreteout_mainweap), \
QEGVAR(animations,thermalpack), \
QEGVAR(animations,pillbottle), \
QEGVAR(animations,gasmask), \
QEGVAR(animations,candybar), \
QEGVAR(animations,fishingrodhold)

// Ravage compat:

// RVG Tents / Sleeping bags
#define MACRO_RVG_CAMPING [ \
[QUOTE(rvg_foldedTent), QUOTE(Land_TentDome_F)], \
[QUOTE(rvg_foldedTent_grey), QUOTE(Land_TentDome_F)], \
[QUOTE(rvg_foldedTent_blue), QUOTE(Land_TentDome_F)], \
[QUOTE(rvg_sleepingBag_Blue), QUOTE(Land_Sleeping_bag_F)] \
]

// RVG Tools
#define MACRO_RVG_TOOLS [ \
[QUOTE(rvg_toolkit), QUOTE(ToolKit)], \
[QUOTE(rvg_tire), QCLASS(spareTire)], \
[QUOTE(rvg_matches), QCLASS(matchBox)], \
[QUOTE(rvg_canOpener), QCLASS(canOpener)], \
[QUOTE(rvg_guttingKnife), QCLASS(guttingKnife)], \
[QUOTE(rvg_Geiger), QCLASS(geiger_Off)] \
]

// RVG Meds
#define MACRO_RVG_MEDS [ \
[QUOTE(rvg_antiRad), QCLASS(potassiumIodate)], \
[QUOTE(rvg_purificationTablets), QCLASS(pureTablets)] \
]

// RVG Food & Drink
#define MACRO_RVG_FOOD [ \
[QUOTE(rvg_beans), QCLASS(bakedBeans)], \
[QUOTE(rvg_bacon), QCLASS(cannedBacon)], \
[QUOTE(rvg_milk), QCLASS(powderedMilk)], \
[QUOTE(rvg_rice), QCLASS(rice)], \
[QUOTE(rvg_rustyCan), QCLASS(bakedBeans)], \
[QUOTE(rvg_Rabbit_Meat), QCLASS(rawRabbit)], \
[QUOTE(rvg_Rabbit_Meat_Cooked), QCLASS(cookedRabbit)], \
[QUOTE(rvg_Chicken_Meat), QCLASS(rawChicken)], \
[QUOTE(rvg_Chicken_Meat_Cooked), QCLASS(cookedChicken)], \
[QUOTE(rvg_Sheep_Meat), QCLASS(rawMutton)], \
[QUOTE(rvg_Sheep_Meat_Cooked), QCLASS(cookedMutton)], \
[QUOTE(rvg_Boar_Meat), QCLASS(rawPork)], \
[QUOTE(rvg_Boar_Meat_Cooked), QCLASS(cookedPork)], \
[QUOTE(rvg_Buffalo_Meat), QCLASS(rawBushmeat)], \
[QUOTE(rvg_Buffalo_Meat_Cooked), QCLASS(cookedBushmeat)], \
[QUOTE(rvg_spirit), QCLASS(soda_2)], \
[QUOTE(rvg_franta), QCLASS(soda_1)], \
[QUOTE(rvg_plasticBottle), QCLASS(waterBottle_Dirty)], \
[QUOTE(rvg_plasticBottlePurified), QCLASS(waterBottle_Clean)], \
[QUOTE(rvg_canteen), QCLASS(canteen_Dirty)], \
[QUOTE(rvg_canteenPurified), QCLASS(canteen_Clean)], \
[QUOTE(rvg_plasticBottleEmpty), QCLASS(waterBottle_Empty)], \
[QUOTE(rvg_canteenEmpty), QCLASS(canteen_Empty)] \
]

// RVG Fuel
#define MACRO_RVG_FUEL [ \
[QUOTE(rvg_canisterFuel), QCLASS(petrol)], \
[QUOTE(rvg_canisterFuel_Empty), QCLASS(petrolEmpty)] \
]

// UI Macros
#define CT_STATIC 0 // Static text/picture
#define CT_BUTTON 1 // Button
#define CT_EDIT 2 // Edit box
#define CT_COMBO 4 // Combo box
#define CT_LISTBOX 5 // List box
#define CT_PROGRESS 8 // Progress bar
#define CT_ACTIVETEXT 11 // Clickable text
#define CT_STRUCTURED_TEXT 13 // Structured text
#define CT_SHORTCUTBUTTON 16 // Button with shortcut
#define CT_CHECKBOX 77 // Checkbox

#define ST_LEFT 0
#define ST_RIGHT 1
#define ST_CENTER 2
#define ST_UP 3
#define ST_DOWN 4
#define ST_VCENTER 5
#define ST_SINGLE 0
#define ST_MULTI 16
#define ST_TITLE_BAR 32
#define ST_PICTURE 48
#define ST_FRAME 64
#define ST_HUD_BACKGROUND 128
#define ST_TILE_PICTURE 144
#define ST_WITH_RECT 160
#define ST_LINE 176
#define ST_SHADOW 256
#define ST_NO_RECT 512
#define ST_HORIZONTAL 0
#define ST_VERTICAL 1

// Menu Dialog
#define GUI_GRID_X (0)
#define GUI_GRID_Y (0)
#define GUI_GRID_W (0.025)
#define GUI_GRID_H (0.04)
#define GUI_GRID_WAbs (1)
#define GUI_GRID_HAbs (1)

#define UI_MACRO_X 0.062
#define UI_MACRO_Y 0
#define UI_MACRO_H 1
#define UI_MACRO_W 1
#define UI_MACRO_BUTTON_H 0.069 * UI_MACRO_H
#define UI_MACRO_BUTTON_W 0.1044 * UI_MACRO_W
#define UI_MACRO_SPACE 0.005 * UI_MACRO_W
#define UI_MACRO_COL (UI_MACRO_X + UI_MACRO_SPACE)
#define UI_MACRO_ROW (UI_MACRO_Y + UI_MACRO_SPACE)
#define UI_MACRO_COLINC (UI_MACRO_BUTTON_W + UI_MACRO_SPACE)
#define UI_MACRO_ROWINC (UI_MACRO_BUTTON_H + UI_MACRO_SPACE)
#define UI_MACRO_TEXTSIZE 0.7 * GUI_GRID_H
#define UI_MACRO_TEXTSIZEBIG 1 * GUI_GRID_H
#define UI_MACRO_FONT "PuristaMedium"
#define UI_MACRO_BUTTON_COLOR "#(argb,8,8,3)color(1,1,1,1)"
#define UI_MACRO_BUTTON_COLOR0 "#(argb,8,8,3)color(1,1,1,0)"
#define UI_MACRO_BUTTON_COLOR2 "#(argb,8,8,3)color(0,0,0,1)"
#define UI_MACRO_BUTTON_COLOR3 "#(argb,8,8,3)color(0.3,0.3,0.3,1)"
#define UI_MACRO_BUTTON_COLOR4 "#(argb,8,8,3)color(0,0.2,0,0.5)"
#define UI_MACRO_BUTTON_COLOR5 "#(argb,8,8,3)color(0.105,0.105,0.105,0.5)"
#define UI_MACRO_BUTTON_COLOR6 "#(argb,8,8,3)color(0,0.5,0,1)"
#define UI_MACRO_BUTTON_COLOR7 "#(argb,8,8,3)color(0,0,0,0)"

// Nothing (for overwriting)
#define UI_MACRO_COLOR0 {0,0,0,0}
// White
#define UI_MACRO_COLOR1 {1,1,1,1}
// Black
#define UI_MACRO_COLOR2 {0,0,0,1}
#define UI_MACRO_COLOR3 {1,1,1,0.7}
// Grey
#define UI_MACRO_COLOR4 {0.2,0.2,0.2,1}
// Camo green
#define UI_MACRO_COLOR5 {0,0.2,0,1}
// Sickly green
#define UI_MACRO_COLOR6 {0,0.5,0,1}
// Dark grey
#define UI_MACRO_COLOR7 {0.5,0.5,0.5,1}
// Orange
#define UI_MACRO_COLOR8 {0.73,0.24,0.11,1}

// List defines
#define UI_MACRO_COLORTEXT {1,1,1,1}
#define UI_MACRO_COLORBACKGROUND {0.28,0.28,0.28,0.28}
#define UI_MACRO_COLORSELECT {1, 1, 1, 1}
#define UI_MACRO_COLORSELECT2 {0, 0, 0, 1}
#define UI_MACRO_COLORSELECTBACKGROUND {0.95, 0.95, 0.95, 1}
#define UI_MACRO_COLORSELECTBACKGROUND2 {1, 1, 1, 0.5}
#define UI_MACRO_COLORSCROLLBAR {0.2, 0.2, 0.2, 1}
#define UI_MACRO_STYLE 2 + 12
#define UI_MACRO_TABFX (UI_MACRO_COL + (UI_MACRO_COLINC * 1.48))
#define UI_MACRO_TABFY UI_MACRO_ROW + (UI_MACRO_ROWINC * 13)
#define UI_MACRO_TABFW (UI_MACRO_BUTTON_W * 0.32)
#define UI_MACRO_TABFH (UI_MACRO_BUTTON_H * 0.8)
#define UI_MACRO_TABFSPACE (UI_MACRO_BUTTON_W * 0.093)
#define UI_MACRO_TABFINC (UI_MACRO_TABFW + UI_MACRO_TABFSPACE)
#define UI_MACRO_TABY 0.46

// How close the tablet is to the viewer
#define UI_MACRO_TABZ 0.2
