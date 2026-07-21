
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
		MACRO_REPEAT_4("ACE_tourniquet"),\
        "ACE_painkillers"\
	};\
	respawnItems[]=\
	{\
		MACRO_REPEAT_8("ACE_packingBandage"),\
		MACRO_REPEAT_4("ACE_tourniquet"),\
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
    }\


// #define ROLE_ENGINEER \
//     picture = "pictureRepair"; \
//     role = "Sapper"; \
//     icon = "iconManEngineer"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s"; \
//     canDeactivateMines = 1;\
// 	aimingAccuracy[] = { 0, 0.3, 1, 0.5 };\
// 	aimingSpeed[] = { 0, 0.4, 1, 0.6 };\
// 	commanding[] = { 0, 0.3, 1, 0.5 };\
// 	courage[] = { 0, 0.5, 1, 0.7 };\
// 	general[] = { 0, 0.4, 1, 0.6 };\
// 	reloadSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	spotDistance[] = { 0, 0.4, 1, 0.6 };\
// 	spotTime[] = { 0, 0.5, 1, 0.7 }

// #define ROLE_TECH \
//     picture = ""; \
//     role = "Rifleman"; \
//     icon = "iconManRecon"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s"; \
//     ls_common_tech = 1; \
//     uavHacker = 1;\
// 	aimingAccuracy[] = { 0, 0.35, 1, 0.55 };\
// 	aimingSpeed[] = { 0, 0.45, 1, 0.65 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.5, 1, 0.7 };\
// 	general[] = { 0, 0.5, 1, 0.7 };\
// 	reloadSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	spotDistance[] = { 0, 0.5, 1, 0.7 };\
// 	spotTime[] = { 0, 0.55, 1, 0.75 }

// #define ROLE_MEDIC \
//     picture = "pictureHeal"; \
//     role = "CombatLifeSaver"; \
//     icon = "iconManMedic"; \
//     nameSound = "veh_infantry_medic_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_medic_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_medic_s"; \
// 	camouflage = 1.6;\
//     attendant = 1;\
// 	aimingAccuracy[] = { 0, 0.3, 1, 0.5 };\
// 	aimingSpeed[] = { 0, 0.4, 1, 0.6 };\
// 	commanding[] = { 0, 0.35, 1, 0.55 };\
// 	courage[] = { 0, 0.6, 1, 0.8 };\
// 	general[] = { 0, 0.45, 1, 0.65 };\
// 	reloadSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	spotDistance[] = { 0, 0.5, 1, 0.7 };\
// 	spotTime[] = { 0, 0.6, 1, 0.8 }

// #define ROLE_MARKSMAN \
//     picture = ""; \
//     role = "Marksman"; \
//     icon = "iconManMarksman"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s";\
// 	cost = 250000;\
// 	aimingAccuracy[] = { 0, 0.6, 1, 0.8 };\
// 	aimingSpeed[] = { 0, 0.6, 1, 0.75 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.6, 1, 0.75 };\
// 	general[] = { 0, 0.55, 1, 0.75 };\
// 	reloadSpeed[] = { 0, 0.6, 1, 0.75 };\
// 	spotDistance[] = { 0, 0.7, 1, 0.85 };\
// 	spotTime[] = { 0, 0.65, 1, 0.8 }

// #define ROLE_SNIPER \
//     picture = ""; \
//     role = "Marksman"; \
//     icon = "ls_iconManSniper"; \
//     nameSound = "veh_infantry_sniper_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_sniper_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_sniper_s";\
// 	camouflage = 0.6;\
// 	cost = 250000;\
// 	aimingAccuracy[] = { 0, 0.7, 1, 0.9 };\
// 	aimingSpeed[] = { 0, 0.65, 1, 0.8 };\
// 	commanding[] = { 0, 0.5, 1, 0.7 };\
// 	courage[] = { 0, 0.7, 1, 0.85 };\
// 	general[] = { 0, 0.65, 1, 0.85 };\
// 	reloadSpeed[] = { 0, 0.65, 1, 0.8 };\
// 	spotDistance[] = { 0, 0.75, 1, 0.9 };\
// 	spotTime[] = { 0, 0.7, 1, 0.85 }

