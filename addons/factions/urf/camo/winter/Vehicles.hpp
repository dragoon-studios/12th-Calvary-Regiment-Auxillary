class GVAR(bison_w): GVAR(bison)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    textureList[] = {"Winter",0.5,"Winter2",0.5,"Winter3",0.5,"Winter4",0.5};
    crew = QGUNIT(rifleman_w);
};
class GVAR(bison_unarmed_w): GVAR(bison_unarmed)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    textureList[] = {"Winter",0.5,"Winter2",0.5,"Winter3",0.5,"Winter4",0.5};
    crew = QGUNIT(rifleman_w);
};
class GVAR(bison_mgs_w): GVAR(bison_mgs)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    textureList[] = {"Winter",0.5,"Winter2",0.5,"Winter3",0.5,"Winter4",0.5};
    crew = QGUNIT(rifleman_w);
};
class GVAR(oryx_w): GVAR(oryx)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    textureList[] = {"Winter",0.5,"Winter2",0.5};
    crew = QGUNIT(rifleman_w);
};
class GVAR(oryx_mgs_w): GVAR(oryx_mgs)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    textureList[] = {"Winter",0.5,"Winter2",0.5};
    crew = QGUNIT(rifleman_w);
};
class GVAR(Bullfrog_w): GVAR(Bullfrog)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {QPATHTOF(data\camos\winter\vehicles\tkeapc.paa)};
};
class GVAR(Bullfrog_ifv_w): GVAR(Bullfrog_ifv)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {QPATHTOF(data\camos\winter\vehicles\tkeapc.paa),"TKE_Unit_Groups\Textures\MDAPCTurrets_Snow_CO.paa"};
};
class GVAR(Bullfrog_mgs_w): GVAR(Bullfrog_mgs)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {QPATHTOF(data\camos\winter\vehicles\tkeapc.paa),"TKE_Unit_Groups\Textures\MDAPCATTurret_Snow_CO.paa"};
};
class GVAR(Bullfrog_aa_w): GVAR(Bullfrog_aa)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {QPATHTOF(data\camos\winter\vehicles\tkeapc.paa),"TKE_Unit_Groups\Textures\MDAPCAA_Turret_Snow_CO.paa"};
};
class GVAR(scorpion_w): GVAR(scorpion)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\camos\winter\vehicles\Scorp_base_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_tur_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\det_3_ins_co.paa),
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa",
        QPATHTOF(data\camos\winter\vehicles\Scorp_net_ins_ca.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_net_ins_ca.paa),
        QPATHTOF(data\camos\winter\vehicles\mine_roller_ins_co.paa)
    };
};
class GVAR(scorpion_mg_w): GVAR(scorpion_mg)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\camos\winter\vehicles\Scorp_base_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_tur_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\det_3_ins_co.paa),
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa",
        QPATHTOF(data\camos\winter\vehicles\Scorp_net_ins_ca.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_net_ins_ca.paa),
        QPATHTOF(data\camos\winter\vehicles\mine_roller_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_mg_ins_co.paa)
    };
};
class GVAR(scorpion_eng_w): GVAR(scorpion_eng)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\camos\winter\vehicles\Scorp_base_ins_co.paa),
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa",
        QPATHTOF(data\camos\winter\vehicles\Scorp_mg_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_net_ins_ca.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_crane_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_shove_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\mine_roller_ins_co.paa)
    };
};
class GVAR(scorpion_arty_w): GVAR(scorpion_arty)
{
    faction = QEGVAR(faction,urf_winter);
    editorCategory = QEGVAR(edcat,urf_winter);
    crew = QGUNIT(rifleman_w);
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\camos\winter\vehicles\Scorp_base_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_art_ins_co.paa),
        QPATHTOF(data\camos\winter\vehicles\Scorp_net_ins_ca.paa),
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\scorp_art_camo_ca.paa",
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\ins\Scorp_insdecals_ca.paa",
        QPATHTOF(data\camos\winter\vehicles\Scorp_mg_ins_co.paa),
        "OPTRE_Vehicles_Tracked\Scorpion\data\texture\det_1_lopo_co.paa",
        QPATHTOF(data\camos\winter\vehicles\det_3_ins_co.paa)
    };
};
