class Infantry {
	name = "Infantry";
    class GVAR(RifleSquad_O)
    {
        name = "Rifle Squad";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(squadleader,rifleman,radio,grenadier,medic,autorifleman,lightat,marksman,sniper)
    };
    class GVAR(AssaultSquad_O)
    {
        name = "Assault Squad";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(squadleader,rifleman,autorifleman,grenadier,medic,autorifleman,at,marksman,sniper)
    };
    class GVAR(AssaultTeam_O)
    {
        name = "Assault Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,rifleman,autorifleman,grenadier)
    };
    class GVAR(AATeam_O)
    {
        name = "Anti-Air Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,rifleman,aa,marksman)
    };
    class GVAR(ATTeam_O)
    {
        name = "Anti-Tank Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,rifleman,at,marksman)
    };
    class GVAR(ScoutTeam_O)
    {
        name = "Scout Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,marksman,sniper,medic)
    };
    class GVAR(SniperTeam_O)
    {
        name = "Sniper Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_2TEAM(squadleader,sniper)
    };
    class GVAR(MarksmanTeam_O)
    {
        name = "Marksman Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_2TEAM(squadleader,marksman)
    };
    class GVAR(CombatLifesaverTeam_O)
    {
        name = "Combat Lifesaver Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,medic,rifleman,autorifleman)
    };
    class GVAR(EngineerTeam_O)
    {
        name = "Engineer Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,engineer,rifleman,autorifleman)
    };
    class GVAR(WeaponsTeam_O)
    {
        name = "Weapons Team";
        side = 0;
        faction = QEGVAR(faction,urf);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(squadleader,autorifleman,lightat,marksman,at,aa,grenadier,rifleman,medic)
    };
};
class Motorized_MTP
{
    name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP0";
    class GVAR(MotInf_Team)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInfTeam0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(ravager_armed);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
    };
    class GVAR(MotInf_AT)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_AT0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(warthog_troop);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_AA)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_AA0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(warthog_troop);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(lightaa);
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(lightaa);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_MGTeam)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_MGTeam0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(warthog_troop);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(autorifleman);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(autorifleman);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_GMGTeam)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_GMGTeam0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(warthog_troop);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(grenadier);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(engineer);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    // class GVAR(MotInf_MortTeam)
    // {
    //     name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_MortTeam0";
    //     side = 0;
    //     faction = "OPF_F";
    //     icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
    //     class Unit0
    //     {
    //         side = 0;
    //         vehicle = QGVAR(warthog_troop);
    //         rank = "SERGEANT";
    //         position[] = {0,0,0};
    //     };
    //     class Unit1
    //     {
    //         side = 0;
    //         vehicle = QGUNIT(squadleader);
    //         rank = "SERGEANT";
    //         position[] = {5,-5,0};
    //     };
    //     class Unit2
    //     {
    //         side = 0;
    //         vehicle = "O_support_Mort_F";
    //         rank = "CORPORAL";
    //         position[] = {-5,-5,0};
    //     };
    //     class Unit3
    //     {
    //         side = 0;
    //         vehicle = "O_support_AMort_F";
    //         rank = "PRIVATE";
    //         position[] = {0,-10,0};
    //     };
    // };
    class GVAR(MotInf_Reinforce)
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Motorized_BUS_MotInf_Reinforce0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(mule);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,0,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {5,-2,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGVAR(lightat);
            rank = "CORPORAL";
            position[] = {5,-4,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(marksman);
            rank = "PRIVATE";
            position[] = {5,-6,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-8,0};
        };
        class Unit6
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {5,-10,0};
        };
        class Unit7
        {
            side = 0;
            vehicle = QGUNIT(medic);
            rank = "PRIVATE";
            position[] = {-5,-8,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(medic);
            rank = "PRIVATE";
            position[] = {-5,-10,0};
        };
        class Unit9
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {-5,0,0};
        };
        class Unit10
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {-5,-2,0};
        };
        class Unit11
        {
            side = 0;
            vehicle = QGVAR(grenadier);
            rank = "PRIVATE";
            position[] = {-5,-4,0};
        };
        class Unit12
        {
            side = 0;
            vehicle = QGVAR(lightat);
            rank = "PRIVATE";
            position[] = {-5,-6,0};
        };
    };
};
class Mechanized
{
    name = "$STR_A3_CfgGroups_West_BLU_F_Mechanized0";
    class GVAR(MechInfSquad)
    {
        name = "$STR_A3_cfggroups_West_BLU_F_Mechanized_BUS_MechInfSquad0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(bison_mgs);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "CORPORAL";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(marksman);
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {15,-15,0};
        };
        class Unit6
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {-15,-15,0};
        };
        class Unit7
        {
            side = 0;
            vehicle = QGUNIT(medic);
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(medic);
            rank = "PRIVATE";
            position[] = {-20,-20,0};
        };
    };
    class OIA_MechInf_AT
    {
        name = "$STR_A3_cfggroups_West_BLU_F_Mechanized_BUS_MechInf_AT0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(bison);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(lightat);
            rank = "SERGEANT";
            position[] = {15,-15,0};
        };
        class Unit6
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "CORPORAL";
            position[] = {-15,-15,0};
        };
        class Unit7
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "PRIVATE";
            position[] = {-20,-20,0};
        };
    };
    class GVAR(MechInf_AA)
    {
        name = "$STR_A3_cfggroups_West_BLU_F_Mechanized_BUS_MechInf_AA0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(bison);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(lightaa);
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(lightaa);
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(lightaa);
            rank = "SERGEANT";
            position[] = {15,-15,0};
        };
        class Unit6
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "CORPORAL";
            position[] = {-15,-15,0};
        };
        class Unit7
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(aa);
            rank = "PRIVATE";
            position[] = {-20,-20,0};
        };
    };
    class GVAR(MechInf_Support)
    {
        name = "$STR_A3_cfggroups_West_BLU_F_Mechanized_BUS_MechInf_Support0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(oryx);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(squadleader);
            rank = "SERGEANT";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(engineer);
            rank = "CORPORAL";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(engineer);
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(medic);
            rank = "PRIVATE";
            position[] = {15,-15,0};
        };
        class Unit6
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
            position[] = {-15,-15,0};
        };
        class Unit7
        {
            side = 0;
            vehicle = QGUNIT(grenadier);
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(medic);
            rank = "PRIVATE";
            position[] = {-20,-20,0};
        };
    };
};
class Armored
{
    name = "$STR_A3_CfgGroups_West_BLU_F_Armored0";
    class OIA_TankPlatoon
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Armored_BUS_TankPlatoon0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_armor.paa";
        class Unit0
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_s";
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "SERGEANT";
            position[] = {10,-10,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "SERGEANT";
            position[] = {-10,-10,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "CORPORAL";
            position[] = {20,-20,0};
        };
    };
    class OIA_TankPlatoon_AA
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Armored_BUS_TankPlatoon_AA0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_armor.paa";
        class Unit0
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = "cra_factions_urf_sundevil";
            rank = "SERGEANT";
            position[] = {10,-10,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "SERGEANT";
            position[] = {-10,-10,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = "cra_factions_urf_sundevil";
            rank = "CORPORAL";
            position[] = {20,-20,0};
        };
    };
    class OIA_TankSection
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Armored_BUS_TankSection0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_armor.paa";
        class Unit0
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = "cra_factions_urf_scorpion_mg";
            rank = "SERGEANT";
            position[] = {10,-10,0};
        };
    };
    class OIA_SPGPlatoon_Scorcher
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Armored_BUS_SPGPlatoon_Scorcher0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_art.paa";
        class Unit0
        {
            side = 0;
            vehicle = "O_MBT_02_arty_F";
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = "O_MBT_02_arty_F";
            rank = "SERGEANT";
            position[] = {10,-10,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = "O_MBT_02_arty_F";
            rank = "SERGEANT";
            position[] = {-10,-10,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = "O_MBT_02_arty_F";
            rank = "CORPORAL";
            position[] = {20,-20,0};
        };
    };
    class OIA_SPGSection_Scorcher
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Armored_BUS_SPGSection_Scorcher0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\data\map\markers\nato\o_art.paa";
        class Unit0
        {
            side = 0;
            vehicle = "O_MBT_02_arty_F";
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = "O_MBT_02_arty_F";
            rank = "SERGEANT";
            position[] = {10,-10,0};
        };
    };
};
