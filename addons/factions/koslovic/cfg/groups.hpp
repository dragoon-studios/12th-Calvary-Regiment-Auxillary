class Infantry {
	name = "Infantry";
    class GVAR(RifleSquad_O)
    {
        name = "Rifle Squad";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(teamleader_w,rifleman_w,autorifleman_w,rifleman_w,medic_w,at_w,breacher_w,expspecialist_w,marksman_w)
    };
    class GVAR(AssaultSquad_O)
    {
        name = "Assault Squad";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(teamleader_w,rifleman_w,at_w,at_w,medic_w,at_w,at_w,expspecialist_w,marksman_w)
    };
    class GVAR(AssaultTeam_O)
    {
        name = "Assault Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_w,rifleman_w,at_w,rifleman_w)
    };
    class GVAR(specialistTeam_O)
    {
        name = "Anti-Tank Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_w,rifleman_w,at_w,expspecialist_w)
    };
    class GVAR(ScoutTeam_O)
    {
        name = "Scout Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_w,expspecialist_w,marksman_w,medic_w)
    };
    class GVAR(SniperTeam_O)
    {
        name = "Sniper Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_2TEAM(rifleman_w,marksman_w)
    };
    class GVAR(WeaponsTeam_O)
    {
        name = "Weapons Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_w,at_w,breacher_w,expspecialist_w,at_w,marksman_w,grenadier_w,rifleman_w,medic_w)
    };
};
class Motorized_MTP
{
    name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP0";
    class GVAR(MotInf_Team)
    {
        name = "$STR_A3_cfggroups_East_OPF_F_Motorized_MTP_OIA_MotInfTeam0";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_motor_inf.paa";
        class Unit0
        {
            side = 2;
            vehicle = QGVAR(pickupA);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "CORPORAL";
            position[] = {-5,-5,0};
        };
        class Unit2
        {
            side = 2;
            vehicle = QGUNIT(breacher_w);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
    };
    class GVAR(MotInf_specialist)
    {
        name = "Motorized HMG Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_motor_inf.paa";
        class Unit0
        {
            side = 2;
            vehicle = QGVAR(pickupA);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 2;
            vehicle = QGUNIT(breacher_w);
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = 2;
            vehicle = QGUNIT(breacher_w);
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "PRIVATE";
            position[] = {0,-10,0};
        };
    };
    class GVAR(MotInf_Reinforce)
    {
        name = "Motorized Reinforcements Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_motor_inf.paa";
        class Unit0
        {
            side = 2;
            vehicle = QGVAR(vanAmb);
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "SERGEANT";
            position[] = {5,0,0};
        };
        class Unit2
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "PRIVATE";
            position[] = {5,-2,0};
        };
        class Unit3
        {
            side = 2;
            vehicle = QGUNIT(breacher_w);
            rank = "CORPORAL";
            position[] = {5,-4,0};
        };
        class Unit4
        {
            side = 2;
            vehicle = QGUNIT(expspecialist_w);
            rank = "PRIVATE";
            position[] = {5,-6,0};
        };
        class Unit5
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "SERGEANT";
            position[] = {5,-8,0};
        };
        class Unit6
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "CORPORAL";
            position[] = {5,-10,0};
        };
        class Unit7
        {
            side = 2;
            vehicle = QGUNIT(medic_w);
            rank = "PRIVATE";
            position[] = {-5,-8,0};
        };
        class Unit8
        {
            side = 2;
            vehicle = QGUNIT(medic_w);
            rank = "PRIVATE";
            position[] = {-5,-10,0};
        };
        class Unit9
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "SERGEANT";
            position[] = {-5,0,0};
        };
        class Unit10
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "CORPORAL";
            position[] = {-5,-2,0};
        };
        class Unit11
        {
            side = 2;
            vehicle = QGUNIT(rifleman_w);
            rank = "PRIVATE";
            position[] = {-5,-4,0};
        };
        class Unit12
        {
            side = 2;
            vehicle = QGUNIT(breacher_w);
            rank = "PRIVATE";
            position[] = {-5,-6,0};
        };
    };
};