// #define ROLE_AT \
//     picture = ""; \
//     role = "MissileSpecialist"; \
//     icon = "iconManAT"; \
//     nameSound = "veh_infantry_AT_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_AT_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_AT_s";\
// 	cost = 130000;\
// 	aimingAccuracy[] = { 0, 0.5, 1, 0.7 };\
// 	aimingSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.6, 1, 0.75 };\
// 	general[] = { 0, 0.5, 1, 0.7 };\
// 	reloadSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	spotDistance[] = { 0, 0.6, 1, 0.8 };\
// 	spotTime[] = { 0, 0.55, 1, 0.75 }

// #define ROLE_MG \
//     picture = ""; \
//     role = "MachineGunner"; \
//     icon = "ls_iconManSupportGunner"; \
//     nameSound = "veh_infantry_MG_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_MG_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_MG_s";\
// 	aimingAccuracy[] = { 0, 0.45, 1, 0.65 };\
// 	cost = 220000;\
// 	aimingSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.65, 1, 0.8 };\
// 	general[] = { 0, 0.5, 1, 0.7 };\
// 	reloadSpeed[] = { 0, 0.6, 1, 0.8 };\
// 	spotDistance[] = { 0, 0.55, 1, 0.75 };\
// 	spotTime[] = { 0, 0.55, 1, 0.75 }

// #define ROLE_GRENADIER \
//     picture = ""; \
//     role = "Grenadier"; \
//     icon = "ls_iconManGrenadier"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s";\
// 	cost = 200000;\
// 	aimingAccuracy[] = { 0, 0.45, 1, 0.65 };\
// 	aimingSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.55, 1, 0.75 };\
// 	general[] = { 0, 0.5, 1, 0.7 };\
// 	reloadSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	spotDistance[] = { 0, 0.5, 1, 0.7 };\
// 	spotTime[] = { 0, 0.5, 1, 0.7 }

// #define ROLE_RIOTCONTROL \
//     picture = ""; \
//     role = "Rifleman"; \
//     icon = "ls_iconManRiotControl"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s";\
// 	camouflage = 1.6;\
// 	cost = 93000;\
// 	aimingAccuracy[] = { 0, 0.35, 1, 0.55 };\
// 	aimingSpeed[] = { 0, 0.45, 1, 0.65 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.65, 1, 0.8 };\
// 	general[] = { 0, 0.45, 1, 0.65 };\
// 	reloadSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	spotDistance[] = { 0, 0.5, 1, 0.7 };\
// 	spotTime[] = { 0, 0.55, 1, 0.75 }

// #define ROLE_PILOT \
//     picture = ""; \
//     role = "Crewman"; \
//     icon = "ls_iconManPilot"; \
//     nameSound = "veh_infantry_pilot_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_pilot_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_pilot_s"; \
// 	cost = 93000;\
//     ls_common_pilot = 1; \
// 	aimingAccuracy[] = { 0, 0.5, 1, 0.7 };\
// 	aimingSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	commanding[] = { 0, 0.5, 1, 0.7 };\
// 	courage[] = { 0, 0.65, 1, 0.8 };\
// 	general[] = { 0, 0.6, 1, 0.8 };\
// 	reloadSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	spotDistance[] = { 0, 0.6, 1, 0.8 };\
// 	spotTime[] = { 0, 0.6, 1, 0.8 }

// #define ROLE_CREWMAN \
//     picture = ""; \
//     role = "Crewman"; \
//     icon = "iconManEngineer"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s"; \
// 	camouflage = 1.6;\
// 	cost = 93000;\
//     ls_common_crewman = 1; \
// 	aimingAccuracy[] = { 0, 0.45, 1, 0.65 };\
// 	aimingSpeed[] = { 0, 0.5, 1, 0.7 };\
// 	commanding[] = { 0, 0.45, 1, 0.65 };\
// 	courage[] = { 0, 0.6, 1, 0.75 };\
// 	general[] = { 0, 0.55, 1, 0.75 };\
// 	reloadSpeed[] = { 0, 0.6, 1, 0.8 };\
// 	spotDistance[] = { 0, 0.55, 1, 0.75 };\
// 	spotTime[] = { 0, 0.55, 1, 0.75 }

// #define ROLE_GUNNER \
//     picture = ""; \
//     role = "Crewman"; \
//     icon = "iconManMG"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s";\
// 	cost = 220000;\
// 	camouflage = 1.5;\
// 	aimingAccuracy[] = { 0, 0.55, 1, 0.75 };\
// 	aimingSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.6, 1, 0.75 };\
// 	general[] = { 0, 0.55, 1, 0.75 };\
// 	reloadSpeed[] = { 0, 0.65, 1, 0.85 };\
// 	spotDistance[] = { 0, 0.6, 1, 0.8 };\
// 	spotTime[] = { 0, 0.6, 1, 0.8 }

