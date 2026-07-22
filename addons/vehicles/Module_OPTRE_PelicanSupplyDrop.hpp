class Module_OPTRE_PelicanSupplyDrop: Module_F
{
    // Standard object definitions
    scope = 2; // Editor visibility; 2 will show it in the menu, 1 will hide it.
    displayName = "Resupply Via Pelican Event"; // Name displayed in the menu
    icon = "\OPTRE_Modules\data\picture\Icon_OPTRE.paa"; // Map icon. Delete this entry to use the default icon
    category = "OPTRE_EditorSupport";
    function = "OPTRE_fnc_ModulePelicanDropSupplys";// Name of function triggered once conditions are met
    functionPriority = 99;// Execution priority, modules with lower number are executed first. 0 is used when the attribute is undefined
    isGlobal = 0;// 0 for server only execution, 1 for remote execution on all clients upon mission start, 2 for persistent execution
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
                class n3	{name = "[12th] Standard Munitions"; value = "cra_logistics_supplies_standardammo_pod";}; 
                class n4	{name = "[12th] Heavy Munitions"; value = "cra_logistics_supplies_heavyammo_pod";}; 
                class n5	{name = "[12th] Special Munitions"; value = "cra_logistics_supplies_specialammo_pod";}; 
                class n6	{name = "[12th] Explosive Resupply"; value = "cra_logistics_supplies_explosives_pod";}; 
                class n7	{name = "[12th] Grenade Resupply"; value = "cra_logistics_supplies_grenades_pod";};
                class n8	{name = "[12th] Medical Resupply"; value = "cra_logistics_supplies_medical_pod";}; 
                class n9	{name = "[12th] Vehicle Service Pod"; value = "cra_logistics_supplies_resupply_pod";};
                class n10	{name = "[12th] Launcher Resupply"; value = "cra_logistics_supplies_launcher_pod";};
                class n11	{name = "[12th] SRS99-AM Pod"; value = "cra_logistics_supplies_srs99am_pod";};
                class n12	{name = "[12th] SPNKr Pod"; value = "cra_logistics_supplies_spnkr_pod";};
                class n13	{name = "[12th] M250 Pod"; value = "cra_logistics_supplies_m250_pod";};
                class n14	{name = "[12th] M319 Pod"; value = "cra_logistics_supplies_m319_pod";};
                class n15	{name = "[12th] BR55 Pod"; value = "cra_logistics_supplies_br55_pod";};
                class n16	{name = "[12th] M45 Pod"; value = "cra_logistics_supplies_m45_pod";};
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
