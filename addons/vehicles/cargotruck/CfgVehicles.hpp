class CfgVehicles {
	class C_Van_01_box_F;
	class GVAR(base): C_Van_01_box_F {
		scope = 2; 
		scopeCurator = 2;
		faction = QEGVAR(faction,civ);
		Icon = "OPTRE_Vehicles\Warthog\Data\icon.paa";
		crew = "cra_factions_civ_unit_base";
		displayName = "HuCiv HC1500";
		model = QPATHTOF(cargotruck.p3d);
		hiddenSelections[] = {"camo","camo2"};
		hiddenSelectionsTextures[] = {
			QPATHTOF(data\camo_CO.paa),
			QPATHTOF(data\camo2_CO.paa)
		};
		textureList[] = {"Default",1,"Black",1,"Blue",1,"Orange",1,"Orange2",1,"Red",1,"Yellow",1,"Yellow2",1};
		class TextureSources {
			class Default {
				displayName = "Default";
				author = AUTHOR;
				textures[] = {
					QPATHTOF(data\camo_CO.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
				factions[] = {QEGVAR(faction,civ)};
			};
			class Black: Default {
				displayName = "Black";
				textures[] = {
					QPATHTOF(data\variants\black_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
			class Blue: Default {
				displayName = "Blue";
				textures[] = {
					QPATHTOF(data\variants\blue_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
			class Orange: Default {
				displayName = "Orange";
				textures[] = {
					QPATHTOF(data\variants\orange_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
			class Orange2: Default {
				displayName = "Orange 2";
				textures[] = {
					QPATHTOF(data\variants\orange2_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
			class Red: Default {
				displayName = "Red";
				textures[] = {
					QPATHTOF(data\variants\red_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
			class Yellow: Default {
				displayName = "Yellow";
				textures[] = {
					QPATHTOF(data\variants\yellow_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
			class Yellow2: Default {
				displayName = "Yellow 2";
				textures[] = {
					QPATHTOF(data\variants\yellow2_co.paa),
					QPATHTOF(data\camo2_CO.paa)
				};
			};
		};
	};
};
