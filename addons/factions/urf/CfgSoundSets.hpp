class CfgSoundSets
{
	class VLS_mim145_Shot_SoundSet
	{
		SoundShaders[] = {"VLS_mim145_Shot_close_SoundShader","VLS_mim145_Shot_middle_SoundShader","VLS_mim145_Shot_dist_SoundShader","Static_Launcher_Titan_ATAA_distShot_SoundShader"};
		volumeFactor = 1.6;
		volumeCurve = "LinearCurve";
		spatial = 1;
		doppler = 0;
		loop = 0;
		sound3DProcessingType = "ExplosionHeavy3DProcessingType";
		distanceFilter = "explosionDistanceFreqAttenuationFilter";
		occlusionFactor = 0.3;
		obstructionFactor = 0;
	};
};
class CfgSoundShaders
{
	class VLS_mim145_Shot_close_SoundShader
	{
		samples[] = {{"\a3\sounds_f\weapons\explosion\explosion_satchel3.wss",1}};
		volume = 1;
		range = 100;
		rangeCurve[] = {{0,1},{90,1},{300,0}};
	};
	class VLS_mim145_Shot_middle_SoundShader
	{
		samples[] = {{"\a3\sounds_f\weapons\explosion\explosion_satchel1.wss",1},{"\a3\sounds_f\weapons\explosion\explosion_satchel2.wss",1}};
		volume = 1;
		range = 400;
		rangeCurve[] = {{0,0},{50,0.1},{300,0.8},{400,1},{500,0}};
	};
	class VLS_mim145_Shot_dist_SoundShader
	{
		samples[] = {{"A3\Sounds_F\arsenal\weapons_vehicles\Missiles\VLS_01_Launch_Distant_01.wss",1},{"A3\Sounds_F\arsenal\weapons_vehicles\Missiles\VLS_01_Launch_Distant_02.wss",1},{"A3\Sounds_F\arsenal\weapons_vehicles\Missiles\VLS_01_Launch_Distant_03.wss",1},{"A3\Sounds_F\arsenal\weapons_vehicles\Missiles\VLS_01_Launch_Distant_04.wss",1}};
		volume = 1;
		range = 4000;
		rangeCurve[] = {{0,0.2},{50,0.2},{300,0.85},{4000,1}};
	};
};
