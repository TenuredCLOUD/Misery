class CfgWeapons {
    class WBK_pipeStyledSword;
    class Bat_Clear;

    class CLASS(anvilHammer): WBK_pipeStyledSword {
        displayName = CSTRING(AnvilHammer_DisplayName);
        descriptionShort = CSTRING(AnvilHammer_Description);
        model = QPATHTOEF(assets,data\models\anvilhammer\anvilhammer.p3d);
        picture = QPATHTOEF(assets,data\icons\anvilhammer_ca.paa);
        scope = 2;
        scopeCurator = 2;

        IMS_Melee_Param_Damage = 0.19;
        IMS_Melee_Param_Damage_Minimal = 0.15;
        IMS_Melee_Param_Sounds = "[""generis_empty_1"",""generis_empty_2"",""generis_empty_3"",""generis_empty_4"",""generis_empty_5""]";
        IMS_Melee_Param_SoundsOnHit = "[""blunt_hit_1"",""blunt_hit_2"",""blunt_hit_3"",""blunt_hit_4""]";
        IMS_Melee_Param_SoundsOnBlock = "[""wood_block_1"",""wood_block_2"",""wood_block_3"",""wood_block_4""]";
        IMS_WeaponType = "OneHanded";
        IMS_ExecutionType = "Blunt";
    };

    class CLASS(fishingPole): Bat_Clear {
        displayName = CSTRING(FishingPole_DisplayName);
        descriptionShort = CSTRING(FishingPole_Description);
        model = QPATHTOEF(assets,data\models\fishing\FishingRod.p3d);
        picture = QPATHTOEF(assets,data\icons\fishingrod_ca.paa);
        scope = 2;
        scopeCurator = 2;

        IMS_Melee_Param_Damage = 0.05;
        IMS_Melee_Param_Damage_Minimal = 0.02;
        IMS_Melee_Param_Sounds = "[""generis_empty_1"",""generis_empty_2"",""generis_empty_3"",""generis_empty_4"",""generis_empty_5""]";
        IMS_Melee_Param_SoundsOnHit = "[""blunt_hit_1"",""blunt_hit_2"",""blunt_hit_3"",""blunt_hit_4""]";
        IMS_Melee_Param_SoundsOnBlock = "[""wood_block_1"",""wood_block_2"",""wood_block_3"",""wood_block_4""]";
        IMS_WeaponType = "TwoHanded";
        IMS_ExecutionType = "Blunt";
    };
};
