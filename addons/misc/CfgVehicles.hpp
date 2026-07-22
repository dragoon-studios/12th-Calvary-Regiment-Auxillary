class CfgVehicles{
    class NonStrategic;
    class ReammoBox_F;
    class GVAR(craig): ReammoBox_F {
        scope = 2;
        scopecurator = 2;
        author = AUTHOR;
        displayName = "Craig";

        model = QPATHTOF(craig\craig.p3d);
        hiddenSelections[] = {"camo","camo2"};
        hiddenSelectionsTextures[] = {QPATHTOF(craig\camo.paa),QPATHTOF(craig\camo2.paa)};

		vehicleClass = "Cargo";
        slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1"};
        simulation = "thingX";
        editorCategory = QEGVAR(edcat,Props);
        editorSubcategory = QEGVAR(edsubcat,misc);
        maximumLoad = 20;
        ace_cargo_canLoad = 1;
        ace_cargo_hasCargo = 1;
        ace_cargo_size = 3;
        ace_cargo_space = 2;
        ace_dragging_canCarry = 1;
        ace_dragging_canDrag = 1;
        ace_dragging_dragPosition[] = {0,1.4,0};
        ace_interaction_replaceTerrainObject = 1;
        weight = 0;
		class DestructionEffects
		{
			class HouseDestr
			{
				simulation = "destroy";
				type = "DelayedDestructionAmmoBox";
				position = "";
				intensity = 1;
				interval = 1;
				lifeTime = 6;
			};
		};
		class TransportMagazines{};
		class TransportWeapons{};
		class TransportItems{};
    };
    #include "flags\flags.hpp"
    #include "groundholders.hpp"
};
