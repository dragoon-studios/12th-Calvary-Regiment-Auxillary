class CfgVehicles {
	class TCP_B_UNSC_A_M12A;
	class TCP_B_UNSC_A_M831A;
	class GVAR(base): TCP_B_UNSC_A_M12A
	{
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M12A Warthog";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Cars";
        ace_cargo_space = 15;
        ace_cargo_hasCargo = 1;
        VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_SMALL;
        waterDamageEngine = 0.1;
        waterResistance = 1;
        waterLeakiness = 0;
        waterPPInVehicle = 0;
        waterResistanceCoef = 0;
        canFloat = 1;
        armorGlass=0.5;
		armorWheels=0.33000001;
		armor=250;
		cra_vehicles_hasCamos = 1;
		class TextureSources {
			class Olive {
				displayName = "Olive";
				author = AUTHOR;
				textures[] = {"\TCP\Soft\M12A\data\camo\olive\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\olive\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa"};
				factions[] = {QEGVAR(faction,cra)};
				cra_vehicles_scope = 1;
			};
			class White: Olive{
				DisplayName = "White";
				textures[] = {"\TCP\Soft\M12A\data\camo\white\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\white\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa"};
			};
			class Tan: Olive{
				DisplayName = "Tan";
				textures[] = {"\TCP\Soft\M12A\data\camo\tan\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\tan\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa"};
			};
			class Grey: Olive{
				DisplayName = "Grey";
				textures[] = {"\TCP\Soft\M12A\data\camo\black\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa"};
			};
		};
	};
	class GVAR(troop): TCP_B_UNSC_A_M831A
	{
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M12A Warthog Transport";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Cars";
		ace_cargo_space = 25;
		ace_cargo_hasCargo = 1;
		VEHICLE_CARGO_BASE;
		VEHICLE_INVENTORY_SMALL;
		waterDamageEngine = 0.1;
		waterResistance = 1;
		waterLeakiness = 0;
		waterPPInVehicle = 0;
		waterResistanceCoef = 0;
		canFloat = 1;
		armorGlass=0.5;
		armorWheels=0.33000001;
		armor=250;
		cra_vehicles_hasCamos = 1;
		class TextureSources {
			class Olive {
				displayName = "Olive";
				author = AUTHOR;
				textures[] = {"\TCP\Soft\M12A\data\camo\olive\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\olive\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\Soft\M12A\data\camo\olive\M12A_M831_CO.paa"};
				factions[] = {QEGVAR(faction,cra)};
				cra_vehicles_scope = 1;
			};
			class White: Olive{
				displayName = "White";
				textures[] = {"\TCP\Soft\M12A\data\camo\arctic\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\white\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\Soft\M12A\data\camo\arctic\M12A_M831_CO.paa"};
			};
			class Tan: Olive{
				displayName = "Tan";
				textures[] = {"\TCP\Soft\M12A\data\camo\tan\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\tan\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\Soft\M12A\data\camo\tan\M12A_M831_CO.paa"};
			};
			class Grey: Olive{
				displayName = "Grey";
				textures[] = {"\TCP\Soft\M12A\data\camo\black\M12A_Ext_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa","\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_Rim_CO.paa","\TCP\Soft\M12A\data\camo\black\M12A_DecalSheet_CA.paa","\TCP\Soft\M12A\data\camo\black\M12A_M831_CO.paa"};
			};
		};
	};

	// Mongoose
	class TCP_B_UNSC_A_M274R;
	class GVAR(mongoose): TCP_B_UNSC_A_M274R
	{
		scope = 2;
		scopeCurator = 2;
		displayName = "[12th] M274R Mongoose";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Cars";
		cra_vehicles_hasCamos = 1;
		class TextureSources {
			class Olive {
				displayName = "Olive";
				author = AUTHOR;
				textures[] = {"\TCP\Soft\M274R\data\camo\green\M274R_Ext_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Frame_CO.paa","\TCP\Soft\M274R\data\camo\green\M274R_Wheels_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Addons_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_DecalSheet_CA.paa"};
				factions[] = {QEGVAR(faction,cra)};
				cra_vehicles_scope = 1;
			};
			class White: Olive{
				displayName = "White";
				textures[] = {"\TCP\Soft\M274R\data\camo\arctic\M274R_Ext_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Frame_CO.paa","\TCP\Soft\M274R\data\camo\white\M274R_Wheels_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Addons_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_DecalSheet_CA.paa"};
			};
			class Tan: Olive{
				displayName = "Tan";
				textures[] = {"\TCP\Soft\M274R\data\camo\tan\M274R_Ext_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Frame_CO.paa","\TCP\Soft\M274R\data\camo\tan\M274R_Wheels_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Addons_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_DecalSheet_CA.paa"};
			};
			class Grey: Olive{
				displayName = "Grey";
				textures[] = {"\TCP\Soft\M274R\data\camo\black\M274R_Ext_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Frame_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_Wheels_CO.paa","\TCP\Soft\M274R\data\camo\default\M274R_Addons_CO.paa","\TCP\Soft\M274R\data\camo\black\M274R_DecalSheet_CA.paa"};
			};
		};
	};
};
