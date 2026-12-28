class CfgVehicles {
    class House_F;
    class Thing;
    class Land_HelipadEmpty_F;

    class CLASS(forge): Thing {
        armor = 2000;
        author = "Model credits: RBG_illustrations - Reworked by TenuredCLOUD";
        displayName = CSTRING(Forge_DisplayName);
        MACRO_THING_COMMON;
        XEH_ENABLED;
        mapSize = 3;
        model = QPATHTOF(data\models\forge\forge.p3d);
        textSingular = "Forge";
    };
    class CLASS(anvil): House_F {
        armor = 3;
        author = "Model credits: Margot D. - Reworked by TenuredCLOUD";
        displayName = CSTRING(Anvil_DisplayName);
        MACRO_HOUSE_COMMON;
        mapSize = 2;
        model = QPATHTOF(data\models\anvil\medievalanvil.p3d);
        textSingular = "Anvil";
    };
    class CLASS(detectorProxy): Land_HelipadEmpty_F {
        scope = 1;
        ACEGVAR(minedetector,detectable) = 1;
    };
    class CLASS(moneyCache): Land_HelipadEmpty_F {
        scope = 1;
        ACEGVAR(minedetector,detectable) = 1;
    };
    class CLASS(gearCache): Land_HelipadEmpty_F {
        scope = 1;
        ACEGVAR(minedetector,detectable) = 1;
    };
    class CLASS(gutPileSmall): Thing {
        scope = 1;
        scopeCurator = 0;
        model = QPATHTOF(data\models\gutpile\gutpile_small.p3d);
    };
    class CLASS(gutPileMedium): Thing {
        scope = 1;
        scopeCurator = 0;
        model = QPATHTOF(data\models\gutpile\gutpile_medium.p3d);
    };
    class CLASS(gutPileLarge): Thing {
        scope = 1;
        scopeCurator = 0;
        model = QPATHTOF(data\models\gutpile\gutpile_large.p3d);
    };
    class CLASS(gutPileChunks): Thing {
        scope = 1;
        scopeCurator = 0;
        model = QPATHTOF(data\models\gutpile\gutpile_chunks.p3d);
    };
};


