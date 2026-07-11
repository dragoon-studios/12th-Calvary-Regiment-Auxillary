class CfgVehicles {
	class Car_F;
	class DMNS_M511_Springbok_base: Car_F {
		class Turrets;
		class AnimationSources;
	};
	class DMNS_M511_Springbok_IFV: DMNS_M511_Springbok_base {
		class Turrets: Turrets {
			class MainTurret;
            class CommandersTurret;
		};

	};
	class GVAR(ifv): DMNS_M511_Springbok_IFV {
		scope = 2;
		scopeCurator = 2;
		displayName = "Springbok IFV-A";
		faction = QEGVAR(faction,cra);
		editorsubcategory = QEGVAR(edsubcat,apc);
		class AnimationSources: AnimationSources {
			class codrivermuzzleflashrotation
			{
				source = "reload";
				weapon = QGVAR(30mm);
			};
			class Missiles2_revolving
			{
				source = "revolving";
				weapon = QGVAR(ATGM);
			};

		};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				weapons[] = {QGVAR(30mm), QGVAR(ATGM),QGVAR(coax)};
				magazines[] = {
					QGVAR(MP),
					QGVAR(AP),
					QGVAR(MP),
					QGVAR(AP),
					QGVAR(ATGM),
					QGVAR(ATGM),
					QGVAR(ATGM),
					QGVAR(coax),
					QGVAR(coax),
					QGVAR(coax),
					QGVAR(coax)
				};
			};
			class CommandersTurret: CommandersTurret {
			};
		};
	};
};
