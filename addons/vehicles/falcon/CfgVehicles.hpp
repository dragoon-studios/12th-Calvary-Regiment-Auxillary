class CfgVehicles{
    class OPTRE_UNSC_falcon_armed_S;
    class GVAR(base): OPTRE_UNSC_falcon_armed_S {
        scope = 2;
        scopeCurator = 2;
        author = AUTHOR;
        displayName = "[12th] UH-144 Falcon";
        faction = QEGVAR(faction,cra);
		cra_vehicles_hasCamos = 1;
		cra_vehicles_canThruster = 1;
        hiddenSelectionsTextures[] = {
            QPATHTOF(data\Falcon_Main_Green.paa),
            QPATHTOF(data\Falcon_Attachments_Green.paa),
            QPATHTOF(data\Falcon_Interior_Black.paa),
            "\optre_vehicles_air\falcon\data\falcon_glass_ca.paa",
            "\optre_vehicles_air\falcon\data\falcon_glass_ca.paa",
            "\optre_vehicles_air\falcon\data\decal\unsc_var1\falcon_decal_ca.paa"
        };
        VEHICLE_INVENTORY_LARGE;
        VEHICLE_CARGO_HELI;
        class ACE_SelfActions {
            class GVAR(crew) {
                displayName = "Active/Deactivate Crew Gunners";
                condition = "true";
                statement = QUOTE([ARR_3(_target,_player,[ARR_2(""TCP_B_UNSC_A_Soldier"",""TCP_B_UNSC_A_Soldier_AR"")])] call cra_vehicles_fnc_crew); // _this: [_target, _player, _actionParams]
                icon = ""; // icontodo
            };
        };
        class TextureSources{
            class Green{
                cra_vehicles_scope = 1;
                author = AUTHOR;
                displayName = "Green";
                factions[] = {QEGVAR(faction,cra)};
                textures[] = {QPATHTOF(data\Falcon_Main_Green.paa),QPATHTOF(data\Falcon_Attachments_Green.paa),QPATHTOF(data\Falcon_Interior_Black.paa)};
            };
            class Brown{
                cra_vehicles_scope = 1;
                author = AUTHOR;
                displayName = "Brown";
                factions[] = {QEGVAR(faction,cra)};
                textures[] = {QPATHTOF(data\Falcon_Main_Brown.paa),QPATHTOF(data\Falcon_Attachments_Brown.paa),QPATHTOF(data\Falcon_Interior_Black.paa)};
            };
            class White{
                cra_vehicles_scope = 1;
                author = AUTHOR;
                displayName = "White";
                factions[] = {QEGVAR(faction,cra)};
                textures[] = {QPATHTOF(data\Falcon_Main_White.paa),QPATHTOF(data\Falcon_Attachments_White.paa),QPATHTOF(data\Falcon_Interior_Black.paa)};
            };
        };
		class UserActions
		{
			class polarize
			{
				userActionID = 50;
				displayName = "<img image='\OPTRE_FunctionsLibrary\vehicle_glass_polarize\icons\polarize.paa' size='2' /> Polarize";
				displayNameDefault = "<img image='\OPTRE_FunctionsLibrary\vehicle_glass_polarize\icons\polarize.paa' size='2.5' />";
				position = "";
				priority = 1.5;
				radius = 1.8;
				animPeriod = 2;
				onlyForplayer = 0;
				showWindow = 1;
				condition = "((this getVariable['OPTRE_Glass_Polarized',0]) == 0) && ((missionNamespace getVariable ['bis_fnc_moduleRemoteControl_unit', player]) isEqualTo (driver this))";
				statement = "[this,'camoGlass','\z\cra\addons\vehicles\falcon\data\polarized\Falcon_Glass_ca.paa','\OPTRE_Vehicles_Air\Falcon\data\Falcon_Glass_ca.paa','\OPTRE_Vehicles_Air\Falcon\data\Polarized\Falcon_Glass_Polarized.rvmat','\OPTRE_Vehicles_Air\Falcon\data\Falcon_Glass.rvmat',0] call OPTRE_fnc_vehicle_glass_toggle_polarize;";
			};
			class depolo: polarize
			{
				userActionID = 51;
				displayName = "<img image='\OPTRE_FunctionsLibrary\vehicle_glass_polarize\icons\depolarize.paa' size='2' /> Depolarize";
				displayNameDefault = "<img image='\OPTRE_FunctionsLibrary\vehicle_glass_polarize\icons\depolarize.paa' size='2.5' />";
				condition = "((this getVariable['OPTRE_Glass_Polarized',0]) == 1) && ((missionNamespace getVariable ['bis_fnc_moduleRemoteControl_unit', player]) isEqualTo (driver this))";
				statement = "[this,'camoGlass','\z\cra\addons\vehicles\falcon\data\polarized\Falcon_Glass_ca.paa','\OPTRE_Vehicles_Air\Falcon\data\Falcon_Glass_ca.paa','\OPTRE_Vehicles_Air\Falcon\data\Polarized\Falcon_Glass_Polarized.rvmat','\OPTRE_Vehicles_Air\Falcon\data\Falcon_Glass.rvmat',0] call OPTRE_fnc_vehicle_glass_toggle_polarize;";
			};
			class CabinOpen
			{
				userActionID = 52;
				displayName = "Open Cabin";
				displayNameDefault = "Open Cabin";
				textToolTip = "Open Cabin";
				position = "cargo_door_handle";
				showWindow = 0;
				radius = 150;
				priority = 4;
				onlyForPlayer = 0;
				condition = "((this animationPhase ""cockpit_door"" < 0.5) AND (this animationPhase ""cockpit_slide"" < 0.5) AND (alive this) AND (player in [driver this]))";
				statement = "this animate [""cockpit_door"",1]; this animate [""cockpit_slide"",1];";
				animPeriod = 5;
			};
			class CabinClose: CabinOpen
			{
				userActionID = 53;
				displayName = "Close Cabin";
				displayNameDefault = "Close Cabin";
				textToolTip = "Close Cabin";
				condition = "((this animationPhase ""cockpit_door"" > 0.5) AND (this animationPhase ""cockpit_slide"" > 0.5) AND (alive this) AND (player in [driver this]))";
				statement = "this animate [""cockpit_door"",0]; this animate [""cockpit_slide"",0];";
			};
			class cyclePIP
			{
				userActionID = 54;
				displayName = "<img image='\OPTRE_FunctionsLibrary\Falcon_PIP\icons\cycle.paa' size='2'/> <t color='#61a2c9' >Cycle Camera</t>";
				displayNameDefault = "<img image='\OPTRE_FunctionsLibrary\Falcon_PIP\icons\cycle.paa' size='2.5' />";
				position = "";
				priority = 1.5;
				radius = 1.8;
				animPeriod = 2;
				onlyForplayer = 0;
				showWindow = 1;
				condition = "((alive this) AND (player in [driver this]))";
				statement = "[this] call OPTRE_fnc_falcon_pip_change_next;";
			};
			class togglePip: cyclePIP
			{
				userActionID = 55;
				displayName = "<img image='\OPTRE_FunctionsLibrary\Falcon_PIP\icons\toggle.paa' size='2'/> <t color='#ddd400' >Toggle  Camera</t>";
				displayNameDefault = "<img image='\OPTRE_FunctionsLibrary\Falcon_PIP\icons\toggle.paa' size='2.5' />";
				statement = "[this] call OPTRE_fnc_falcon_pip_toggle;";
			};
		};
    };
};
