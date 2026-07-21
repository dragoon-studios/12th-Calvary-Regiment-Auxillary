class Infantry {
	name = "Infantry";
    class GVAR(RifleSquad_O)
    {
        name = "Rifle Squad";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_SQUAD(rifleman,rifleman,enforcer,rifleman,oppressor,specialist,raider,gunslinger,stalker)
    };
    class GVAR(AssaultSquad_O)
    {
        name = "Assault Squad";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_SQUAD(rifleman,rifleman,specialist,specialist,oppressor,specialist,specialist,gunslinger,stalker)
    };
    class GVAR(AssaultTeam_O)
    {
        name = "Assault Team";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_4TEAM(rifleman,rifleman,specialist,rifleman)
    };
    class GVAR(specialistTeam_O)
    {
        name = "Anti-Tank Team";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_4TEAM(rifleman,rifleman,specialist,gunslinger)
    };
    class GVAR(ScoutTeam_O)
    {
        name = "Scout Team";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_4TEAM(rifleman,gunslinger,stalker,oppressor)
    };
    class GVAR(SniperTeam_O)
    {
        name = "Sniper Team";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_2TEAM(rifleman,stalker)
    };
    class GVAR(gunslingerTeam_O)
    {
        name = "Gunslinger Team";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_2TEAM(rifleman,gunslinger)
    };
    class GVAR(WeaponsTeam_O)
    {
        name = "Weapons Team";
        side = 0;
        faction = QEGVAR(faction,rangerbrotherhood);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_OPFOR_SQUAD(rifleman,specialist,raider,gunslinger,specialist,stalker,grenadier,rifleman,oppressor)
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
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(offroad_lmg);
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
            vehicle = QGUNIT(raider);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
    };
    class GVAR(MotInf_specialist)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInf_specialist0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(offroad_at);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(raider);
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 0;
            vehicle = QGUNIT(raider);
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
    class GVAR(MotInf_Reinforce)
    {
        name = "$STR_A3_CfgGroups_West_BLU_F_Motorized_BUS_MotInf_Reinforce0";
        side = 0;
        faction = "OPF_F";
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_motor_inf.paa";
        class Unit0
        {
            side = 0;
            vehicle = QGVAR(trakker);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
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
            vehicle = QGVAR(raider);
            rank = "CORPORAL";
            position[] = {5,-4,0};
        };
        class Unit4
        {
            side = 0;
            vehicle = QGUNIT(gunslinger);
            rank = "PRIVATE";
            position[] = {5,-6,0};
        };
        class Unit5
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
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
            vehicle = QGUNIT(oppressor);
            rank = "PRIVATE";
            position[] = {-5,-8,0};
        };
        class Unit8
        {
            side = 0;
            vehicle = QGUNIT(oppressor);
            rank = "PRIVATE";
            position[] = {-5,-10,0};
        };
        class Unit9
        {
            side = 0;
            vehicle = QGUNIT(rifleman);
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
            vehicle = QGVAR(rifleman);
            rank = "PRIVATE";
            position[] = {-5,-4,0};
        };
        class Unit12
        {
            side = 0;
            vehicle = QGVAR(raider);
            rank = "PRIVATE";
            position[] = {-5,-6,0};
        };
    };
};
