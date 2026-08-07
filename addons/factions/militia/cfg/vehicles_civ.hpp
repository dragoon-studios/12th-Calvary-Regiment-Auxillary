class cra_vehicles_pickup_civ;
class GVAR(pickup): cra_vehicles_pickup_civ
{
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,militia);
    crew = QGUNIT(smg_civ);
    editorSubcategory = QGVAR(vehicles_civ);
};
class OPTRE_M12_CIV;
class GVAR(m12): OPTRE_M12_CIV
{
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,militia);
    crew = QGUNIT(smg_civ);
    editorSubcategory = QGVAR(vehicles_civ);
};
class OPTRE_M12_VBIED;
class GVAR(m12_vbied): OPTRE_M12_VBIED
{
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,militia);
    crew = QGUNIT(smg_civ);
    editorSubcategory = QGVAR(vehicles_civ);
    displayName = "AMG Hog (VBIED)";
    class EventHandlers: DefaultEventHandlers
    {
        init = "if (local (_this select 0)) then {[(_this select 0), """", [], false] call bis_fnc_initVehicle;};";
    };
    textureList[] = {"colorgold",1,"colorstripe",1,"colorblue",1,"colorgrey",1,"colorred",1};
    class textureSources
    {
        class colorgold
        {
            displayName = "Gold";
            author = "Article 2 Studios";
            textures[] = {"\OPTRE_Vehicles\Warthog\data\gen_warthog_up_ylw_civ_co.paa","\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa","\OPTRE_Vehicles\Warthog\data\decals_ca.paa","\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"};
            factions[] = {QEGVAR(faction,militia)};
        };
        class colorstripe
        {
            displayName = "Striped";
            author = "Article 2 Studios";
            textures[] = {"\OPTRE_Vehicles\Warthog\data\gen_warthog_up_ylwBlk_civ_co.paa","\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa","\OPTRE_Vehicles\Warthog\data\decals_ca.paa","\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"};
            factions[] = {QEGVAR(faction,militia)};
        };
        class colorblue
        {
            displayName = "Blue";
            author = "Article 2 Studios";
            textures[] = {"\OPTRE_Vehicles\Warthog\data\gen_warthog_up_blue_civ_co.paa","\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa","\OPTRE_Vehicles\Warthog\data\decals_ca.paa","\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"};
            factions[] = {QEGVAR(faction,militia)};
        };
        class colorgrey
        {
            displayName = "Grey";
            author = "Article 2 Studios";
            textures[] = {"\OPTRE_Vehicles\Warthog\data\gen_warthog_up_gry_civ_co.paa","\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa","\OPTRE_Vehicles\Warthog\data\decals_ca.paa","\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"};
            factions[] = {QEGVAR(faction,militia)};
        };
        class colorred
        {
            displayName = "Red";
            author = "Article 2 Studios";
            textures[] = {"\OPTRE_Vehicles\Warthog\data\gen_warthog_up_red_civ_co.paa","\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa","\OPTRE_Vehicles\Warthog\data\decals_ca.paa","\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"};
            factions[] = {QEGVAR(faction,militia)};
        };
    };
};
