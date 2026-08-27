class Infantry_U {
	name = "Infantry (Urban)";
    class GVAR(RifleSquad_U)
    {
        name = "Rifle Squad";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_u,rifleman_u,autorifleman_u,rifleman_u,medic_u,at_u,breacher_u,expspecialist_u,marksman_u)
    };
    class GVAR(AssaultSquad_U)
    {
        name = "Assault Squad";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_u,rifleman_u,at_u,at_u,medic_u,at_u,at_u,expspecialist_u,marksman_u)
    };
    class GVAR(AssaultTeam_U)
    {
        name = "Assault Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_u,rifleman_u,at_u,rifleman_u)
    };
    class GVAR(specialistTeam_U)
    {
        name = "Anti-Tank Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_u,rifleman_u,at_u,expspecialist_u)
    };
    class GVAR(ScoutTeam_U)
    {
        name = "Scout Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_u,expspecialist_u,marksman_u,medic_u)
    };
    class GVAR(SniperTeam_U)
    {
        name = "Sniper Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_2TEAM(rifleman_u,marksman_u)
    };
    class GVAR(WeaponsTeam_U)
    {
        name = "Weapons Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_u,at_u,breacher_u,expspecialist_u,at_u,marksman_u,grenadier_u,rifleman_u,medic_u)
    };
};