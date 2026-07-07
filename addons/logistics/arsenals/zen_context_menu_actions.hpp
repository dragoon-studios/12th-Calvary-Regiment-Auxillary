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
            statement = QUOTE([ARR_1(_hoveredEntity)] call CBA_fnc_serverEvent);
            condition = "(_hoveredEntity isEqualType objNull) && {alive _hoveredEntity}";
        };
    };
};
