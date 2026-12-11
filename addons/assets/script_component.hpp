#define COMPONENT assets
#define COMPONENT_BEAUTIFIED Assets
#include "\z\misery\addons\main\script_mod.hpp"

#define MACRO_WEAPONS \
    QCLASS(money_case), \
    QCLASS(shpKit), \
    QCLASS(fallout_glass), \
    QCLASS(battery), \
    QCLASS(amethyst), \
    QCLASS(antidote), \
    QCLASS(anvilHammer), \
    QCLASS(bakedBeans), \
    QCLASS(rice), \
    QCLASS(coffeeRation), \
    QCLASS(brokenAltimeter), \
    QCLASS(brokenATragMX), \
    QCLASS(brokenDAGR), \
    QCLASS(brokengeiger), \
    QCLASS(brokenHuntIR), \
    QCLASS(brokenKestrel), \
    QCLASS(brokenmicroDAGR), \
    QCLASS(brokenWatch), \
    QCLASS(camera), \
    QCLASS(carpenterSaw), \
    QCLASS(camoNet), \
    QCLASS(cannedBacon), \
    QCLASS(cannedBacon_1), \
    QCLASS(canOpener), \
    QCLASS(canteen_Empty), \
    QCLASS(cbrn_parts), \
    QCLASS(cereal), \
    QCLASS(chainsaw_Empty), \
    QCLASS(haloperidol), \
    QCLASS(handycam), \
    QCLASS(coalOre), \
    QCLASS(plasticCup), \
    QCLASS(cocaine), \
    QCLASS(coldpack), \
    QCLASS(cookedFish), \
    QCLASS(coolantEmpty), \
    QCLASS(diamond), \
    QCLASS(dieselEmpty), \
    QCLASS(ductTape), \
    QCLASS(emerald), \
    QCLASS(emptyToolKit), \
    QCLASS(energyDrink), \
    QCLASS(firewood), \
    QCLASS(fishingPole), \
    QCLASS(flatheadScrewdriver), \
    QCLASS(geiger), \
    QCLASS(goldIngot), \
    QCLASS(goldOre), \
    QCLASS(goldPiece), \
    QCLASS(heatpack), \
    QCLASS(ironIngot), \
    QCLASS(ironOre), \
    QCLASS(ironPiece), \
    QCLASS(ItemCore), \
    QCLASS(jetFuelEmpty), \
    QCLASS(leadContainer_Open), \
    QCLASS(lockKit), \
    QCLASS(malachite), \
    QCLASS(metalwire), \
    QCLASS(oilEmpty), \
    QCLASS(oldBrokenPhone), \
    QCLASS(oldPhone), \
    QCLASS(orange), \
    QCLASS(petrolEmpty), \
    QCLASS(phillipsScrewdriver), \
    QCLASS(photos), \
    QCLASS(pliers), \
    QCLASS(powderedMilk), \
    QCLASS(powderedMilk_1), \
    QCLASS(randomMedication), \
    QCLASS(fish), \
    QCLASS(rawFish), \
    QCLASS(rawBeef), \
    QCLASS(cookedBeef), \
    QCLASS(rawPork), \
    QCLASS(cookedPork), \
    QCLASS(rawMutton), \
    QCLASS(cookedMutton), \
    QCLASS(rawGoat), \
    QCLASS(cookedGoat), \
    QCLASS(rawChicken), \
    QCLASS(cookedChicken), \
    QCLASS(rawRabbit), \
    QCLASS(cookedRabbit), \
    QCLASS(rawSnake), \
    QCLASS(cookedSnake), \
    QCLASS(rawCrab), \
    QCLASS(cookedCrab), \
    QCLASS(rawBushmeat), \
    QCLASS(cookedBushmeat), \
    QCLASS(rawHuman), \
    QCLASS(cookedHuman), \
    QCLASS(ruby), \
    QCLASS(sampleKit_T1), \
    QCLASS(sampleKit_T2), \
    QCLASS(sampleKit_T3), \
    QCLASS(sapphire), \
    QCLASS(smartBrokenPhone), \
    QCLASS(smartPhone), \
    QCLASS(soda_1), \
    QCLASS(soda_2), \
    QCLASS(spareTire), \
    QCLASS(specimenCrate_T1), \
    QCLASS(specimenCrate_T2), \
    QCLASS(specimenCrate_T3), \
    QCLASS(stoneChunk), \
    QCLASS(tablet), \
    QCLASS(tabletBroken), \
    QCLASS(thrombomodulin), \
    QCLASS(thrombomodulin_Stimpack), \
    QCLASS(tinContainer), \
    QCLASS(tinder), \
    QCLASS(waterBottle_Empty), \
    QCLASS(waterJerryCan_Empty), \
    QCLASS(wolfBeer_Empty), \
    QCLASS(vodka_Empty), \
    QCLASS(woodenlog), \
    QCLASS(woodensticks), \
    QCLASS(woodplank), \
    QCLASS(worm)

#define MACRO_VEHICLES \
    QCLASS(forge), \
    QCLASS(anvil)

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE

#ifdef DEBUG_ENABLED_ASSETS
    #define DEBUG_MODE_FULL
#endif

#ifdef DEBUG_SETTINGS_ASSETS
    #define DEBUG_SETTINGS DEBUG_SETTINGS_ASSETS
#endif

#include "\z\misery\addons\main\script_macros.hpp"

#define MACRO_ITEM_COMMON \
        author = "TenuredCLOUD"; \
        scope = 2; \
        scopeCurator = 2; \
        vehicleClass = QCLASS(Objects); \
        mapSize = 0.25

#define MACRO_HOUSE_COMMON \
        scope = 2; \
        scopeCurator = 2; \
        numberOfDoors = 0; \
        placement = "vertical"; \
        destrType = "DestructNo"; \
        cost = 0; \
        vehicleClass = QCLASS(Objects)

#define MACRO_THING_COMMON \
    scope = 2; \
    scopeCurator = 2; \
    destrType = "DestructNo"; \
    cost = 0; \
    vehicleClass = QCLASS(Objects)

#define MACRO_ADDITEM(ITEM,COUNT) \
    class TransportItems { \
        class _xx_##ITEM { \
            name = #ITEM; \
            count = COUNT; \
        }; \
    }
