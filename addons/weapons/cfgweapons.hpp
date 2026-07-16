class CfgWeapons
{
	class TCP_hgun_Pistol_FlareGun;
	class TCP_hgun_Pistol_FlareGun_Black;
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
};
