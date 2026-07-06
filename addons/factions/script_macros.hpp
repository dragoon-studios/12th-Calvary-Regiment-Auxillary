
#define LIGHT_VEST_PROTECTION \
        class HitpointsProtectionInfo {\
            class Chest {\
                HitpointName = "HitChest";\
                armor = 9;\
                PassThrough = 0.3;\
            };\
            class Legs {\
                hitpointName = "HitLegs";\
                armor = 9;\
                passThrough = 0.3;\
            };\
            class Arms {\
                hitpointName = "HitArms";\
                armor = 4;\
                passThrough = 0.3;\
            };\
        }

#define MEDIUM_VEST_PROTECTION \
        class HitpointsProtectionInfo {\
			class Chest {\
				HitpointName = "HitChest";\
				armor = 11;\
				PassThrough = 0.3;\
			};\
			class Legs {\
				hitpointName = "HitLegs";\
				armor = 11;\
				passThrough = 0.3;\
			};\
			class Arms {\
				hitpointName = "HitArms";\
				armor = 6;\
				passThrough = 0.3;\
			};\
		}

#define HEAVY_VEST_PROTECTION \
        class HitpointsProtectionInfo {\
            class Chest {\
                HitpointName = "HitChest";\
                armor = 13;\
                PassThrough = 0.3;\
            };\
            class Legs {\
                hitpointName = "HitLegs";\
                armor = 13;\
                passThrough = 0.3;\
            };\
            class Arms {\
                hitpointName = "HitArms";\
                armor = 8;\
                passThrough = 0.3;\
            };\
        }

#define BASICMEDICAL items[]=\
	{\
		MACRO_REPEAT_8("ACE_packingBandage"),\
		MACRO_REPEAT_4("ACE_tourniquet")\
        "ACE_painkillers"\
	};\
	respawnItems[]=\
	{\
		MACRO_REPEAT_8("ACE_packingBandage"),\
		MACRO_REPEAT_4("ACE_tourniquet")\
        "ACE_painkillers"\
	}

#define LIGHT_HELMET_PROTECTION \
        class HitpointsProtectionInfo {\
            class Head {\
                armor = 6;\
                hitpointName = "HitHead";\
                passThrough = 0.5;\
            };\
        }

#define MEDIUM_HELMET_PROTECTION \
        class HitpointsProtectionInfo {\
            class Head {\
                armor = 8;\
                hitpointName = "HitHead";\
                passThrough = 0.5;\
            };\
        }

#define HEAVY_HELMET_PROTECTION \
        class HitpointsProtectionInfo {\
            class Head {\
                armor = 13;\
                hitpointName = "HitHead";\
                passThrough = 0.5;\
            };\
        }

#define MEDICMEDICAL items[]=\
	{\
		MACRO_REPEAT_8("ACE_packingBandage"),\
		MACRO_REPEAT_8("kat_nitroglycerin"),\
		MACRO_REPEAT_2("OPTRE_Biofoam"),\
		MACRO_REPEAT_2("kat_lorazepam"),\
		MACRO_REPEAT_2("ACE_tourniquet"),\
		MACRO_REPEAT_2("ACE_bloodIV"),\
		MACRO_REPEAT_4("ACE_bloodIV_500"),\
		"ACE_surgicalKit"\
	};\
	respawnItems[]=\
	{\
		MACRO_REPEAT_8("ACE_packingBandage"),\
		MACRO_REPEAT_8("kat_nitroglycerin"),\
		MACRO_REPEAT_2("OPTRE_Biofoam"),\
		MACRO_REPEAT_2("kat_lorazepam"),\
		MACRO_REPEAT_2("ACE_tourniquet"),\
		MACRO_REPEAT_2("ACE_bloodIV"),\
		MACRO_REPEAT_4("ACE_bloodIV_500"),\
		"ACE_surgicalKit"\
	}
