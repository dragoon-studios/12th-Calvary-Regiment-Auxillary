class CfgVehicles
{
	class O_Truck_03_repair_F;
	class O_Truck_03_ammo_F;
	class O_Truck_03_fuel_F;
	class O_Truck_03_transport_F;
	class O_Truck_03_covered_F;
	class O_Truck_03_medical_F;
	class O_Truck_03_device_F;
	class GVAR(stallion_repair): O_Truck_03_repair_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion (Repair)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		ace_repair_spareWheels = 6;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_ammo_standard_co.paa)
		};
        VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_SMALL;
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_ammo_standard_co.paa)
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_repair_Jungle.paa)
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_repair_Desert.paa)
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_repair_Snow.paa)
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_repair_Urban.paa)
			       };
        		};
    		};
	};
	class GVAR(stallion_device): O_Truck_03_device_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion (Device)";
		scope=2;
		scopeCurator=2;
		ace_repair_spareWheels = 6;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		cra_vehicles_hasCamos = 1;
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_cargo_standard_co.paa),
			"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
			"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
		};
        VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_SMALL;
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_cargo_standard_co.paa),
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cargo_Jungle.paa),
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cargo_Desert.paa),
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cargo_Snow.paa),
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cargo_Urban.paa),
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
				};
        		};
    		};
	};
	class GVAR(stallion): O_Truck_03_transport_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion";
		scope=2;
		ace_repair_spareWheels = 6;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_cargo_standard_co.paa),
			"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
			"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
		};
        VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_SMALL;
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_cargo_standard_co.paa),
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_02_CO.paa",
					"\A3\Structures_F_EPC\Items\Electronics\Data\The_Device_03_CO.paa"
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cargo_Jungle.paa)
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cargo_Desert.paa)
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cargo_Snow.paa)
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cargo_Urban.paa)
				};
			};
    	};
	};
	class GVAR(stallion_cover): O_Truck_03_covered_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion (Covered)";
		scope=2;
		scopeCurator=2;
		side=1;
		ace_repair_spareWheels = 6;
		forceInGarage=1;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_cargo_standard_co.paa),
			QPATHTOF(Data\Truck_cover_standard_co.paa)
		};
        VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_SMALL;
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_cargo_standard_co.paa),
					QPATHTOF(Data\Truck_cover_standard_co.paa)
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cargo_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cover_Jungle.paa)
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cargo_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cover_Desert.paa)
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cargo_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cover_Snow.paa)
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cargo_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cover_Urban.paa)
				};
        		};
    		};
	};
	class GVAR(stallion_resupply): O_Truck_03_ammo_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion (Resupply)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		ace_repair_spareWheels = 6;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		supplyRadius=10;
		transportAmmo=30000;
		fuelExplosionPower=1;
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_cargo_standard_co.paa),
			"\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
		};
		VEHICLE_CARGO_BASE;
		VEHICLE_INVENTORY_LARGE;
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_cargo_standard_co.paa),
					"\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cargo_Jungle.paa),
					"\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cargo_Desert.paa),
					"\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cargo_Snow.paa),
					"\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cargo_Urban.paa),
					"\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
				};
        		};
    		};
	};
	class GVAR(stallion_refuel): O_Truck_03_fuel_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion (Fuel)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		ace_repair_spareWheels = 6;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		supplyRadius=10;
		transportFuel=3000;
		fuelExplosionPower=10;
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_fuel_standard_co.paa)
		};
		VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_SMALL;
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_fuel_standard_co.paa)
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_fuel_Jungle.paa)
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_fuel_Desert.paa)
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_fuel_Snow.paa)
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_fuel_Urban.paa)
				};
        		};
    		};
	};
	class GVAR(stallion_medical): O_Truck_03_medical_F
	{
		author=AUTHOR;
		displayName="[12th] M1087 Stallion (Medical)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		ace_repair_spareWheels = 6;
		cra_vehicles_hasCamos = 1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		TFAR_hasIntercom = 1;
		tf_dialogUpdate = "call TFAR_fnc_updateLRDialogToChannel;";
		tf_hasLRradio = 1;
		tf_isolatedAmount = 0.4;
		tf_range = 25000;
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		threat[]={0,0,0};
		VEHICLE_CARGO_BASE;
        VEHICLE_INVENTORY_LARGE;
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_cargo_standard_co.paa),
			QPATHTOF(Data\Truck_cover_standard_co.paa)
		};
		class textureSources
		{
			class UNSC
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="UNSC";
				textures[]=
				{
					QPATHTOF(Data\Truck_ext01_standard_co.paa),
					QPATHTOF(Data\Truck_ext02_standard_co.paa),
					QPATHTOF(Data\Truck_cargo_standard_co.paa),
					QPATHTOF(Data\Truck_cover_standard_co.paa)
				};
			};
			class Jungle
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Jungle";
				textures[]=
				{
					QPATHTOF(Data\Jungle\Stallion_ext01_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_ext02_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cargo_Jungle.paa),
					QPATHTOF(Data\Jungle\Stallion_cover_Jungle.paa)
				};
			};
			class Desert
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Desert";
				textures[]=
				{
					QPATHTOF(Data\Desert\Stallion_ext01_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_ext02_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cargo_Desert.paa),
					QPATHTOF(Data\Desert\Stallion_cover_Desert.paa)
				};
			};
			class Snow
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Snow";
				textures[]=
				{
					QPATHTOF(Data\Snow\Stallion_ext01_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_ext02_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cargo_Snow.paa),
					QPATHTOF(Data\Snow\Stallion_cover_Snow.paa)
				};
			};
			class Urban
			{
				cra_vehicles_scope = 1;
				author=AUTHOR;
				displayName="Urban";
				textures[]=
				{
					QPATHTOF(Data\Urban\Stallion_ext01_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_ext02_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cargo_Urban.paa),
					QPATHTOF(Data\Urban\Stallion_cover_Urban.paa)
				};
        	};
    	};
	};
};
