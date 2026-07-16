class Module_F;
	class Module_OPTRE_PelicanSupplyDrop: Module_F
	{
		scope = 2; 
		displayName = "Resupply Via Pelican Event";
		icon = "\OPTRE_Modules\data\picture\Icon_OPTRE.paa";
		category = "CRA_Modules";
		function = "OPTRE_fnc_ModulePelicanDropSupplys";
		functionPriority = 99;
		isGlobal = 0;
		isTriggerActivated = 1;
		author = "Article 2 Studios";
		is3DEN = 0;
		// Module arguments
		class Arguments
		{
			class Pelican_Unarmed_Colour
  			{
				displayName = "D77H-TCI Stock Paint";
				description = "[Pelican Unarmed] The D77H-TCI is an unarmed variant of the Pelican Drop Ship, this option determines what kind of camouflage pattern the spawned pelican will have.";
				defaultValue = "NONE"; // Default text filled in the input box
				typeName = "STRING"; // Value type, can be "NUMBER", "STRING" or "BOOL"
				class values
				{
					class n1	{name = "Paint Scheme: Black"; value = "black"; }; 
					class n2	{name = "Paint Scheme: Green"; value = "green";}; 
					class n3	{name = "Paint Scheme: Green Marine"; value = "marine"; default = 1;}; 
					class n4	{name = "Paint Scheme: Tan"; value = "tan";}; 
					class n5 	{name = "Paint Scheme: Insurrection"; value = "insurrection";};
				};
			};	
			class spawnDir
  			{
				displayName = "Spawn Direction"; // Argument label
				description = "A number that determines the direction from the module the Pelican will spawn.";// Tooltip description
				defaultValue = "360"; // Default text filled in the input box
				typeName = "NUMBER"; // Value type, can be "NUMBER", "STRING" or "BOOL"
			};
			class exitDir
  			{
				displayName = "Exit Direction"; // Argument label
				description = "A number that determines the direction from the module the Pelican will spawn.";// Tooltip description
				defaultValue = "180"; // Default text filled in the input box
				typeName = "NUMBER"; // Value type, can be "NUMBER", "STRING" or "BOOL"
			};			
			class distance
  			{
				displayName = "Spawn / De-spawn Distance"; // Argument label
				description = "A number that determines the distance the Pelican will be spawned in the direction of Exit and Spawn.";// Tooltip description
				defaultValue = "3000"; // Default text filled in the input box
				typeName = "NUMBER"; // Value type, can be "NUMBER", "STRING" or "BOOL"
			};
			class flyInHeight
  			{
				displayName = "Fly In Height"; // Argument label
				description = "A number that determines the height the Pelican will fly at.";// Tooltip description
				defaultValue = "100"; // Default text filled in the input box
				typeName = "NUMBER"; // Value type, can be "NUMBER", "STRING" or "BOOL"
			};

			class side
  			{
				displayName = "Side Of Pelican";
				description = "Side Of Pelican, WEST or EAST";
				defaultValue = "WEST"; // Default text filled in the input box
				typeName = "STRING"; // Value type, can be "NUMBER", "STRING" or "BOOL"
				class values
				{
					class n1	{name = "Pelican Side: EAST"; value = "EAST"; }; 
					class n2	{name = "Pelican Side: WEST"; value = "WEST"; default = 1;}; 
					class n3    {name = "Pelican Side: Independent"; value = "INDEPENDENT ";};		
					class n4    {name = "Pelican Side: civilian"; value = "CIVILIAN";};						
				};
			};

			class vehicle
  			{
				displayName = "Vehicle To Drop";
				description = "Type of vehicle required. Note that if this is set to Drop Supply Pods Not Vehicles supply pods will be dropped instead.";
				defaultValue = "NONE"; // Default text filled in the input box
				typeName = "STRING"; // Value type, can be "NUMBER", "STRING" or "BOOL"
				class values
				{
					class n1	{name = "Drop Supply Pods Not Vehicles"; value = "none"; default = 1;}; 
				};
			};

			class box1
  			{
				displayName = "Supply Pod 1";
				description = "Type of box required.";
				defaultValue = "rdm"; // Default text filled in the input box
				typeName = "STRING"; // Value type, can be "NUMBER", "STRING" or "BOOL"
				class values
				{
					class n1	{name = "none"; value = "none"; }; 
					class n2	{name = "Random Supply Pod"; value = "rdm"; default = 1;}; 
					class n3	{name = "Standard Ammo Supply Pod"; value = QGVAR(standardammo_pod);}; 
					class n4	{name = "Medical Supply Pod"; value = QGVAR(medical_pod);}; 
					class n5	{name = "Grenades Supply Pod"; value = QGVAR(grenades_pod);};
					class n6	{name = "Explosives Supply Pod"; value = QGVAR(explosives_pod);}; 
					class n7	{name = "M7 SMG Supply Pod"; value = "OPTRE_Ammo_SupplyPod_SMG";}; 
				};
			};
			class box2: box1 {displayName = "Supply Pod 2";};	
			class box3: box1 {displayName = "Supply Pod 3";};	
			class box4: box1 {displayName = "Supply Pod 4";};	
			class box5: box1 {displayName = "Supply Pod 5";};	
			class box6: box1 {displayName = "Supply Pod 6";};	
			
           
			class code
  			{
				displayName = "Custom Box Code"; // Argument label
				description = "A script that will be run on any pod assigned as CUSTOM. _This refers to the pod that is spawned. Example: _this addWeaponCargoGlobal ['OPTRE_M7',1];";// Tooltip description
				defaultValue = "";
				typeName = "STRING"; // Value type, can be "NUMBER", "STRING" or "BOOL"
			};
					   
				
		};	
		
		class ModuleDescription
		{
			description[] = {"This module will spawn a Pelican drop ship that can deliver supply pods or vehicles to troops on ground. Place the module where you would like the supplies to be dropped on the map. Note that if a Landing Pad is nearby the pelican will always try to land on that position when delivering vehicles as this module uses the LAND command, this may cause a problem if more than one Pelican try to land on a pad at once (This apply s to Landing Pads native to the map as well a spawned / placed pads.)."};
			sync[] = {"EmptyDetector"};
			position = 1;
			direction = 0;
						
			class EmptyDetector {
				duplicate = 1;
				position = 0;
				direction = 0;
				optional = 1;
			};
			
		};
	};
