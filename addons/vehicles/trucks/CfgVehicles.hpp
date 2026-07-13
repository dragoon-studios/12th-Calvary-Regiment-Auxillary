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
		displayName="M1087 Stallion (Repair)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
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
		class textureSources
		{
			class Jungle
			{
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
		displayName="M1087 Stallion (Device)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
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
		class textureSources
		{
			class Jungle
			{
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
		displayName="M1087 Stallion";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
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
		class textureSources
		{
			class Jungle
			{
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
		displayName="M1087 Stallion (Covered)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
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
		class textureSources
		{
			class Jungle
			{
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
		displayName="M1087 Stallion (Resupply)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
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
		class textureSources
		{
			class Jungle
			{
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
		displayName="M1087 Stallion (Fuel)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		supplyRadius=10;
		transportFuel=3000;
		fuelExplosionPower=10;
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_fuel_standard_co.paa)
		};
		class textureSources
		{
			class Jungle
			{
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
		displayName="M1087 Stallion (Medical)";
		scope=2;
		scopeCurator=2;
		side=1;
		forceInGarage=1;
		faction = QEGVAR(faction,cra);
		crew="TCP_B_UNSC_A_Soldier";
		typicalCargo[]=
		{
			"TCP_B_UNSC_A_Soldier"
		};
		threat[]={0,0,0};
		class TransportItems
		{
			class _xx_FirstAidKit
			{
				name="FirstAidKit";
				count=10;
			};
		};
		hiddenSelectionsTextures[]=
		{
			QPATHTOF(Data\Truck_ext01_standard_co.paa),
			QPATHTOF(Data\Truck_ext02_standard_co.paa),
			QPATHTOF(Data\Truck_cargo_standard_co.paa),
			QPATHTOF(Data\Truck_cover_standard_co.paa)
		};
		class textureSources
		{
			class Jungle
			{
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
