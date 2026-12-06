class CfgMagazines {
    class CA_Magazine;
    class CLASS(FakeMagazine): CA_Magazine {
        scopeCurator = 1;
        descriptionShort = "";
        displayName = "";
        displayNameShort = "";
        count = 0;
    };

    class CLASS(sewingkit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        descriptionShort = CSTRING(FieldSewingKit_Description);
        displayName = CSTRING(FieldSewingKit_DisplayName);
        mass = 10;
        model = QPATHTOF(data\models\sewingkit\sewingkit.p3d);
        picture = QPATHTOF(data\icons\sewingkit_ca.paa);
        scope = 2;
    };

    class CLASS(tacklebox): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 25;
        descriptionShort = CSTRING(FishingTackleBox_Description);
        displayName = CSTRING(FishingTackleBox_DisplayName);
        mass = 10;
        model = QPATHTOF(data\models\fishing\Tacklebox.p3d);
        picture = QPATHTOF(data\icons\tacklebox_ca.paa);
        scope = 2;
    };

    class CLASS(leadContainer_Closed): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        descriptionShort = CSTRING(LeadContainerClosed_Description);
        displayName = CSTRING(LeadContainerClosed_DisplayName);
        mass = 50;
        model = "a3\props_f_enoch\military\decontamination\cbrncase_01_f.p3d";
        picture = QPATHTOF(data\icons\a3\cbrn_container_ca.paa);
        scope = 2;
    };

    class CLASS(gasCartridge): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 100;
        descriptionShort = CSTRING(GasCartridge_Description);
        displayName = CSTRING(GasCartridge_DisplayName);
        mass = 10;
        picture = QPATHTOF(data\icons\maskfilters_ca.paa);
        model = QPATHTOF(data\models\maskfilters\maskfilterbox.p3d);
        scope = 2;
    };

    class CLASS(pureTablets): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 10;
        descriptionShort = CSTRING(PureTabs_Description);
        displayName = CSTRING(PureTabs_DisplayName);
        mass = 2;
        model = "a3\structures_f_epa\items\medical\waterpurificationtablets_f.p3d";
        picture = QPATHTOF(data\icons\a3\pureTablets_ca.paa);
        scope = 2;
    };

    class CLASS(painkillers): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 16;
        descriptionShort = CSTRING(Pain_Description);
        displayName = CSTRING(Pain_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\a3\painkillers_ca.paa);
        model = "a3\structures_f_epa\items\medical\painkillers_f.p3d";
        scope = 2;
    };

    class CLASS(caffeine): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 16;
        descriptionShort = CSTRING(Caffeine_Description);
        displayName = CSTRING(Caffeine_DisplayName);
        mass = 0.5;
        picture = QPATHTOF(data\icons\caffeinetablets_ca.paa);
        model = QPATHTOF(data\models\medicine\caffeinetablets.p3d);
        scope = 2;
    };

    class CLASS(painkillersCaffeine): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 16;
        descriptionShort = CSTRING(PainCaffeine_Description);
        displayName = CSTRING(Pain_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\painCaffeine_ca.paa);
        model = QPATHTOF(data\models\medicine\paincaffeine.p3d);
        scope = 2;
    };

    class CLASS(clozapineBox): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 8;
        descriptionShort = CSTRING(ClozapineBox_Description);
        displayName = CSTRING(ClozapineBox_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\clozapine_ca.paa);
        model = QPATHTOF(data\models\medicine\clozapine.p3d);
        scope = 2;
    };

    class CLASS(antiparasitics): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 8;
        descriptionShort = CSTRING(Antiparasitic_Description);
        displayName = CSTRING(Antiparasitic_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\a3\antiparasitics_ca.paa);
        model = "a3\props_f_oldman\items\antimalaricum_01_f.p3d";
        scope = 2;
    };

    class CLASS(antibiotics): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 8;
        descriptionShort = CSTRING(Antibiotic_Description);
        displayName = CSTRING(Antibiotic_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\a3\antibiotics_ca.paa);
        model = "a3\structures_f_epa\items\medical\antibiotic_f.p3d";
        scope = 2;
    };

    class CLASS(vitamins): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 25;
        descriptionShort = CSTRING(Caffeine_Description);
        displayName = CSTRING(Vitamins_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\a3\vitamins_ca.paa);
        model = "a3\structures_f_epa\items\medical\vitaminbottle_f.p3d";
        scope = 2;
    };

    class CLASS(deconKit): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 6;
        descriptionShort = CSTRING(DeconKit_Description);
        displayName = CSTRING(DeconKit_DisplayName);
        mass = 10;
        model = "\a3\props_f_enoch\military\decontamination\deconkit_01_f.p3d";
        picture = QPATHTOF(data\icons\a3\deconKit_ca.paa);
        scope = 2;
    };

    class CLASS(sleepingPills): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 8;
        descriptionShort = CSTRING(SleepPack_Description);
        displayName = CSTRING(SleepPack_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\sleepingpills_ca.paa);
        model = QPATHTOF(data\models\medicine\sleepingpills.p3d);
        scope = 2;
    };

    class CLASS(potassiumIodate): CLASS(FakeMagazine) {
        CLASSACE(asItem) = 1;
        CLASSACE(isMedicalItem) = 1;
        count = 16;
        descriptionShort = CSTRING(PotassiumIodate_Description);
        displayName = CSTRING(PotassiumIodate_DisplayName);
        mass = 2;
        picture = QPATHTOF(data\icons\potassiumIodate_ca.paa);
        model = QPATHTOF(data\models\medicine\potassiumIodate.p3d);
        scope = 2;
    };

    class CLASS(lighter): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 100;
        descriptionShort = CSTRING(Lighter_Description);
        displayName = CSTRING(Lighter_DisplayName);
        mass = 5;
        model = QPATHTOF(data\models\lighter\lighter.p3d);
        picture = QPATHTOF(data\icons\lighter.paa);
        scope = 2;
    };

    class CLASS(matchBox): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        descriptionShort = CSTRING(MatchBox_Description);
        displayName = CSTRING(MatchBox_DisplayName);
        mass = 1;
        model = "a3\structures_f_epa\items\tools\matches_f.p3d";
        picture = QPATHTOF(data\icons\a3\matches_ca.paa);
        scope = 2;
    };

    class CLASS(chainsaw): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 25;
        descriptionShort = CSTRING(Chainsaw_Description);
        displayName = CSTRING(Chainsaw_DisplayName);
        mass = 100;
        model = QPATHTOF(data\models\chainsaw\chainsaw.p3d);
        picture = QPATHTOF(data\icons\chainsaw_ca.paa);
        scope = 2;
    };

    class CLASS(sawFuel): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 100;
        descriptionShort = CSTRING(SawFuel_Description);
        displayName = CSTRING(SawFuel_DisplayName);
        mass = 10;
        model = "a3\structures_f\items\vessels\canisteroil_f.p3d";
        picture = QPATHTOF(data\icons\a3\sawfuel_ca.paa);
        scope = 2;
    };

    class CLASS(autoBattery): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 100;
        descriptionShort = CSTRING(AutoBattery_Description);
        displayName = CSTRING(AutoBattery_DisplayName);
        mass = 110;
        model = "a3\structures_f_bootcamp\items\electronics\carbattery_02_f.p3d";
        picture = QPATHTOF(data\icons\autobatt.paa);
        scope = 2;
    };

    class CLASS(autoBattery_Heavy): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 100;
        descriptionShort = CSTRING(AutoBatteryHeavy_Description);
        displayName = CSTRING(AutoBatteryHeavy_DisplayName);
        mass = 200;
        model = "a3\structures_f_bootcamp\items\electronics\carbattery_01_f.p3d";
        picture = QPATHTOF(data\icons\autobatt_heavy.paa);
        scope = 2;
    };

    class CLASS(cigarettePack): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 20;
        descriptionShort = CSTRING(CigarettePack_Description);
        displayName = CSTRING(CigarettePack_DisplayName);
        mass = 2;
        model = QPATHTOF(data\models\smoking\cigarettes.p3d);
        picture = QPATHTOF(data\icons\cigarettepack_ca.paa);
        scope = 2;
    };

    class CLASS(cigarilloPack): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 10;
        descriptionShort = CSTRING(CigarilloPack_Description);
        displayName = CSTRING(CigarilloPack_DisplayName);
        mass = 2;
        model = QPATHTOF(data\models\smoking\cigarillos.p3d);
        picture = QPATHTOF(data\icons\cigarillopack_ca.paa);
        scope = 2;
    };

    class CLASS(wolfBeer): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 4;
        descriptionShort = CSTRING(WolfBeer_Description);
        displayName = CSTRING(WolfBeer_DisplayName);
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\beer\material\glass.rvmat)};
        mass = 20;
        model = QPATHTOF(data\models\beer\beer.p3d);
        picture = QPATHTOF(data\icons\wolfbeer.paa);
        scope = 2;
    };

    class CLASS(vodka): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 8;
        descriptionShort = CSTRING(Vodka_Description);
        displayName = CSTRING(Vodka_DisplayName);
        hiddenSelectionsMaterials[] = {QPATHTOF(data\models\vodka\material\glass.rvmat)};
        mass = 35;
        model = QPATHTOF(data\models\vodka\vodka.p3d);
        picture = QPATHTOF(data\icons\vodka.paa);
        scope = 2;
    };

    class CLASS(canteen_Purified): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 8;
        descriptionShort = CSTRING(CanteenPurified_Description);
        displayName = CSTRING(CanteenPurified_DisplayName);
        mass = 30;
        model = "a3\structures_f_epa\items\food\canteen_f.p3d";
        picture = "\z\ace\addons\field_rations\ui\item_canteen_co.paa";
        scope = 2;
    };

    class CLASS(canteen_Clean): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 8;
        descriptionShort = CSTRING(CanteenClean_Description);
        displayName = CSTRING(CanteenClean_DisplayName);
        mass = 30;
        model = "a3\structures_f_epa\items\food\canteen_f.p3d";
        picture = "\z\ace\addons\field_rations\ui\item_canteen_co.paa";
        scope = 2;
    };

    class CLASS(canteen_Dirty): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 8;
        descriptionShort = CSTRING(CanteenDirty_Description);
        displayName = CSTRING(CanteenDirty_DisplayName);
        mass = 30;
        model = "a3\structures_f_epa\items\food\canteen_f.p3d";
        picture = "\z\ace\addons\field_rations\ui\item_canteen_co.paa";
        scope = 2;
    };

    class CLASS(waterBottle_Purified): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 4;
        descriptionShort = CSTRING(WaterBottlePurified_Description);
        displayName = CSTRING(WaterBottlePurified_DisplayName);
        mass = 15;
        model = "a3\structures_f_epa\items\food\bottleplastic_v2_f.p3d";
        picture = QPATHTOF(data\icons\waterbottle.paa);
        scope = 2;
    };

    class CLASS(waterBottle_Clean): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 4;
        descriptionShort = CSTRING(WaterBottleClean_Description);
        displayName = CSTRING(WaterBottleClean_DisplayName);
        mass = 15;
        model = "a3\structures_f_epa\items\food\bottleplastic_v2_f.p3d";
        picture = QPATHTOF(data\icons\waterbottle.paa);
        scope = 2;
    };

    class CLASS(waterBottle_Dirty): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 4;
        descriptionShort = CSTRING(WaterBottleDirty_Description);
        displayName = CSTRING(WaterBottleDirty_DisplayName);
        mass = 15;
        model = "a3\structures_f_epa\items\food\bottleplastic_v2_f.p3d";
        picture = QPATHTOF(data\icons\waterbottle.paa);
        scope = 2;
    };

    class CLASS(waterJerryCan_Purified): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 20;
        descriptionShort = CSTRING(JerryCanWaterFullPure_Description);
        displayName = CSTRING(JerryCanWaterFullPure_DisplayName);
        mass = 150;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterwater.paa);
        scope = 2;
    };

    class CLASS(waterJerryCan_Clean): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 20;
        descriptionShort = CSTRING(JerryCanWaterFullClean_Description);
        displayName = CSTRING(JerryCanWaterFullClean_DisplayName);
        mass = 150;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterwater.paa);
        scope = 2;
    };

    class CLASS(waterJerryCan_Dirty): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isFieldRationItem) = 1;
        count = 20;
        descriptionShort = CSTRING(JerryCanWaterFullDirty_Description);
        displayName = CSTRING(JerryCanWaterFullDirty_DisplayName);
        mass = 150;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterwater.paa);
        scope = 2;
    };

    class CLASS(jetFuel): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        descriptionShort = CSTRING(FuelGeneric_Description);
        displayName = CSTRING(JetFuel_DisplayName);
        mass = 150;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterjetfuel.paa);
        scope = 2;
    };

    class CLASS(diesel): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        descriptionShort = CSTRING(FuelGeneric_Description);
        displayName = CSTRING(Diesel_DisplayName);
        mass = 150;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterdiesel.paa);
        scope = 2;
    };

    class CLASS(petrol): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        descriptionShort = CSTRING(FuelGeneric_Description);
        displayName = CSTRING(Petrol_DisplayName);
        mass = 150;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterpetrol.paa);
        scope = 2;
    };

    class CLASS(coolant): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        displayName = CSTRING(Coolant_DisplayName);
        mass = 120;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterwater.paa);
        scope = 2;
    };

    class CLASS(engineOil): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        displayName = CSTRING(EngineOil_DisplayName);
        mass = 50;
        model = "\a3\structures_f\Items\Vessels\CanisterFuel_F.p3d";
        picture = QPATHTOF(data\icons\canisterdiesel.paa);
        scope = 2;
    };

    class CLASS(metalFabricationKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 5;
        displayName = CSTRING(MetalFabricationKit_DisplayName);
        mass = 150;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(enginePartsKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        displayName = CSTRING(EnginePartsKit_DisplayName);
        mass = 70;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(fuelSystemKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        displayName = CSTRING(FuelSystemKit_DisplayName);
        mass = 70;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(electronicRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 20;
        displayName = CSTRING(ElectronicRepairKit_DisplayName);
        mass = 50;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(glassRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 15;
        displayName = CSTRING(GlassRepairKit_DisplayName);
        mass = 50;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(tirePatchKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        displayName = CSTRING(TirePatchKit_DisplayName);
        mass = 50;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(trackRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 4;
        displayName = CSTRING(TrackRepairKit_DisplayName);
        mass = 150;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(rotorRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 4;
        displayName = CSTRING(RotorRepairKit_DisplayName);
        mass = 150;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(winchRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        displayName = CSTRING(WinchRepairKit_DisplayName);
        mass = 100;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(hydraulicRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 5;
        displayName = CSTRING(HydraulicRepairKit_DisplayName);
        mass = 100;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(aerodynamicControlKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 5;
        displayName = CSTRING(AerodynamicControlKit_DisplayName);
        mass = 100;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(transmissionRepairKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 5;
        displayName = CSTRING(TransmissionRepairKit_DisplayName);
        mass = 100;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(landingGearKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 5;
        displayName = CSTRING(LandingGearKit_DisplayName);
        mass = 100;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(weaponSystemKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        displayName = CSTRING(WeaponSystemKit_DisplayName);
        mass = 150;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(countermeasureKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 10;
        displayName = CSTRING(CounterMeasureKit_DisplayName);
        mass = 100;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };

    class CLASS(thermalRegulationKit): CLASS(FakeMagazine) {
        CLASSACE(disableRepacking) = 1;
        CLASSACE(asItem) = 1;
        CLASSACE(isTool) = 1;
        count = 4;
        descriptionShort = CSTRING(FieldThermalRegulationKit_Description);
        displayName = CSTRING(FieldThermalRegulationKit_DisplayName);
        mass = 40;
        model = "a3\weapons_f\items\toolkit.p3d";
        picture = QPATHTOF(data\icons\a3\toolkit_ca.paa);
        scope = 2;
    };
};

