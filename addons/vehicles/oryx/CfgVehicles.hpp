class CfgVehicles {
    class LandVehicle;
    class Tank: LandVehicle {
		class NewTurret;
		class Sounds;
		class HitPoints;
        class ACE_SelfActions;
    };
	class Tank_F: Tank
	{
		class Turrets
		{
			class MainTurret: NewTurret
			{
				class ViewGunner;
				class Turrets
				{
					class CommanderOptics;
				};
			};
		};
		class AnimationSources;
		class ViewPilot;
		class CargoTurret;
		class ViewOptics;
		class ViewGunner;
		class ViewCargo;
		class HeadLimits;
		class ACE_SelfActions: ACE_SelfActions{};
		class HitPoints: HitPoints
		{
			class HitHull;
			class HitFuel;
			class HitEngine;
			class HitLTrack;
			class HitRTrack;
		};
		class Sounds: Sounds
		{
			class Engine;
			class Movement;
		};
		class EventHandlers;
	};
	class APC_Tracked_03_base_F: Tank_F{};
	class I_APC_Tracked_03_base_F: APC_Tracked_03_base_F{};
	class OPTRE_M494: I_APC_Tracked_03_base_F{
		class Turrets: Turrets {
			class MainTurret: MainTurret {};
		};
		class HitPoints: HitPoints {
			class HitEngine;
			class HitHull;
		};
	};
	class GVAR(base): OPTRE_M494 {
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M494 Oryx IFV";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_APCs";
		maxSpeed = 125;
		armor = 800;
		enginePower = "600";
		cra_vehicles_hasCamos = 1;
		hiddenSelections[] = {"camo1","camo2","camo3","camo4","camo5","camo6","camo7","camo8"};
		hiddenSelectionsTextures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_OD3_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
		class Turrets: Turrets {
			class MainTurret: MainTurret {
				weapons[] = {"OPTRE_M503_30mm_Autocannon","OPTRE_M247T_Coax","OPTRE_M670_ATGM_Launcher","SmokeLauncher"};
				magazines[] = {"OPTRE_300Rnd_30mm_HE2","OPTRE_250Rnd_30mm_AP2","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_500Rnd_762x51_Box_Tracer","OPTRE_2Rnd_GAT_missiles","OPTRE_2Rnd_GAT_missiles","SmokeLauncherMag","SmokeLauncherMag_Single"};
			};
		};
		class HitPoints: HitPoints {
			class HitEngine: HitEngine {
				armor = 4;
			};
			class HitHull: HitHull {
				armor = 4.5;
				passThrough = 0.5;
				explosionShielding = 0.6;
			};
		};
		class TextureSources
		{
			class Olive {
				cra_vehicles_scope = 1;
				author = AUTHOR;
				displayName = "Olive";
				factions[] = {QEGVAR(faction,cra)};
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_OD3_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_OD3_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Black {
				cra_vehicles_scope = 1;
				author = AUTHOR;
				displayName = "Black";
				factions[] = {QEGVAR(faction,cra)};
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_BLK_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_BLK_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_BLK_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_BLK_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_BLK_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_BLK_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_BLK_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Green {
				cra_vehicles_scope = 1;
				author = AUTHOR;
				factions[] = {QEGVAR(faction,cra)};
				displayName = "Green";
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_CLS_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_CLS_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_CLS_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_CLS_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_CLS_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_CLS_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_CLS_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Desert {
				cra_vehicles_scope = 1;
				author = AUTHOR;
				displayName = "Desert";
				factions[] = {QEGVAR(faction,cra)};
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_DES_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DES_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DES_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DES_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DES_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DES_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DES_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Dunes {
				cra_vehicles_scope = 1;
				author = AUTHOR;
				displayName = "Dunes";
				factions[] = {QEGVAR(faction,cra)};
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_DUN_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DUN_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DUN_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_DUN_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Frost{
				cra_vehicles_scope = 1;
				author = AUTHOR;
				displayName = "Frost";
				factions[] = {QEGVAR(faction,cra)};
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_FRO_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_FRO_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_FRO_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_FRO_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_FRO_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_FRO_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_FRO_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Jungle{
				cra_vehicles_scope = 1;
				author = AUTHOR;
				displayName = "Jungle";
				factions[] = {QEGVAR(faction,cra)};
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_JUN_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_JUN_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_JUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_JUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_JUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_JUN_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_JUN_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Tundra{
				cra_vehicles_scope = 1;
				author = AUTHOR;
				factions[] = {QEGVAR(faction,cra)};
				displayName = "Tundra";
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_TUN_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_TUN_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_TUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_TUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_TUN_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_TUN_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_TUN_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Urban{
				cra_vehicles_scope = 1;
				author = AUTHOR;
				factions[] = {QEGVAR(faction,cra)};
				displayName = "Urban";
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_URB_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_URB_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_URB_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_URB_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_URB_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_URB_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_URB_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Woodland{
				cra_vehicles_scope = 1;
				author = AUTHOR;
				factions[] = {QEGVAR(faction,cra)};
				displayName = "Woodland";
				textures[] = {"\z\cra\addons\vehicles\oryx\data\V_M494_WDL_A_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_WDL_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_WDL_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_WDL_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_WDL_N_CA.paa","\z\cra\addons\vehicles\oryx\data\V_M494_WDL_T_CO.paa","\z\cra\addons\vehicles\oryx\data\V_M494_WDL_MG_CO.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Tan{
				cra_vehicles_scope = 1;
				factions[] = {QEGVAR(faction,cra)};
				author = AUTHOR;
				displayName = "Tan";
				textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_armor_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_main_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_desert_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_desert_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_desert_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_turret_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\Scorp_mg_desert_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class Green_Digital{
				cra_vehicles_scope = 1;
				factions[] = {QEGVAR(faction,cra)};
				author = AUTHOR;
				displayName = "Green Digital";
				textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_armor_jungle_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_main_jungle_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_jungle_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_jungle_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_jungle_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_turret_jungle_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\Scorp_mg_jungle_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
			class White_Digital{
				cra_vehicles_scope = 1;
				author = AUTHOR;
				factions[] = {QEGVAR(faction,cra)};
				displayName = "White Digital";
				textures[] = {"\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_armor_tundra_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_main_tundra_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_tundra_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_tundra_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_net_tundra_ca.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\oryx_turret_tundra_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\texture\camo\Scorp_mg_tundra_co.paa","\OPTRE_Vehicles_Tracked\Oryx\data\Texture\oryx_decal_ca.paa"};
			};
		};
	};
};
