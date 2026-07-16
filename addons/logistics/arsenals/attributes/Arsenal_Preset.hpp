class GVAR(Arsenal_Preset) {
    property = QGVAR(Arsenal_Preset);
    control = "combo";
    displayName = "Arsenal Selection:";
    tooltip = "Removes all items from this container and replaces them with a Arsenal for the selected group.";
    expression = QUOTE(if (_value > 0) then {[ARR_2(_this,_value)] call FUNC(initArsenal);});
    typeName = "NUMBER";
    condition = "1 - objectControllable";
    defaultValue = 0;

    class Values {
        class None {
            name = "None";
            value = 0;
        };

		class UNSC {
            name = "UNSC";
            value = 1;
        };

		class Command {
            name = "Command";
            value = 2;
        };

    };
};
