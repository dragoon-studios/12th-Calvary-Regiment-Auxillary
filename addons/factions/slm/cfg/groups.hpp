class Infantry {
	name = "Infantry";
    class GVAR(RifleSquad_O)
    {
        name = "Rifle Squad";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(sql,rifleman,radio,rifleman,medic,LMG,lightat,marksman,sniper)
    };
    class GVAR(AssaultSquad_O)
    {
        name = "Assault Squad";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(sql,rifleman,LMG,LMG,medic,LMG,at,marksman,sniper)
    };
    class GVAR(AssaultTeam_O)
    {
        name = "Assault Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(sql,rifleman,LMG,rifleman)
    };
    class GVAR(ATTeam_O)
    {
        name = "Anti-Tank Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(sql,rifleman,at,marksman)
    };
    class GVAR(ScoutTeam_O)
    {
        name = "Scout Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(sql,marksman,sniper,medic)
    };
    class GVAR(SniperTeam_O)
    {
        name = "Sniper Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_2TEAM(sql,sniper)
    };
    class GVAR(MarksmanTeam_O)
    {
        name = "Marksman Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_2TEAM(sql,marksman)
    };
    class GVAR(CombatLifesaverTeam_O)
    {
        name = "Combat Lifesaver Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(sql,medic,rifleman,LMG)
    };
    class GVAR(railgunTeam_O)
    {
        name = "Railgun Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(sql,railgun,rifleman,LMG)
    };
    class GVAR(WeaponsTeam_O)
    {
        name = "Weapons Team";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(sql,LMG,lightat,marksman,at,aa,grenadier,rifleman,medic)
    };
};
class Motorized_MTP
{
    name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP0";
    class GVAR(MotInf_Team)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInfTeam0";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(warthog_m41);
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
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
    };
    class GVAR(MotInf_AT)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_AT0";
        side = 0;
        faction = QEGVAR(faction,slm);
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
            vehicle = QGUNIT(rifleman);
            rank = "CORPORAL";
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
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_AA)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_AA0";
        side = 0;
        faction = QEGVAR(faction,slm);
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
            vehicle = QGUNIT(AT);
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(AT);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_MGTeam)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_MGTeam0";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(bulldog_mg);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(LMG);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(LMG);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_GMGTeam)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_GMGTeam0";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(bulldog_mg);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(railgun);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_Reinforce)
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Motorized_BUS_MotInf_Reinforce0";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(bulldog_mg);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(rifleman);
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
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {-5,-4,0};
        };
        class Unit12
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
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
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(Bullfrog_ifv);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(rifleman);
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
            vehicle = QGUNIT(sql);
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
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(Bullfrog_mgs);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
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
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {-20,-20,0};
        };
    };
    class GVAR(MechInf_AA)
    {
        name = "$STR_A3_cfggroups_West_BLU_F_Mechanized_BUS_MechInf_AA0";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(Bullfrog_aa);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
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
            vehicle = QGUNIT(AT);
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(AT);
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(AT);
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
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
            rank = "PRIVATE";
            position[] = {-20,-20,0};
        };
    };
    class GVAR(MechInf_Support)
    {
        name = "$STR_A3_cfggroups_West_BLU_F_Mechanized_BUS_MechInf_Support0";
        side = 0;
        faction = QEGVAR(faction,slm);
        icon = "\A3\ui_f\data\map\markers\nato\o_mech_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(Bullfrog);
            rank = "LIEUTENANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(sql);
            rank = "SERGEANT";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(sql);
            rank = "SERGEANT";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 0;
            vehicle = QGUNIT(railgun);
            rank = "CORPORAL";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(railgun);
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
            vehicle = QGUNIT(rifleman);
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

