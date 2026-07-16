class GVAR(Nomad): FCF_Nomad
{
    displayName = "Nomad";
    scope = 2;
    scopeCurator = 2;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(mongoose): TCP_B_UNSC_A_M274R
{
    displayName = "Mongoose";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"\TCP\Soft\M274R\data\camo\woodland\M274R_Ext_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Frame_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_Wheels_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Addons_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_DecalSheet_CA.paa"};
};
class GVAR(warthog): TCP_B_UNSC_A_M12A
{
    displayName = "Warthog";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa"};
    class TextureSources{
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};
class GVAR(warthog_m41): TCP_B_UNSC_MC_M12A_LAAG_M41
{
    displayName = "Warthog MG";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\static\M41_LAAG\data\camo\woodland\M41_LAAG_01_CO.paa","\TCP\static\M41_LAAG\data\camo\black\M41_LAAG_DecalSheet_CA.paa"};
    class TextureSources{
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\static\M41_LAAG\data\camo\woodland\M41_LAAG_01_CO.paa","\TCP\static\M41_LAAG\data\camo\black\M41_LAAG_DecalSheet_CA.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};
class GVAR(warthog_troop): TCP_B_UNSC_MC_M831A
{
    displayName = "Warthog Troop Transport";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\Soft\M12A\data\camo\woodland\M12A_M831_CO.paa"};
    class TextureSources{
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\Soft\M12A\data\camo\woodland\M12A_M831_CO.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};
class GVAR(warthog_m68a): TCP_B_UNSC_MC_M12A_ALIM_M68A
{
    displayName = "Warthog M68A";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\static\M68A_ALIM\data\camo\woodland\M68A_ALIM_01_CO.paa","\TCP\static\M68A_ALIM\data\camo\woodland\M68A_ALIM_Stand_co.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_MFD_CO.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_Glass_CA.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_DecalSheet_CA.paa"};
    class TextureSources{
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\static\M68A_ALIM\data\camo\woodland\M68A_ALIM_01_CO.paa","\TCP\static\M68A_ALIM\data\camo\woodland\M68A_ALIM_Stand_co.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_MFD_CO.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_Glass_CA.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_DecalSheet_CA.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};
class GVAR(warthog_m68b): TCP_B_UNSC_MC_M12A_ALIM_M68B
{
    displayName = "Warthog M68B";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\static\M68B_ALIM\data\camo\woodland\M68B_ALIM_01_CO.paa","\TCP\static\M68A_ALIM\data\camo\woodland\M68A_ALIM_Stand_co.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_MFD_CO.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_Glass_CA.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_DecalSheet_CA.paa"};
    class TextureSources{
        class URF {
            displayName = "URF";
            author = AUTHOR;
            textures[] = {"\TCP\Soft\M12A\data\camo\woodland\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\static\M68B_ALIM\data\camo\woodland\M68B_ALIM_01_CO.paa","\TCP\static\M68A_ALIM\data\camo\woodland\M68A_ALIM_Stand_co.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_MFD_CO.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_Glass_CA.paa","\TCP\static\M68A_ALIM\data\camo\default\M68A_ALIM_DecalSheet_CA.paa"};
            factions[] = {QEGVAR(faction,urf)};
        };
    };
};

class GVAR(mule): OPTRE_m1015_mule_ins
{
    displayName = "M1015 Mule";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(mule_ammo): OPTRE_m1015_mule_ammo_ins
{
    displayName = "M1015 Mule (Ammo)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(mule_cover): OPTRE_m1015_mule_cover_ins
{
    displayName = "M1015 Mule (Covered)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(mule_fuel): OPTRE_m1015_mule_fuel_ins
{
    displayName = "M1015 Mule (Fuel)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(mule_medical): OPTRE_m1015_mule_medical_ins
{
    displayName = "M1015 Mule (Medical)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(mule_repair): OPTRE_m1015_mule_repair_ins
{
    displayName = "M1015 Mule (Repair)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
};
class GVAR(ravager): DMNS_RVGR14_FAV
{
    displayName = "Ravager";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"Foundries\DMNS_Soft\Ravager_Hog\Data\Body_Insurgent_co.paa"};
};
class GVAR(ravager_armed): DMNS_RVGR14_LRV_Armed
{
    displayName = "Ravager (Armed)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,Transports);
    crew = QGUNIT(rifleman);
    hiddenSelectionsTextures[] = {"Foundries\DMNS_Soft\Ravager_Hog\Data\Body_Insurgent_co.paa","Foundries\DMNS_Soft\Ravager_Hog\Data\Gunner_Seat_Insurgent_co.paa"};
};
class GVAR(mule_mlr): OPTRE_m1015_mule_mlr_ins
{
    displayName = "M1015 Mule (MLR)";
    scope = 2;
    scopeCurator = 2;
    side = 0;
    author = AUTHOR;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,arty);
    crew = QGUNIT(rifleman);
};
