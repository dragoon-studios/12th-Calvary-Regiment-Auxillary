class GVAR(Arsenal_Preset) {
    property = QGVAR(Arsenal_Preset);
    control = "combo";
    displayName = "Arsenal Selection:";
    tooltip = "Removes all items from this container and replaces them with a Arsenal for the selected group.";
    expression = QUOTE(if (_value > 0) then {[ARR_1(_this)] call FUNC(initArsenal);});
    typeName = "NUMBER";
    condition = "1";
    defaultValue = 0;

    class Values {
        class None {
            name = "None";
            value = 0;
        };

		class Basic {
            name = "Basic";
            value = 1;
        };
    };
};
