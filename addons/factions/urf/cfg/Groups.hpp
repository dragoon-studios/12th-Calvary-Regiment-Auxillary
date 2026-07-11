class Infantry {
	name = "Infantry";
    class GVAR(RifleSquad_O)
    {
        name = "Rifle Squad";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(squadleader,rifleman,radio,grenadier,medic,autorifleman,lightat,marksman,sniper)
    };
    class GVAR(AssaultSquad_O)
    {
        name = "Assault Squad";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(squadleader,rifleman,autorifleman,grenadier,medic,autorifleman,at,marksman,sniper)
    };
    class GVAR(AssaultTeam_O)
    {
        name = "Assault Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,rifleman,autorifleman,grenadier)
    };
    class GVAR(AATeam_O)
    {
        name = "Anti-Air Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,rifleman,aa,marksman)
    };
    class GVAR(ATTeam_O)
    {
        name = "Anti-Tank Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,rifleman,at,marksman)
    };
    class GVAR(ScoutTeam_O)
    {
        name = "Scout Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,marksman,sniper,medic)
    };
    class GVAR(SniperTeam_O)
    {
        name = "Sniper Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_2TEAM(squadleader,sniper)
    };
    class GVAR(MarksmanTeam_O)
    {
        name = "Marksman Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_2TEAM(squadleader,marksman)
    };
    class GVAR(CombatLifesaverTeam_O)
    {
        name = "Combat Lifesaver Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,medic,rifleman,autorifleman)
    };
    class GVAR(EngineerTeam_O)
    {
        name = "Engineer Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_4TEAM(squadleader,engineer,rifleman,autorifleman)
    };
    class GVAR(WeaponsTeam_O)
    {
        name = "Weapons Team";
        side = 0;
        faction = QUOTE(ADDON);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
        MACRO_OPFOR_SQUAD(squadleader,autorifleman,lightat,marksman,at,aa,grenadier,rifleman,medic)
    };
};
