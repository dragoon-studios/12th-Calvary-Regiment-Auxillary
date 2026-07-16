class zen_context_menu_actions {
    class ADDON {
        displayName = "[12th] Zeus Helpers";
        icon = ""; // icontodo
        statement = "";
        condition = "true";
        priority = 1000;

        class initArsenal {
            displayName = "Make Arsenal";
            icon = "";
            statement = "";
            condition = "(_hoveredEntity isEqualType objNull) && {alive _hoveredEntity}";

            class UNSC {
                displayName = "UNSC";
                icon = "";
                statement = QUOTE([ARR_2(QQGVAR(initArsenal),[ARR_2(_hoveredEntity,""UNSC"")])] call CBA_fnc_serverEvent);
                condition = "true";
            };
            class Command {
                displayName = "Command";
                icon = "";
                statement = QUOTE([ARR_2(QQGVAR(initArsenal),[ARR_2(_hoveredEntity,""Command"")])] call CBA_fnc_serverEvent);
                condition = "true";
            };
        };
    };
};
