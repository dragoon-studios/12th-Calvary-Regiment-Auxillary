
	class TKE_KMCArmour1: Vest_Camo_Base {
		class ItemInfo;
	};
    class GVEST(alfa): TKE_KMCArmour1 {
        author = AUTHOR;
        scope = 2; 
        displayName = "[12th] HA90 Alfa";
        hiddenSelections[]=
		{
			"camo",
			"camo1",
			"camo2",
			"camo3",
			"camo4",
			"camo5",
			"camo6",
			"camo7",
			"camo8",
			"camo9",
			"camo10"
		};

        hiddenSelectionsTextures[] = {
            QPATHTOF(data\vest.paa),  // Custom texture for camo
			QPATHTOF(data\vest2.paa),
			"\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouches_co.paa",
			"",
			"",
			"",
			"",
			"",
			"",
			"",
			"",
			""
        };
        class ItemInfo: ItemInfo {
            LIGHT_VEST_PROTECTION;
			containerClass = "Supply300";
            uniformModel = "\TKE_Kuiper_Engagements\TKE_KMC\TKE_KMCArmour.p3d";
            hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6","camo7","camo8","camo9","camo10"};
            hiddenSelectionsTextures[] = {
            QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			"\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouches_co.paa",
			"",
			"",
			"",
			"",
			"",
			"",
			"",
			"",
			""
        };
        };
    };
    class GVEST(bravo): GVEST(alfa) {
        author = AUTHOR;
        scope = 2; 
        displayName = "[12th] HA90 Bravo";
        class ItemInfo: ItemInfo {
            MEDIUM_VEST_PROTECTION;
        };
        hiddenSelectionsTextures[]=
		{
            QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			"\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouches_co.paa",
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			"",
			"",
			"",
			""
		};
    };


    class GVEST(charlie): GVEST(bravo) {
        author = AUTHOR;
        scope = 2; 
        displayName = "[12th] HA90 Charlie";
        class ItemInfo: ItemInfo{
            HEAVY_VEST_PROTECTION;
        };
        hiddenSelectionsTextures[]=
		{
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			"\TKE_Kuiper_Engagements\TKE_UCN\data\TKE_UCMCPouches_co.paa",
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa),
			QPATHTOF(data\vest.paa),
			QPATHTOF(data\vest2.paa)
		};
    };

