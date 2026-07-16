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
                    displayName = "Permissions";
                    condition = "true";
                    statement = "";
                    showDisabled = 1;
                    insertChildren = QUOTE([ARR_2(_target,_player)] call FUNC(insertArmouryActions));
                };
            };
        };
    };
    class GVAR(locker_unsc): GVAR(locker_base)
    {
        scope = 2;
        scopeCurator = 2;
        author = AUTHOR;
        displayName = "[12th] UNSC Arsenal";

        editorSubcategory = QEGVAR(edsubcat,arsenal);
        GVAR(preset) = "UNSC";
        GVAR(type) = ARMOURY_TYPE_UNSC;

        class EventHandlers: DefaultEventhandlers {
            init = QUOTE(_this call FUNC(objectInit));
        };
    };
    class GVAR(locker_command): GVAR(locker_base)
    {
        scope = 2;
        scopeCurator = 2;
        author = AUTHOR;
        displayName = "[12th] Command Arsenal";

        editorSubcategory = QEGVAR(edsubcat,arsenal);
        GVAR(preset) = "Command";
        GVAR(type) = ARMOURY_TYPE_COMMAND;

        class EventHandlers: DefaultEventhandlers {
            init = QUOTE(_this call FUNC(objectInit));
        };
    };
};
