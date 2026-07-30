class CfgSoundSets
{
	class Rifle_Shot_Base_SoundSet;
	class CRA_MA37_SoundSet: Rifle_Shot_Base_SoundSet
	{
		soundShaders[] = {"TCP_MA37_Closure_SoundShader","CRA_MA37_Close","TCP_MA37_midShot_SoundShader","TCP_MA37_distShot_SoundShader"};
		volumeFactor = 1.6;
		volumeCurve = "InverseSquare2Curve";
		sound3DProcessingType = "WeaponMediumShot3DProcessingType";
		distanceFilter = "weaponShotDistanceFreqAttenuationFilter";
		spatial = 1;
		doppler = 0;
		loop = 0;
	};
	class CRA_M392_Soundset: CRA_MA37_SoundSet
	{
        soundShaders[] = {"TCP_M392_Closure_SoundShader","CRA_M392_Close","TCP_M392_midShot_SoundShader","TCP_M392_distShot_SoundShader"};
	};
    class CRA_Magnum_Soundset: CRA_MA37_SoundSet
    {
        soundShaders[] = {"TCP_M6_Closure_SoundShader","CRA_Magnum_Close","TCP_M6_midShot_SoundShader","TCP_M6_distShot_SoundShader"};
    };
	class CRA_MagnumSilenced_Soundset: CRA_MA37_SoundSet
	{
		soundShaders[] = {"TCP_M6_Closure_SoundShader","CRA_MagnumSilenced_Close","TCP_M6_midShot_SoundShader","TCP_M6_distShot_SoundShader"};
	};
	class TCP_M731_Shot_SoundSet;
	class CRA_M731_SoundSet: TCP_M731_Shot_SoundSet
	{
		soundShaders[] = {"TCP_M731_Closure_SoundShader","CRA_M731_Close","CRA_M731_midShot_SoundShader","TCP_M731_distShot_SoundShader"};
	};
	class Launcher_RPG32_Shot_SoundSet;
	class CRA_SPNKR_SoundSet: Launcher_RPG32_Shot_SoundSet
	{
		soundShaders[] = {"Launcher_SPNKR_closeShot_SoundShader","Launcher_SPNKR_midShot_SoundShader","Launcher_SPNKR_distShot_SoundShader","Launcher_Adds_Kick_SoundShader","Launcher_Adds_Metal_SoundShader"};
	};
	class GrenadeHe_Exp_SoundSet;
	class CRA_M9_HandGrenade_SoundSet: GrenadeHe_Exp_SoundSet
	{
		soundShaders[] = {"CRA_M9_HandGrenade_ExplClose","CRA_M9_HandGrenade_ExplMid","GrenadeHe_distExp_SoundShader"};
	};
	class RocketsHeavy_Exp_SoundSet;
	class CRA_RocketExp_SoundSet: RocketsHeavy_Exp_SoundSet
	{
		soundShaders[] = {"CRA_RocketExp_close_SoundShader","CRA_RocketExp_mid_SoundShader","CRA_RocketExp_dist_SoundShader"};
	};
};
