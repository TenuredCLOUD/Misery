class CfgWeapons {
    class ItemWatch;
    class CBA_MiscItem;
    class CBA_MiscItem_ItemInfo;
    class CLASS(ItemCore): CBA_MiscItem {};

    class CLASS(money_case): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(PlasticCase_DisplayName);
        descriptionShort = CSTRING(PlasticCase_Description);
        picture = QPATHTOF(data\icons\a3\plasticCase_ca.paa);
        model = "a3\structures_f_heli\items\luggage\plasticcase_01_small_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 25;
        };
    };

    class CLASS(fishingPole): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(FishingPole_DisplayName);
        descriptionShort = CSTRING(FishingPole_Description);
        picture = QPATHTOF(data\icons\fishingrod_ca.paa);
        model = QPATHTOF(data\models\fishing\fishingRod.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(worm): CLASS(ItemCore) {
        displayName = CSTRING(Worm_DisplayName);
        descriptionShort = CSTRING(Worm_Description);
        picture = QPATHTOF(data\icons\earthworm_ca.paa);
        model = QPATHTOF(data\models\worm\earth_worm.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 0.5;
        };
    };

    class CLASS(geiger): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(GeigerCounter_DisplayName);
        descriptionShort = CSTRING(GeigerCounter_Description);
        picture = QPATHTOF(data\icons\geiger_ca.paa);
        model = QPATHTOF(data\models\geiger\geiger.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(brokengeiger): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(GeigerDead_DisplayName);
        descriptionShort = CSTRING(GeigerDead_Description);
        picture = QPATHTOF(data\icons\geiger_ca.paa);
        model = QPATHTOF(data\models\geiger\geiger.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(haloperidol): CLASS(ItemCore) {
        CLASSACE(isMedicalItem) = 1;
        displayName = CSTRING(Haloperidol_DisplayName);
        descriptionShort = CSTRING(Haloperidol_Description);
        picture = "\z\ace\addons\medical_treatment\ui\atropine_ca.paa";
        model = "a3\props_f_enoch\military\decontamination\antidotekit_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(cocaine): CLASS(ItemCore) {
        CLASSACE(isMedicalItem) = 1;
        displayName = CSTRING(Cocaine_DisplayName);
        descriptionShort = CSTRING(Cocaine_Description);
        picture = QPATHTOF(data\icons\cocaine_ca.paa);
        model = QPATHTOF(data\models\cocaine\cocaine.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1;
        };
    };

    class CLASS(thrombomodulin): CLASS(ItemCore) {
        CLASSACE(isMedicalItem) = 1;
        displayName = CSTRING(thbd_DisplayName);
        descriptionShort = CSTRING(thbd_Description);
        picture = "\z\ace\addons\medical_treatment\ui\atropine_ca.paa";
        model = "a3\props_f_enoch\military\decontamination\antidotekit_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(thrombomodulin_Stimpack): CLASS(ItemCore) {
        CLASSACE(isMedicalItem) = 1;
        displayName = CSTRING(thbdHigh_DisplayName);
        descriptionShort = CSTRING(thbd_Description);
        picture = "\z\ace\addons\medical_treatment\ui\atropine_ca.paa";
        model = "a3\props_f_enoch\military\decontamination\antidotekit_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 8;
        };
    };

    class CLASS(antidote): CLASS(ItemCore) {
        CLASSACE(isMedicalItem) = 1;
        displayName = CSTRING(Atropine_DisplayName);
        descriptionShort = CSTRING(Atropine_Description);
        picture = "\z\ace\addons\medical_treatment\ui\atropine_ca.paa";
        model = "a3\props_f_enoch\military\decontamination\antidotekit_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(randomMedication): CLASS(ItemCore) {
        CLASSACE(isMedicalItem) = 1;
        displayName = CSTRING(RandomMedication_DisplayName);
        descriptionShort = CSTRING(RandomMedication_Description);
        picture = QPATHTOF(data\icons\medication_ca.paa);
        model = QPATHTOF(data\models\medicine\randommedbox.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(energyDrink): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(EnergyDrink_DisplayName);
        descriptionShort = CSTRING(Caffeine_Description);
        picture = QPATHTOF(data\icons\energydrink_ca.paa);
        model = QPATHTOF(data\models\soda\soda_tall.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\soda\textures\stamina_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(soda_1): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(Soda_DisplayName);
        descriptionShort = CSTRING(Soda_Description);
        picture = QPATHTOF(data\icons\soda_1_ca.paa);
        model = QPATHTOF(data\models\soda\soda.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\soda\textures\firepop_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(soda_2): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(Soda_DisplayName);
        descriptionShort = CSTRING(Soda_Description);
        picture = QPATHTOF(data\icons\soda_2_ca.paa);
        model = QPATHTOF(data\models\soda\soda.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\soda\textures\yum_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(canOpener): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(CanOpener_DisplayName);
        descriptionShort = CSTRING(CanOpener_Description);
        picture = QPATHTOF(data\icons\a3\canopener_ca.paa);
        model = "a3\structures_f_epa\items\tools\canopener_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(canteen_Empty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        scope = 2;
        author = "TenuredCLOUD";
        displayName = CSTRING(CanteenEmpty_DisplayName);
        descriptionShort = CSTRING(CanteenEmpty_Description);
        picture = "\z\ace\addons\field_rations\ui\item_canteen_co.paa";
        model = "a3\structures_f_epa\items\food\canteen_f.p3d";

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 30;
        };
    };

    class CLASS(waterBottle_Empty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        scope = 2;
        author = "TenuredCLOUD";
        displayName = CSTRING(WaterBottleEmpty_DisplayName);
        descriptionShort = CSTRING(WaterBottleEmpty_Description);
        picture = QPATHTOF(data\icons\waterbottle_ca.paa);
        model = "a3\structures_f_epa\items\food\bottleplastic_v2_f.p3d";

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(wolfBeer_Empty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        scope = 2;
        author = "TenuredCLOUD";
        displayName = CSTRING(WolfBeerEmpty_DisplayName);
        descriptionShort = CSTRING(WolfBeerEmpty_Description);
        picture = QPATHTOF(data\icons\beer_ca.paa);
        model = QPATHTOF(data\models\beer\beer.p3d);

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 20;
        };
    };

    class CLASS(vodka_Empty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        scope = 2;
        author = "TenuredCLOUD";
        displayName = CSTRING(VodkaEmpty_DisplayName);
        descriptionShort = CSTRING(VodkaEmpty_Description);
        picture = QPATHTOF(data\icons\vodka_ca.paa);
        model = QPATHTOF(data\models\vodka\vodka.p3d);

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 35;
        };
    };

    class CLASS(cereal): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(Cereal_DisplayName);
        descriptionShort = CSTRING(Cereal_Description);
        picture = QPATHTOF(data\icons\a3\cereal_ca.paa);
        model = "a3\structures_f_epa\items\food\cerealsbox_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(orange): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(Orange_DisplayName);
        descriptionShort = CSTRING(Orange_Description);
        picture = QPATHTOF(data\icons\a3\orange_ca.paa);
        model = "a3\props_f_orange\humanitarian\supplies\orange_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(powderedMilk): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(PowderedMilk_DisplayName);
        descriptionShort = CSTRING(PowderedMilk_Description);
        picture = QPATHTOF(data\icons\drymilk_ca.paa);
        model = QPATHTOF(data\models\can\can.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\can\textures\drymilk_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(powderedMilk_1): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(PowderedMilk_DisplayName);
        descriptionShort = CSTRING(PowderedMilk_Description);
        picture = QPATHTOF(data\icons\a3\powderedMilk_ca.paa);
        model = "a3\structures_f_epa\items\food\powderedmilk_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(cannedBacon): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CannedBacon_DisplayName);
        descriptionShort = CSTRING(CannedBacon_Description);
        picture = QPATHTOF(data\icons\cannedbacon_ca.paa);
        model = QPATHTOF(data\models\can\can.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\can\textures\cannedbacon_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(cannedBacon_1): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CannedBacon_DisplayName);
        descriptionShort = CSTRING(CannedBacon_Description);
        picture = QPATHTOF(data\icons\a3\cannedBacon_ca.paa);
        model = "a3\structures_f\items\food\tacticalbacon_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(bakedBeans): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(BakedBeans_DisplayName);
        descriptionShort = CSTRING(BakedBeans_Description);
        picture = QPATHTOF(data\icons\a3\bakedBeans_ca.paa);
        model = "a3\structures_f_epa\items\food\bakedbeans_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(rice): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(Rice_DisplayName);
        descriptionShort = "$STR_ACE_Field_Rations_Humanitarian_Ration_Description";
        picture = "\z\ace\addons\field_rations\ui\item_mre_human_co.paa";
        model = "z\ace\addons\field_rations\data\mre_human.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(coffeeRation): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CoffeeRation_DisplayName);
        descriptionShort = CSTRING(CoffeeRation_Description);
        picture = QPATHTOF(data\icons\coffee_ca.paa);
        model = QPATHTOF(data\models\package\package_small.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\package\textures\instantCoffee_ca.paa)
        };
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\package\material\plastic.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(leadContainer_Open): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(LeadContainerOpen_DisplayName);
        descriptionShort = CSTRING(LeadContainerOpen_Description);
        picture = QPATHTOF(data\icons\a3\cbrn_container_ca.paa);
        model = "a3\props_f_enoch\military\decontamination\cbrncase_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(fallout_glass): CLASS(ItemCore) {
        displayName = CSTRING(FalloutGlass_DisplayName);
        descriptionShort = CSTRING(FalloutGlass_Description);
        picture = QPATHTOF(data\icons\artifact09_ca.paa);
        model = QPATHTOF(data\models\mining\piece.p3d);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_fallout_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_fallout_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_glass.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(heatpack): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(HeatPack_DisplayName);
        descriptionShort = CSTRING(HeatPack_Description);
        picture = QPATHTOF(data\icons\heatpack_ca.paa);
        model = QPATHTOF(data\models\package\package.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\package\textures\heatpack_ca.paa)
        };
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\package\material\plastic.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 8;
        };
    };

    class CLASS(coldpack): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(ColdPack_DisplayName);
        descriptionShort = CSTRING(ColdPack_Description);
        picture = QPATHTOF(data\icons\coldpack_ca.paa);
        model = QPATHTOF(data\models\package\package.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\package\textures\coldpack_ca.paa)
        };
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\package\material\plastic.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 8;
        };
    };

    class CLASS(waterJerryCan_Empty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(JerryCanWaterEmpty_DisplayName);
        descriptionShort = CSTRING(JerryCanWaterEmpty_Description);
        picture = QPATHTOF(data\icons\canisterwater_ca.paa);
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(tinContainer): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(TinContainer_DisplayName);
        descriptionShort = CSTRING(TinContainer_Description);
        picture = QPATHTOF(data\icons\a3\tinContainer_ca.paa);
        model = "a3\structures_f_epa\items\vessels\tincontainer_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(cookedFish): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedFish_DisplayName);
        descriptionShort = CSTRING(CookedFish_Description);
        picture = QPATHTOF(data\icons\cookedFish_ca.paa);
        model = QPATHTOF(data\models\meat\meat_medium.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedfish_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2.5;
        };
    };

    class CLASS(rawFish): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawFish_DisplayName);
        descriptionShort = CSTRING(RawFish_Description);
        picture = QPATHTOF(data\icons\rawFish_ca.paa);
        model = QPATHTOF(data\models\meat\meat_medium.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawfish_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2.5;
        };
    };

    class CLASS(fish): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(Fish_DisplayName);
        descriptionShort = CSTRING(Fish_Description);
        picture = QPATHTOF(data\icons\a3\mullet_ca.paa);
        model = "a3\animals_f\fishes\mullet_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(rawBeef): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawBeef_DisplayName);
        descriptionShort = CSTRING(RawBeef_Description);
        picture = QPATHTOF(data\icons\rawRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawbeef_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(cookedBeef): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedBeef_DisplayName);
        descriptionShort = CSTRING(CookedBeef_Description);
        picture = QPATHTOF(data\icons\cookedRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedbeef_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(rawPork): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawPork_DisplayName);
        descriptionShort = CSTRING(RawPork_Description);
        picture = QPATHTOF(data\icons\rawRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawpork_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(cookedPork): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedPork_DisplayName);
        descriptionShort = CSTRING(CookedPork_Description);
        picture = QPATHTOF(data\icons\cookedRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedpork_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(rawMutton): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawMutton_DisplayName);
        descriptionShort = CSTRING(RawMutton_Description);
        picture = QPATHTOF(data\icons\rawRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawmutton_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(cookedMutton): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedMutton_DisplayName);
        descriptionShort = CSTRING(CookedMutton_Description);
        picture = QPATHTOF(data\icons\cookedRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedmutton_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(rawGoat): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawGoat_DisplayName);
        descriptionShort = CSTRING(RawGoat_Description);
        picture = QPATHTOF(data\icons\rawRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawmutton_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(cookedGoat): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedGoat_DisplayName);
        descriptionShort = CSTRING(CookedGoat_Description);
        picture = QPATHTOF(data\icons\cookedRedMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedmutton_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(rawChicken): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawChicken_DisplayName);
        descriptionShort = CSTRING(RawChicken_Description);
        picture = QPATHTOF(data\icons\rawLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_medium.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 3;
        };
    };

    class CLASS(cookedChicken): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedChicken_DisplayName);
        descriptionShort = CSTRING(CookedChicken_Description);
        picture = QPATHTOF(data\icons\cookedLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_medium.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 3;
        };
    };

    class CLASS(rawRabbit): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawRabbit_DisplayName);
        descriptionShort = CSTRING(RawRabbit_Description);
        picture = QPATHTOF(data\icons\rawLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_small.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(cookedRabbit): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedRabbit_DisplayName);
        descriptionShort = CSTRING(CookedRabbit_Description);
        picture = QPATHTOF(data\icons\cookedLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_small.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(rawSnake): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawSnake_DisplayName);
        descriptionShort = CSTRING(RawSnake_Description);
        picture = QPATHTOF(data\icons\rawLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_strip.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1;
        };
    };

    class CLASS(cookedSnake): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedSnake_DisplayName);
        descriptionShort = CSTRING(CookedSnake_Description);
        picture = QPATHTOF(data\icons\cookedLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_strip.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1;
        };
    };

    class CLASS(rawCrab): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawCrab_DisplayName);
        descriptionShort = CSTRING(RawCrab_Description);
        picture = QPATHTOF(data\icons\rawLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_small.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1.5;
        };
    };

    class CLASS(cookedCrab): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedCrab_DisplayName);
        descriptionShort = CSTRING(CookedCrab_Description);
        picture = QPATHTOF(data\icons\cookedLeanMeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat_small.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedchicken_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1.5;
        };
    };

    class CLASS(rawBushmeat): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(RawBushmeat_DisplayName);
        descriptionShort = CSTRING(RawBushmeat_Description);
        picture = QPATHTOF(data\icons\rawBushmeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawbushmeat_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(cookedBushmeat): CLASS(ItemCore) {
        CLASSACE(isFieldRationItem) = 1;
        displayName = CSTRING(CookedBushmeat_DisplayName);
        descriptionShort = CSTRING(CookedBushmeat_Description);
        picture = QPATHTOF(data\icons\cookedBushmeat_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedbushmeat_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(rawHuman): CLASS(ItemCore) {
        displayName = CSTRING(RawHuman_DisplayName);
        descriptionShort = CSTRING(RawHuman_Description);
        picture = QPATHTOF(data\icons\rawHuman_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\rawhuman_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(cookedHuman): CLASS(ItemCore) {
        displayName = CSTRING(CookedHuman_DisplayName);
        descriptionShort = CSTRING(CookedHuman_Description);
        picture = QPATHTOF(data\icons\cookedHuman_ca.paa);
        model = QPATHTOF(data\models\meat\meat.p3d);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\meat\textures\cookedhuman_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 4;
        };
    };

    class CLASS(plasticCup): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(PlasticCup_DisplayName);
        descriptionShort = CSTRING(PlasticCup_Description);
        picture = QPATHTOF(data\icons\a3\plasticcup_ca.paa);
        model = "a3\structures_f_heli\items\food\tableware_01_cup_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1;
        };
    };

    class CLASS(ductTape): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(DuctTape_DisplayName);
        descriptionShort = CSTRING(DuctTape_Description);
        picture = QPATHTOF(data\icons\a3\ducttape_ca.paa);
        model = "a3\structures_f_epa\items\tools\ducttape_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 18;
        };
    };

    class CLASS(phillipsScrewdriver): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Phillips_DisplayName);
        descriptionShort = CSTRING(Phillips_Description);
        picture = QPATHTOF(data\icons\phillips_ca.paa);
        model = "a3\structures_f\items\tools\screwdriver_v2_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(flatheadScrewdriver): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Flathead_DisplayName);
        descriptionShort = CSTRING(Flathead_Description);
        picture = QPATHTOF(data\icons\flathead_ca.paa);
        model = "a3\structures_f\items\tools\screwdriver_v1_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(pliers): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Pliers_DisplayName);
        descriptionShort = CSTRING(Pliers_Description);
        picture = QPATHTOF(data\icons\a3\pliers_ca.paa);
        model = "a3\structures_f\items\tools\pliers_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 25;
        };
    };

    class CLASS(camoNet): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(CamoNet_DisplayName);
        descriptionShort = CSTRING(CamoNet_Description);
        picture = QPATHTOF(data\icons\a3\camoNet_ca.paa);
        model = "\A3\Characters_F\Common\Suitpacks\suitpack_original_F.p3d";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] =
        {
            QPATHTOF(data\models\camonet\textures\camonet_ca.paa)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 25;
        };
    };

    class CLASS(battery): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Battery_DisplayName);
        descriptionShort = CSTRING(Battery_Description);
        picture = QPATHTOF(data\icons\a3\battery_ca.paa);
        model = "a3\structures_f_epa\items\electronics\battery_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(metalwire): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(MetalWire_DisplayName);
        descriptionShort = CSTRING(MetalWire_Description);
        picture = QPATHTOF(data\icons\a3\metalwire_ca.paa);
        model = "a3\structures_f_epa\items\tools\metalwire_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1;
        };
    };

    class CLASS(brokenWatch): ItemWatch {
        ACE_hideItemType = "Watch";

        displayName = CSTRING(BrokenWatch_DisplayName);
        descriptionShort = CSTRING(BrokenWatch_Description);
        picture = "\a3\weapons_f\data\ui\gear_item_watch_ca.paa";
    };

    class CLASS(brokenAltimeter): ItemWatch {
        ACE_hideItemType = "Watch";

        displayName = CSTRING(BrokenAltimeter_DisplayName);
        descriptionShort = CSTRING(BrokenElectronics_Description);
        picture = "\z\ace\addons\parachute\ui\watch_altimeter.paa";
    };

    class CLASS(brokenATragMX): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenATragMX_DisplayName);
        descriptionShort = CSTRING(BrokenElectronics_Description);
        picture = "\z\ace\addons\atragmx\ui\atrag_icon.paa";
        model = "z\ace\addons\atragmx\data\tdsrecon.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(brokenDAGR): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenDAGR_DisplayName);
        descriptionShort = CSTRING(BrokenElectronics_Description);
        picture = "\z\ace\addons\dagr\ui\dagr_icon.paa";
        model = "z\ace\addons\dagr\data\dagr.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(brokenHuntIR): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenHuntIRMonitor_DisplayName);
        descriptionShort = CSTRING(BrokenElectronics_Description);
        picture = "\z\ace\addons\huntir\ui\w_huntir_monitor_ca.paa";
        model = "z\ace\addons\huntir\data\ace_huntir_monitor.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 20;
        };
    };

    class CLASS(brokenKestrel): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenKestrel4500NV_DisplayName);
        descriptionShort = CSTRING(BrokenElectronics_Description);
        picture = "\z\ace\addons\kestrel4500\ui\kestrel4500_icon.paa";
        model = "z\ace\addons\kestrel4500\data\Kestrel4500.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(brokenmicroDAGR): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenMicroDAGR_DisplayName);
        descriptionShort = CSTRING(BrokenElectronics_Description);
        picture = "\z\ace\addons\microdagr\images\microdagr_item.paa";
        model = "z\ace\addons\microdagr\data\microdagr.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(tabletBroken): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenTablet_DisplayName);
        descriptionShort = CSTRING(ScreenDeviceBroken_Description);
        picture = QPATHTOF(data\icons\a3\tabletbroken_ca.paa);
        model = "a3\structures_f_heli\items\electronics\tablet_01_f.p3d";

        hiddenSelections[] = {"camo_1"};
        hiddenSelectionsTextures[] =
        {
            "a3\data_f_mark\images\brokenlaptopmonitor.paa"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(tablet): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Tablet_DisplayName);
        descriptionShort = CSTRING(ScreenDeviceIntact_Description);
        picture = QPATHTOF(data\icons\a3\tablet_ca.paa);
        model = "a3\structures_f_heli\items\electronics\tablet_01_f.p3d";

        hiddenSelections[] = {"camo_1"};
        hiddenSelectionsTextures[] =
        {
            "#(argb,8,8,3)color(0,0,0,0,co)"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(smartBrokenPhone): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenPhone_DisplayName);
        descriptionShort = CSTRING(ScreenDeviceBroken_Description);
        picture = QPATHTOF(data\icons\a3\brokenphone_ca.paa);
        model = "a3\structures_f\items\electronics\mobilephone_smart_f.p3d";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] =
        {
            "a3\data_f_mark\images\brokenlaptopmonitor.paa"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(smartPhone): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SmartPhone_DisplayName);
        descriptionShort = CSTRING(ScreenDeviceIntact_Description);
        picture = QPATHTOF(data\icons\a3\phone_ca.paa);
        model = "a3\structures_f\items\electronics\mobilephone_smart_f.p3d";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] =
        {
            "#(argb,8,8,3)color(0,0,0,0,co)"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(oldBrokenPhone): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(BrokenPhone_DisplayName);
        descriptionShort = CSTRING(ScreenDeviceBroken_Description);
        picture = QPATHTOF(data\icons\a3\oldbrokenphone_ca.paa);
        model = "a3\structures_f\items\electronics\mobilephone_old_f.p3d";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] =
        {
            "a3\data_f_mark\images\brokenlaptopmonitor.paa"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(oldPhone): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(OldPhone_DisplayName);
        descriptionShort = CSTRING(ScreenDeviceIntact_Description);
        picture = QPATHTOF(data\icons\a3\oldphone_ca.paa);
        model = "a3\structures_f\items\electronics\mobilephone_old_f.p3d";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] =
        {
            "#(argb,8,8,3)color(0,0,0,0,co)"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(camera): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Camera_DisplayName);
        descriptionShort = CSTRING(Camera_Description);
        picture = QPATHTOF(data\icons\a3\camera_ca.paa);
        model = "a3\structures_f_heli\items\electronics\camera_01_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 6;
        };
    };

    class CLASS(handycam): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(HandyCam_DisplayName);
        descriptionShort = CSTRING(HandyCam_Description);
        picture = QPATHTOF(data\icons\a3\handycam_ca.paa);
        model = "a3\structures_f\items\electronics\handycam_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 8;
        };
    };

    class CLASS(photos): CLASS(ItemCore) {
        CLASSACE(isUnique) = 1;
        displayName = CSTRING(Photos_DisplayName);
        descriptionShort = CSTRING(Photos_Description);
        picture = QPATHTOF(data\icons\photos_ca.paa);
        model = "a3\structures_f\items\documents\filephotos_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 5;
        };
    };

    class CLASS(carpenterSaw): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(CarpenterSaw_DisplayName);
        descriptionShort = CSTRING(CarpenterSaw_Description);
        picture = QPATHTOF(data\icons\a3\hacksaw_ca.paa);
        model = "\a3\structures_f\Items\Tools\Saw_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(tinder): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Tinder_DisplayName);
        descriptionShort = CSTRING(Tinder_Description);
        picture = QPATHTOF(data\icons\tinder_ca.paa);
        model = QPATHTOF(data\models\tinder\tinder.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(cbrn_parts): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(CBRNParts_DisplayName);
        descriptionShort = CSTRING(CBRNParts_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Structures_F_Heli\Items\Luggage\Data\PlasticCase_01_CO",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 35;
        };
    };

    class CLASS(sampleKit_T1): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SampleKit_T1_DisplayName);
        descriptionShort = CSTRING(SampleKit_T1_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Structures_F_Heli\Items\Luggage\Data\PlasticCase_01_CO",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 35;
        };
    };

    class CLASS(sampleKit_T2): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SampleKit_T2_DisplayName);
        descriptionShort = CSTRING(SampleKit_T2_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_OD_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Props_F_Enoch\Military\Supplies\Data\PlasticCase_01_olive_CO.paa",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 45;
        };
    };

    class CLASS(sampleKit_T3): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SampleKit_T3_DisplayName);
        descriptionShort = CSTRING(SampleKit_T3_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_BL_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Props_F_Enoch\Military\Supplies\Data\PlasticCase_01_black_CO.paa",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 55;
        };
    };

    class CLASS(specimenCrate_T1): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SpecimenCrate_T1_DisplayName);
        descriptionShort = CSTRING(SpecimenCrate_T1_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Structures_F_Heli\Items\Luggage\Data\PlasticCase_01_CO",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 45;
        };
    };

    class CLASS(specimenCrate_T2): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SpecimenCrate_T2_DisplayName);
        descriptionShort = CSTRING(SpecimenCrate_T2_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_OD_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Props_F_Enoch\Military\Supplies\Data\PlasticCase_01_olive_CO.paa",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 55;
        };
    };

    class CLASS(specimenCrate_T3): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SpecimenCrate_T3_DisplayName);
        descriptionShort = CSTRING(SpecimenCrate_T3_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_BL_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Props_F_Enoch\Military\Supplies\Data\PlasticCase_01_black_CO.paa",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 65;
        };
    };

    class CLASS(chainsaw_Empty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(ChainsawEmpty_DisplayName);
        descriptionShort = CSTRING(ChainsawEmpty_Description);
        picture = QPATHTOF(data\icons\chainsaw_ca.paa);
        model = QPATHTOF(data\models\chainsaw\chainsaw.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 100;
        };
    };

    class CLASS(woodplank): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(WoodPlank_DisplayName);
        descriptionShort = CSTRING(WoodPlank_Description);
        picture = QPATHTOF(data\icons\woodplank_ca.paa);
        model = QPATHTOF(data\models\woodplank\woodplank.p3d);
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\woodplank\material\wood.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 0;
        };
    };

    class CLASS(woodensticks): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(WoodenSticks_DisplayName);
        descriptionShort = CSTRING(WoodenSticks_Description);
        picture = QPATHTOF(data\icons\woodsticks_ca.paa);
        model = QPATHTOF(data\models\woodsticks\woodsticks.p3d);
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\woodsticks\material\wood.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 35;
        };
    };

    class CLASS(firewood): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(Firewood_DisplayName);
        descriptionShort = CSTRING(Firewood_Description);
        picture = QPATHTOF(data\icons\firewood_ca.paa);
        model = QPATHTOF(data\models\firewood\firewoodbundle.p3d);
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\firewood\material\wood.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 75;
        };
    };

    class CLASS(woodenlog): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(WoodenLog_DisplayName);
        descriptionShort = CSTRING(WoodenLog_Description);
        picture = QPATHTOF(data\icons\woodenlog_ca.paa);
        model = QPATHTOF(data\models\bigwoodlog\bigwoodlog.p3d);
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\bigwoodlog\material\wood.rvmat)};
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 225;
        };
    };

    class CLASS(anvilHammer): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(AnvilHammer_DisplayName);
        descriptionShort = CSTRING(AnvilHammer_Description);
        picture = QPATHTOF(data\icons\anvilhammer_ca.paa);
        model = QPATHTOF(data\models\anvilhammer\anvilhammer.p3d);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 35;
        };
    };

    class CLASS(jetFuelEmpty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(JetFuelEmpty_DisplayName);
        descriptionShort = CSTRING(FuelGenericEmpty_Description);
        picture = QPATHTOF(data\icons\canisterjetfuel_ca.paa);
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(dieselEmpty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(DieselEmpty_DisplayName);
        descriptionShort = CSTRING(FuelGenericEmpty_Description);
        picture = QPATHTOF(data\icons\canisterdiesel_ca.paa);
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(petrolEmpty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(PetrolEmpty_DisplayName);
        descriptionShort = CSTRING(FuelGenericEmpty_Description);
        picture = QPATHTOF(data\icons\canisterpetrol_ca.paa);
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(oilEmpty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(EngineOilEmpty_DisplayName);
        picture = QPATHTOF(data\icons\canisterdiesel_ca.paa);
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(coolantEmpty): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(EngineCoolant_DisplayName);
        picture = QPATHTOF(data\icons\canisterwater_ca.paa);
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 50;
        };
    };

    class CLASS(spareTire): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SpareTire_DisplayName);
        picture = QPATHTOF(data\icons\a3\tire_ca.paa);
        model = "a3\soft_f_orange\van_02\van_02_rimless_tire_f.p3d";
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 150;
        };
    };

    class CLASS(emptyToolKit): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(EmptyToolKit_DisplayName);
        descriptionShort = CSTRING(EmptyToolKit_Description);
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 25;
        };
    };

    class CLASS(shpKit): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(SHP_DisplayName);
        descriptionShort = CSTRING(SHP_Description);
        picture = QPATHTOF(data\icons\a3\plasticCaseCBRN_ca.paa);
        model = "\A3\Structures_F_Heli\Items\Luggage\PlasticCase_01_small_F.p3d";

        hiddenSelections[] = {"camo", "camo2"};
        hiddenSelectionsTextures[] = {
            "a3\Structures_F_Heli\Items\Luggage\Data\PlasticCase_01_CO",
            "a3\Props_F_Enoch\Military\Supplies\data\PlasticCase_01_Logo_01_CA"
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 25;
        };
    };

    class CLASS(lockKit): CLASS(ItemCore) {
        CLASSACE(isTool) = 1;
        displayName = CSTRING(LockKit_DisplayName);
        descriptionShort = CSTRING(LockKit_Description);
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 25;
        };
    };

    class CLASS(stoneChunk): CLASS(ItemCore) {
        displayName = CSTRING(StoneChunk_DisplayName);
        descriptionShort = CSTRING(StoneChunk_Description);
        model = "a3\weapons_f\ammo\stone_2.p3d";
        picture = QPATHTOF(data\icons\stonepieces_ca.paa);
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 18;
        };
    };

    class CLASS(ironIngot): CLASS(ItemCore) {
        displayName = CSTRING(IronIngot_DisplayName);
        descriptionShort = CSTRING(IronIngot_Description);
        model = QPATHTOF(data\models\ingots\ingot.p3d);
        picture = QPATHTOF(data\icons\ironingot_ca.paa);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\ingots\textures\iron_ca.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\ingots\material\iron.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(ironOre): CLASS(ItemCore) {
        displayName = CSTRING(IronOre_DisplayName);
        descriptionShort = CSTRING(IronOre_Description);
        model = QPATHTOF(data\models\mining\ore.p3d);
        picture = QPATHTOF(data\icons\ironore_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\ore_iron_rock_co.paa),
            QPATHTOF(data\models\mining\textures\ore_iron_vein_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\rock.rvmat),
            QPATHTOF(data\models\mining\material\iron_ore.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 30;
        };
    };

    class CLASS(ironPiece): CLASS(ItemCore) {
        displayName = CSTRING(IronPiece_DisplayName);
        descriptionShort = CSTRING(IronPiece_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\ironpiece_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\piece_iron_rock_co.paa),
            QPATHTOF(data\models\mining\textures\piece_iron_metal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\rock.rvmat),
            QPATHTOF(data\models\mining\material\iron_ore.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 10;
        };
    };

    class CLASS(goldIngot): CLASS(ItemCore) {
        displayName = CSTRING(GoldIngot_DisplayName);
        descriptionShort = CSTRING(GoldIngot_Description);
        model = QPATHTOF(data\models\ingots\ingot.p3d);
        picture = QPATHTOF(data\icons\goldingot_ca.paa);

        hiddenSelections[] = {"camo1"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\ingots\textures\gold_ca.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\ingots\material\gold.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 15;
        };
    };

    class CLASS(goldOre): CLASS(ItemCore) {
        displayName = CSTRING(GoldOre_DisplayName);
        descriptionShort = CSTRING(GoldOre_Description);
        model = QPATHTOF(data\models\mining\ore.p3d);
        picture = QPATHTOF(data\icons\goldore_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\ore_gold_rock_co.paa),
            QPATHTOF(data\models\mining\textures\ore_gold_vein_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\rock.rvmat),
            QPATHTOF(data\models\mining\material\gold_ore.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 38;
        };
    };

    class CLASS(goldPiece): CLASS(ItemCore) {
        displayName = CSTRING(GoldPiece_DisplayName);
        descriptionShort = CSTRING(GoldPiece_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\goldpiece_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\piece_gold_rock_co.paa),
            QPATHTOF(data\models\mining\textures\piece_gold_metal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\rock.rvmat),
            QPATHTOF(data\models\mining\material\gold_ore.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 13;
        };
    };

    class CLASS(coalOre): CLASS(ItemCore) {
        displayName = CSTRING(CoalOre_DisplayName);
        descriptionShort = CSTRING(CoalOre_Description);
        model = QPATHTOF(data\models\mining\ore.p3d);
        picture = QPATHTOF(data\icons\coalore_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\ore_coal_rock_co.paa),
            QPATHTOF(data\models\mining\textures\ore_coal_vein_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\rock.rvmat),
            QPATHTOF(data\models\mining\material\coal.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 22;
        };
    };

    class CLASS(malachite): CLASS(ItemCore) {
        displayName = CSTRING(Malachite_DisplayName);
        descriptionShort = CSTRING(Malachite_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\malachite_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_malachite_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_malachite_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_rough.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 3;
        };
    };

    class CLASS(ruby): CLASS(ItemCore) {
        displayName = CSTRING(Ruby_DisplayName);
        descriptionShort = CSTRING(Ruby_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\ruby_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_ruby_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_ruby_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_crystal.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(sapphire): CLASS(ItemCore) {
        displayName = CSTRING(Sapphire_DisplayName);
        descriptionShort = CSTRING(Sapphire_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\sapphire_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_sapphire_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_sapphire_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_crystal.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(amethyst): CLASS(ItemCore) {
        displayName = CSTRING(Amethyst_DisplayName);
        descriptionShort = CSTRING(Amethyst_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\amethyst_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_amethyst_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_amethyst_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_crystal.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };

    class CLASS(diamond): CLASS(ItemCore) {
        displayName = CSTRING(Diamond_DisplayName);
        descriptionShort = CSTRING(Diamond_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\diamond_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_diamond_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_diamond_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_diamond.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 1;
        };
    };

    class CLASS(emerald): CLASS(ItemCore) {
        displayName = CSTRING(Emerald_DisplayName);
        descriptionShort = CSTRING(Emerald_Description);
        model = QPATHTOF(data\models\mining\piece.p3d);
        picture = QPATHTOF(data\icons\emerald_ca.paa);

        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\models\mining\textures\gem_emerald_rock_co.paa),
            QPATHTOF(data\models\mining\textures\gem_emerald_crystal_co.paa)
        };
        hiddenSelectionsMaterials[] = {
            QPATHTOF(data\models\mining\material\gem_rock.rvmat),
            QPATHTOF(data\models\mining\material\gem_rough.rvmat)
        };
        scope = 2;
        scopeCurator = 2;

        class ItemInfo: CBA_MiscItem_ItemInfo {
            mass = 2;
        };
    };
};
