#define MACRO_CUSTOMHELMET(var1,var2) \
class GHELMET(CH43A_##var1##): TCP_H_Helmet_CH43A_Base { \
    author = "S-4 Team"; \
    scope = 2; \
    scopeCurator = 2; \
    cra_logistics_arsenals_whitelists[] = {"UNSC"};\
    displayName = QUOTE([12th] CH43A (var1)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\Brown\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_brown_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo { \
        model = QGHELMET(CH43A); \
        camo = "Brown"; \
        name = QUOTE(var1); \
    }; \
    class TCP_uniformDecals{\
        decalColor = "white";\
        selectionName = "nameCH43A";\
    };\
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1); \
    }; \
}; \
class GHELMET(CH43A_##var1##_ChinstrapOffset): TCP_H_Helmet_CH43A_Base_ChinstrapOffset { \
    author = "S-4 Team"; \
    scope = 1; \
    ace_arsenal_uniqueBase = QGHELMET(CH43A_##var1); \
    displayName = QUOTE([12th] CH43A (var1)); \
    cra_logistics_arsenals_whitelists[] = {"UNSC"}; \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\Brown\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_brown_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1); \
    }; \
    class TCP_uniformDecals{\
        decalColor = "white";\
        selectionName = "nameCH43A";\
    };\
}; \
class GHELMET(ECH43A_##var1##): TCP_H_Helmet_ECH43A_Base{ \
    author = "S-4 Team"; \
    scope = 2; \
    scopeCurator = 2; \
    displayName = QUOTE([12th] ECH43A (var1)); \
    cra_logistics_arsenals_whitelists[] = {"UNSC"};\
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\Brown\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_brown_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo { \
        model = QGHELMET(ECH43A); \
        camo = "Brown"; \
        name = QUOTE(var1); \
    }; \
    class TCP_uniformDecals{\
        decalColor = "white";\
        selectionName = "nameCH43A";\
    };\
}; \
class GHELMET(ECH43A_##var1##_DP): TCP_H_Helmet_ECH43A_Base_DP{ \
    author = "S-4 Team"; \
    scope = 1; \
    ace_arsenal_uniqueBase = QGHELMET(ECH43A_##var1); \
    displayName = QUOTE([12th] ECH43A (var1)); \
    cra_logistics_arsenals_whitelists[] = {"UNSC"}; \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\Brown\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_brown_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    TCP_visrClasses[] = {QGHELMET(ECH43A_##var1),QGHELMET(ECH43A_##var1##_DP)}; \
    class TCP_uniformDecals{\
        decalColor = "white";\
        selectionName = "nameCH43A";\
    };\
}; \
class GHELMET(CH43A_##var1##_olv): GHELMET(CH43A_##var1) \
{ \
    displayName = QUOTE([12th] CH43A (var1) (Olive)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\Olive\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_olive_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo{ \
        model = QGHELMET(CH43A); \
        name = QUOTE(var1); \
        camo = "Olive"; \
    }; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1##_olv); \
    }; \
}; \
class GHELMET(CH43A_##var1##_olv_ChinstrapOffset): GHELMET(CH43A_##var1##_ChinstrapOffset) \
{ \
    displayName = QUOTE([12th] CH43A (var1) (Olive)); \
    ace_arsenal_uniqueBase = QGHELMET(CH43A_##var1_olv); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\Olive\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_olive_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1##_olv); \
    }; \
}; \
class GHELMET(ECH43A_##var1##_olv): GHELMET(ECH43A_##var1) \
{ \
    displayName = QUOTE([12th] ECH43A (var1) (Olive)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\Olive\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_olive_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo{ \
        model = QGHELMET(ECH43A); \
        name = QUOTE(var1); \
        camo = "Olive"; \
    }; \
}; \
class GHELMET(ECH43A_##var1##_DP_olv): GHELMET(ECH43A_##var1##_DP) \
{ \
    ace_arsenal_uniqueBase = QGHELMET(ECH43A_##var1##_olv); \
    displayName = QUOTE([12th] ECH43A (var1) (Olive)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\Olive\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_olive_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    TCP_visrClasses[] = {QGHELMET(ECH43A_##var1##_olv),QGHELMET(ECH43A_##var1##_DP_olv)}; \
}; \
class GHELMET(CH43A_##var1##_wht): GHELMET(CH43A_##var1) \
{ \
    displayName = QUOTE([12th] CH43A (var1) (White)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\White\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_white_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo{ \
        model = QGHELMET(CH43A); \
        name = QUOTE(var1); \
        camo = "White"; \
    }; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1##_wht); \
    }; \
}; \
class GHELMET(CH43A_##var1##_wht_ChinstrapOffset): GHELMET(CH43A_##var1##_ChinstrapOffset) \
{ \
    ace_arsenal_uniqueBase = QGHELMET(CH43A_##var1##_wht); \
    displayName = QUOTE([12th] CH43A (var1) (White)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\White\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_white_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1##_wht); \
    }; \
}; \
class GHELMET(ECH43A_##var1##_wht): GHELMET(ECH43A_##var1) \
{ \
    displayName = QUOTE([12th] ECH43A (var1) (White)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\White\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_white_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo{ \
        model = QGHELMET(ECH43A); \
        name = QUOTE(var1); \
        camo = "White"; \
    }; \
}; \
class GHELMET(ECH43A_##var1##_DP_wht): GHELMET(ECH43A_##var1##_DP) \
{ \
    ace_arsenal_uniqueBase = QGHELMET(ECH43A_##var1##_wht); \
    displayName = QUOTE([12th] ECH43A (var1) (White)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\White\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_white_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    TCP_visrClasses[] = {QGHELMET(ECH43A_##var1##_wht),QGHELMET(ECH43A_##var1##_DP_wht)}; \
}; \
class GHELMET(CH43A_##var1##_gry): GHELMET(CH43A_##var1) \
{ \
    displayName = QUOTE([12th] CH43A (var1) (Grey)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\Gray\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_grey_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo{ \
        model = QGHELMET(CH43A); \
        name = QUOTE(var1); \
        camo = "Grey"; \
    }; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1##_gry); \
    }; \
}; \
class GHELMET(CH43A_##var1##_gry_ChinstrapOffset): GHELMET(CH43A_##var1##_ChinstrapOffset) \
{ \
    ace_arsenal_uniqueBase = QGHELMET(CH43A_##var1##_gry); \
    displayName = QUOTE([12th] CH43A (var1) (Grey)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_CH43A\data\ui\Gray\icon_headgear_CH43A_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_grey_CO.paa),"\TCP\characters\BLUFOR\UNSC\ARMY\Vests\M43A\data\camo\black\vest_M43_DecalSheet_CA.paa"}; \
    class TCP_equipmentTypes: TCP_equipmentTypes { \
        baseEquipment = QGHELMET(CH43A_##var1##_gry); \
    }; \
}; \
class GHELMET(ECH43A_##var1##_gry): GHELMET(ECH43A_##var1) \
{ \
    displayName = QUOTE([12th] ECH43A (var1) (Grey)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\Gray\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_grey_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    class XtdGearInfo{ \
        model = QGHELMET(ECH43A); \
        name = QUOTE(var1); \
        camo = "Grey"; \
    }; \
}; \
class GHELMET(ECH43A_##var1##_DP_gry): GHELMET(ECH43A_##var1##_DP) \
{ \
    ace_arsenal_uniqueBase = QGHELMET(ECH43A_##var1##_gry); \
    displayName = QUOTE([12th] ECH43A (var1) (Grey)); \
    picture = "\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH43A\data\ui\Gray\icon_headgear_ECH43A_Blue_CA.paa"; \
    hiddenSelectionsTextures[] = {QPATHTOF(data\##var1##\helmet_CH43A_##var1##_grey_CO.paa),QUOTE(\TCP\Characters\BLUFOR\UNSC\Army\Headgear\helmet_ECH35J\data\camo\##var2##\helmet_ECH35J_Visor_CA.paa),"\TCP\characters\BLUFOR\UNSC\Army\Vests\M43A\data\camo\white\vest_M43_DecalSheet_CA.paa"}; \
    TCP_visrClasses[] = {QGHELMET(ECH43A_##var1##_gry),QGHELMET(ECH43A_##var1##_DP_gry)}; \
};
