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
	class GVAR(M45): CTGCY_M45T_BLANK
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M45 12G";
		baseWeapon=QGVAR(M45);
		magazines[]=
		{
			"40xtra_6Rnd_12g_buckshotbb",
			"40xtra_6Rnd_12g_buckshotflec",
			"40xtra_6Rnd_12g_buckshotlg",
			"40xtra_6Rnd_12g_buckshotslug"
		};
	};
	class GVAR(M319): TCP_launch_M319
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M319 IGL";
		baseWeapon=QGVAR(M319);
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
	class GVAR(M295): TCP_arifle_BR55
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M295 SPR 9.5mm";
		baseWeapon=QGVAR(M295);
		handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\BR\data\anim\bmr_handanim.rtm","Spartan_ManSkeleton","\OPTRE_MJOLNIR\data\anims\OPTRE_anims\Weapons\bmr_handanim_Spartan.rtm"};
		model = "\OPTRE_Weapons\BR\BMR";
		reloadAction = "GestureReloadBR55";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"OPTRE_Weapons\br\data\BMR_co.paa"};
	};
	class GVAR(SRS99AM): TCP_srifle_SRS99
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] SRS99-AM 12.7mm";
		baseWeapon=QGVAR(SRS99AM)   ;
		magazines[]= {"4Rnd_145x114_srs99_apfsds_tracer", "4Rnd_145x114_srs99_hvap_tracer"};
	};
	class GVAR(MA37): TCP_arifle_MA37
	{
		author="S-4 Team";
		scope=1;
		scopeArsenal=1;
		displayName="[12th] MA37 ICWS 7.62mm";
		baseWeapon=QGVAR(MA37);
		class LinkedItems
		{
			class LinkedItemsAcc
			{
				item = "";
				slot = "PointerSlot";
			};
		};
	};
	class GVAR(Flare_Gun): TCP_hgun_Pistol_FlareGun
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M8 Flare Gun 12G";
		baseWeapon=QGVAR(Flare_Gun);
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
	class GVAR(Flare_Gun_Black): TCP_hgun_Pistol_FlareGun_Black
	{
		author="S-4 Team";
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M8 Flare Gun 12G (Black)";
		baseWeapon=QGVAR(Flare_Gun_Black);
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
	class GVAR(M380_30mm_autocannon): DMNS_M380_30mm_autocannon
	{
		author="S-4 Team";
		scope=1;
		displayName="[12th] M380 30mm Autocannon";
		magazines[] = {"DAA_300Rnd_Cannon_30mm_M380_MP"};
		magazineReloadTime = 6;
	};
	class GVAR(M247H_Coax): DMNS_M247H_Coax
	{
		author = "S-4 Team";
		scope = 1;
		displayName = "[12th] M247H Coax";
		magazines[] = {"DAA_1000Rnd_762x51_Mag_Tracer"};
	};
};