class Infantry_d {
	name = "Infantry (Desert)";
    class GVAR(RifleSquad_d)
    {
        name = "Rifle Squad";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_d,rifleman_d,autorifleman_d,rifleman_d,medic_d,at_d,breacher_d,expspecialist_d,marksman_d)
    };
    class GVAR(AssaultSquad_d)
    {
        name = "Assault Squad";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_d,rifleman_d,at_d,at_d,medic_d,at_d,at_d,expspecialist_d,marksman_d)
    };
    class GVAR(AssaultTeam_d)
    {
        name = "Assault Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_d,rifleman_d,at_d,rifleman_d)
    };
    class GVAR(specialistTeam_d)
    {
        name = "Anti-Tank Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_d,rifleman_d,at_d,expspecialist_d)
    };
    class GVAR(ScoutTeam_d)
    {
        name = "Scout Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_4TEAM(rifleman_d,expspecialist_d,marksman_d,medic_d)
    };
    class GVAR(SniperTeam_d)
    {
        name = "Sniper Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_2TEAM(rifleman_d,marksman_d)
    };
    class GVAR(WeaponsTeam_d)
    {
        name = "Weapons Team";
        side = 2;
        faction = QEGVAR(faction,koslovic);
        icon = "\A3\ui_f\dspecialista\map\markers\nspecialisto\o_inf.paa";
        MACRO_INDEP_SQUAD(rifleman_d,at_d,breacher_d,expspecialist_d,at_d,marksman_d,grenadier_d,rifleman_d,medic_d)
    };
};