// #define ROLE_LEADER \
//     picture = ""; \
//     role = "Rifleman"; \
//     icon = "iconManLeader"; \
//     nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s";\
// 	camouflage = 1.4;\
// 	cost = 250000;\
// 	aimingAccuracy[] = { 0, 0.55, 1, 0.75 };\
// 	aimingSpeed[] = { 0, 0.6, 1, 0.8 };\
// 	commanding[] = { 0, 0.65, 1, 0.85 };\
// 	courage[] = { 0, 0.7, 1, 0.85 };\
// 	general[] = { 0, 0.65, 1, 0.85 };\
// 	reloadSpeed[] = { 0, 0.6, 1, 0.8 };\
// 	spotDistance[] = { 0, 0.65, 1, 0.85 };\
// 	spotTime[] = { 0, 0.65, 1, 0.85 }

// #define ROLE_OFFICER \
//     picture = ""; \
//     role = "Rifleman"; \
//     icon = "iconManOfficer"; \
//     nameSound = "veh_infantry_officer_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_officer_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_officer_s";\
// 	cost = 250000;\
// 	camouflage = 1.6;\
// 	aimingAccuracy[] = { 0, 0.6, 1, 0.8 };\
// 	aimingSpeed[] = { 0, 0.65, 1, 0.85 };\
// 	commanding[] = { 0, 0.75, 1, 0.95 };\
// 	courage[] = { 0, 0.8, 1, 0.95 };\
// 	general[] = { 0, 0.75, 1, 0.95 };\
// 	reloadSpeed[] = { 0, 0.65, 1, 0.85 };\
// 	spotDistance[] = { 0, 0.7, 1, 0.9 };\
// 	spotTime[] = { 0, 0.7, 1, 0.9 }

// #define ROLE_SPECIALFORCES\
// 	picture = ""; \
// 	role = "Rifleman"; \
// 	icon = "iconManRecon"; \
// 	nameSound = "veh_infantry_s"; \
//     textPlural = "$STR_A3_nameSound_veh_infantry_p"; \
//     textSingular = "$STR_A3_nameSound_veh_infantry_s"; \
// 	camouflage = 0.6;\
// 	canDeactivateMines = 1;\
// 	engineer = 1;\
// 	attendant = 1;\
// 	sensitivity = 8;\
// 	cost = 100000;\
// 	sensitivityEar = 0.125;\
// 	threat[] = {0.8,0.1,0.1};\
// 	aimingAccuracy[] = { 0, 0.7, 1, 0.9 };\
// 	aimingSpeed[] = { 0, 0.7, 1, 0.9 };\
// 	commanding[] = { 0, 0.6, 1, 0.8 };\
// 	courage[] = { 0, 0.75, 1, 0.9 };\
// 	general[] = { 0, 0.7, 1, 0.9 };\
// 	reloadSpeed[] = { 0, 0.7, 1, 0.9 };\
// 	spotDistance[] = { 0, 0.75, 1, 0.9 };\
// 	spotTime[] = { 0, 0.75, 1, 0.9 }

// #define ROLE_HEAVY\
// 	picture = ""; \
// 	role = "MachineGunner"; \
// 	icon = "iconManMG"; \
// 	nameSound = "veh_infantry_MG_s"; \
// 	textPlural = "$STR_A3_nameSound_veh_infantry_MG_p"; \
// 	textSingular = "$STR_A3_nameSound_veh_infantry_MG_s";\
// 	aimingAccuracy[] = { 0, 0.5, 1, 0.7 };\
// 	aimingSpeed[] = { 0, 0.55, 1, 0.75 };\
// 	commanding[] = { 0, 0.4, 1, 0.6 };\
// 	courage[] = { 0, 0.65, 1, 0.8 };\
// 	general[] = { 0, 0.5, 1, 0.7 };\
// 	reloadSpeed[] = { 0, 0.6, 1, 0.8 };\
// 	spotDistance[] = { 0, 0.55, 1, 0.75 };\
// 	spotTime[] = { 0, 0.55, 1, 0.75 }
