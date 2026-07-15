class CfgVehicles {
	class Splits_UNSC_D77_TC_Pelican;
	class GVAR(pelican): Splits_UNSC_D77_TC_Pelican
	{
		scope = 2;
		scopeCurator = 2;
		side = 1;
		displayName = "[12th] D77-TC Pelican";
		author = AUTHOR;
		faction = QEGVAR(faction,cra);
		editorSubcategory = "EdSubcat_Helicopters";
		crew = "TCP_B_UNSC_A_U_HeliPilot";
        enableGPS=1;
        radarTarget=1;
        visualTarget=1;

        VEHICLE_INVENTORY_LARGE;
        VEHICLE_CARGO_HELI;
        maximumLoad = 2500;
		fuelCapacity = 200;
		tf_range = 120000;
		crewCrashProtection = 0.0001;
		crewExplosionProtection = 0.0001;
		ace_cargo_space = 12;
	};
};
