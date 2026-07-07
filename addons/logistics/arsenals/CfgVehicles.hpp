class CfgVehicles {
    class Land_TCP_WeaponCrate_01_Woodland_Basic_Army;
    class GVAR(locker_base): Land_TCP_WeaponCrate_01_Woodland_Basic_Army
    {
        scope = 1;
        author = AUTHOR;
        editorCategory = QEGVAR(edcat,props);
        class ACE_Actions {
            class ACE_MainActions {
                displayName = "Workbench";
                condition = "true";
                position = "[0.0, 0.50, 0.7]";
                distance = 15;

                class GVAR(armoury) {
                    displayName = "Roles";
                    condition = "true";
                    statement = "";
                    showDisabled = 1;
                    insertChildren = QUOTE([ARR_2(_target,_player)] call FUNC(insertArmouryActions));
                };
            };
        };
    };
    class GVAR(locker_basic): GVAR(locker_base)
    {
        scope = 2;
        scopeCurator = 2;
        author = AUTHOR;
        displayName = "[12th] Arsenal";

        editorSubcategory = QEGVAR(edsubcat,arsenal);
        GVAR(preset) = "Basic";
        GVAR(type) = ARMOURY_TYPE_BASIC;

        class EventHandlers: DefaultEventhandlers {
            init = QUOTE([(_this select 0)] call FUNC(postInit); [(_this select 0)] call FUNC(setArmoury));
        };
    };
};
