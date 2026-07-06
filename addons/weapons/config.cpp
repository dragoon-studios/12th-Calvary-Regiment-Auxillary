
class CfgPatches
{
    class Dragoons_Weapons
    {
		author = "S-4 Team";
		name = "Dragoons Weapons";
		url = "https://discord.gg/F8uhvdGn";
        requiredVersion = 0.1;
        units[] =
        {
            "DAA_standardAmmoCrate",
			"DAA_standardAmmoPod",
            "DAA_ExplosivesCrate",
			"DAA_ExplosivesPod",
            "DAA_GrenadesCrate",
			"DAA_GrenadesPod",
            "DAA_MedicalCrate",
			"DAA_MedicalPod",
			"DAA_servicePod",
            "DAA_DAP_Falcon_S",
			"DAA_M511_Transport",
			"DAA_M511_IFV",
			"DAA_M511_MGS",
			"DAA_M511_AA",
        };
        requiredAddons[] =
        {
			"TCP_Characters",
			"TCP_Weapons",
			"TCP_Weapons_Ins",
			"OPTRE_Core",
			"OPTRE_Weapons",
			"OPTRE_Vehicles",
		};
    };
};
class CfgAddons
{
	class PreloadAddons
	{
		class Dragoons_Aux
		{
			list[]={"Dragoons_Aux"};
		};
	};
};
class CfgWeapons
{
	class LinkedItems;
	class LinkedItemsAcc;
	class CTGCY_M45T_BLANK;
	class TCP_launch_M319;
	class TCP_hgun_Pistol_FlareGun;
	class TCP_hgun_Pistol_FlareGun_Black;
	class OPTRE_M295_BMR;
	class TCP_arifle_BR55;
	class TCP_srifle_SRS99;
	class DMNS_M380_30mm_autocannon;
	class DMNS_M247H_Coax;
	//WIP Weapons
	class TCP_srifle_M392;
	class TCP_arifle_M6J;
	class TCP_SMG_M7;
	class TCP_LMG_M731;
	class TCP_arifle_MA37;
	class TCP_arifle_MA37_GL;
	class TCP_srifle_VK78_Gray;
	class TCP_srifle_BR55HB_Nickel;
	class DAA_M45: CTGCY_M45T_BLANK
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M45 12G";
		baseWeapon="DAA_M45";
		magazines[]=
		{
			"40xtra_6Rnd_12g_buckshotbb",
			"40xtra_6Rnd_12g_buckshotflec",
			"40xtra_6Rnd_12g_buckshotlg",
			"40xtra_6Rnd_12g_buckshotslug"
		};
	};
	class DAA_M319: TCP_launch_M319
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M319 IGL";
		baseWeapon="DAA_M319";
		magazines[]=
		{
			"3Rnd_HE_Grenade_shell",
			"3Rnd_Smoke_Grenade_shell",
			"40xtra_1Rnd_40mm_cluster",
			"40xtra_1Rnd_40mm_hedp",
			"40xtra_1Rnd_40mm_wp",
			"40xtra_3Rnd_40mm_buckshotmg"
		};
	};
	class DAA_M295: TCP_arifle_BR55
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M295 SPR 9.5mm";
		baseWeapon="DAA_M295";
		handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\BR\data\anim\bmr_handanim.rtm","Spartan_ManSkeleton","\OPTRE_MJOLNIR\data\anims\OPTRE_anims\Weapons\bmr_handanim_Spartan.rtm"};
		model = "\OPTRE_Weapons\BR\BMR";
		reloadAction = "GestureReloadBR55";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"OPTRE_Weapons\br\data\BMR_co.paa"};
	};
	class DAA_SRS99AM: TCP_srifle_SRS99
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] SRS99-AM 12.7mm";
		baseWeapon="DAA_SRS99AM";
		magazines[]= {"4Rnd_145x114_srs99_apfsds_tracer", "4Rnd_145x114_srs99_hvap_tracer"};
	};
	class DAA_MA37: TCP_arifle_MA37
	{
		author="S-4 Team";
		scope=1;
		scopeArsenal=1;
		displayName="[12th] MA37 ICWS 7.62mm";
		baseWeapon="DAA_MA37";
		class LinkedItems
		{
			class LinkedItemsAcc
			{
				item = "";
				slot = "PointerSlot";
			}
		}
	};
	class DAA_Flare_Gun: TCP_hgun_Pistol_FlareGun
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M8 Flare Gun 12G";
		baseWeapon="DAA_Flare_Gun";
		magazines[]=
		{
			"DAA_signalSmokeB",
			"DAA_signalSmokeG",
			"DAA_signalSmokeO",
			"DAA_signalSmokeP",
			"DAA_signalSmokeR",
			"DAA_signalSmokeY",
		};
	};
	class DAA_Flare_Gun_Black: TCP_hgun_Pistol_FlareGun_Black
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M8 Flare Gun 12G (Black)";
		baseWeapon="DAA_Flare_Gun_Black";
		magazines[]=
		{
			"DAA_signalSmokeB",
			"DAA_signalSmokeG",
			"DAA_signalSmokeO",
			"DAA_signalSmokeP",
			"DAA_signalSmokeR",
			"DAA_signalSmokeY",
		};
	};
	class DAA_M380_30mm_autocannon: DMNS_M380_30mm_autocannon
	{
		author="S-4 Team";
		scope=1;
		displayName="[12th] M380 30mm Autocannon";
		magazines[] = {"DAA_300Rnd_Cannon_30mm_M380_MP"};
		magazineReloadTime = 6;
	};
	class DAA_M247H_Coax: DMNS_M247H_Coax
	{
		author = "S-4 Team";
		scope = 1;
		displayName = "[12th] M247H Coax";
		magazines[] = {"DAA_1000Rnd_762x51_Mag_Tracer"};
	}
};
	class CfgMagazineWells 
	{
		class TCP_40_1 
		{
		DAA[] = {"DAA_signalSmokeB","DAA_signalSmokeG","DAA_signalSmokeO","DAA_signalSmokeP","DAA_signalSmokeR","DAA_signalSmokeY","ACE_HuntIR_M203","UGL_FlareCIR_F","OPTRE_1Rnd_SmokeBlue_Grenade_shell","OPTRE_1Rnd_SmokeGreen_Grenade_shell","OPTRE_1Rnd_SmokeOrange_Grenade_shell","OPTRE_1Rnd_SmokePurple_Grenade_shell","OPTRE_1Rnd_SmokeRed_Grenade_shell","OPTRE_1Rnd_SmokeYellow_Grenade_shell","OPTRE_1Rnd_Smoke_Grenade_shell","40xtra_3Rnd_40mm_buckshotmg"};
		};
		class TCP_762x51_32
		{
		DAA[] = {"DAA_32Rnd_762x51_Mag_Red"};
		};
		class TCP_95x40_36
		{
		DAA[] = {"DAA_32Rnd_762x51_Mag_Red"};
		};
		class TCP_5x23_60
		{
		DAA[] = {"DAA_60Rnd_5x23_Mag_Red"};
		};
	};

	class CfgMagazines
	{
	class OPTRE_signalSmokeB;
	class OPTRE_signalSmokeG;
	class OPTRE_signalSmokeO;
	class OPTRE_signalSmokeP;
	class OPTRE_signalSmokeR;
	class OPTRE_signalSmokeY;
	class TCP_32Rnd_762x51_Mag_Red;
	class TCP_36Rnd_95x40_Mag_Red;
	class DMNS_1200Rnd_Cannon_30mm_M380_MP;
	class DMNS_100Rnd_762x51_Mag_Tracer;
	class TCP_60Rnd_5x23_Mag_Red;
	class DAA_signalSmokeB: OPTRE_signalSmokeB
		{
			displayname = "[12th] Signal Flare (Blue)";
			model = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Green.p3d";
			modelSpecial = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Green.p3d";
		};
	class DAA_signalSmokeG: OPTRE_signalSmokeG
		{
			displayname = "[12th] Signal Flare (Green)";
			model = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Green.p3d";
			modelSpecial = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Green.p3d";
		};
	class DAA_signalSmokeO: OPTRE_signalSmokeO
		{
			displayname = "[12th] Signal Flare (Orange)";
			model = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Red.p3d";
			modelSpecial = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Red.p3d";
		};
	class DAA_signalSmokeP: OPTRE_signalSmokeP
		{
			displayname = "[12th] Signal Flare (Purple)";
			model = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Red.p3d";
			modelSpecial = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Red.p3d";
		};
	class DAA_signalSmokeR: OPTRE_signalSmokeR
		{
			displayname = "[12th] Signal Flare (Red)";
			model = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Red.p3d";
			modelSpecial = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Red.p3d";
		};
	class DAA_signalSmokeY: OPTRE_signalSmokeY
		{
			displayname = "[12th] Signal Flare (Yellow)";
			model = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Yellow.p3d";
			modelSpecial = "\TCP\Weapons\Ammo\12Gauge\Signal\mag_12Gauge_1Rnd_Signal_Yellow.p3d";
		};
	class DAA_300Rnd_Cannon_30mm_M380_MP: DMNS_1200Rnd_Cannon_30mm_M380_MP
		{
			displayname = "[12th] 300 Rnd M380 30mm MP";
			count = 300;
		};
	class DAA_1000Rnd_762x51_Mag_Tracer: DMNS_100Rnd_762x51_Mag_Tracer
		{
			displayname = "[12th] 1000Rnd M247H Coax";
			count = 1000;
		};
	class DAA_32Rnd_762x51_Mag_Red: TCP_32Rnd_762x51_Mag_Red
		{
			displayname = "[12th] 7.62x51mm 32rnd Mag (Mixed, Red)";
			lastRoundsTracer = 4;
			tracersEvery = 4;
		};
	class DAA_36Rnd_95x40_Mag_Red: TCP_36Rnd_95x40_Mag_Red
		{
			displayname = "[12th] 9.5x40mm 36rnd Mag (Mixed, Red)";
			lastRoundsTracer = 4;
			tracersEvery = 4;
		};
	class DAA_60Rnd_5x23_Mag_Red: TCP_60Rnd_5x23_Mag_Red
		{
			displayname = "[12th] 5x23mm 60rnd Mag (Mixed, Red)";
			lastRoundsTracer = 4;
			tracersEvery = 4;
		};
	};