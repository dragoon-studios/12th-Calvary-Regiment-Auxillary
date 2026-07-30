class CfgSoundShaders
{
	class CRA_MA37_Close
	{
		samples[] = {{QPATHTOF(sounds\ma371.wss),1},{QPATHTOF(sounds\ma372.wss),1},{QPATHTOF(sounds\ma373.wss),1}};
		volume = 1.5;
		range = 350;
		rangeCurve[] = {{0,1},{320,1},{350,1},{3800,0}};
	};
	class CRA_M392_Close: CRA_MA37_Close
	{
		samples[] = {{QPATHTOF(sounds\m392_1.wss),1},{QPATHTOF(sounds\m392_2.wss),1},{QPATHTOF(sounds\m392_3.wss),1}};
		range = 450;
	};
	class CRA_Magnum_Close: CRA_MA37_Close
	{
		samples[] = {{QPATHTOF(sounds\magnum\magnum_stereo1.wss),1},{QPATHTOF(sounds\magnum\magnum_stereo2.wss),1},{QPATHTOF(sounds\magnum\magnum_stereo3.wss),1},{QPATHTOF(sounds\magnum\magnum_stereo4.wss),1}};
	};
	class CRA_MagnumSilenced_Close: CRA_MA37_Close
	{
		samples[] = {{QPATHTOF(sounds\magnum\magnum_silenced1.wss),1},{QPATHTOF(sounds\magnum\magnum_silenced2.wss),1},{QPATHTOF(sounds\magnum\magnum_silenced3.wss),1}};
	};
	class CRA_M731_Close: CRA_MA37_Close
	{
		volume = 1.6;
		samples[] = {{QPATHTOF(sounds\m731\m731fire_1.wss),1},{QPATHTOF(sounds\m731\m731fire_2.wss),1},{QPATHTOF(sounds\m731\m731fire_3.wss),1}};
	};
	class TCP_M731_midShot_SoundShader;
	class CRA_M731_midShot_SoundShader: TCP_M731_midShot_SoundShader
	{
		samples[] = {{QPATHTOF(sounds\m731\m731fire_dist_1.wss),1},{QPATHTOF(sounds\m731\m731fire_dist_2.wss),1}};
	};
	class Launcher_RPG32_closeShot_SoundShader;
	class Launcher_SPNKR_closeShot_SoundShader: Launcher_RPG32_closeShot_SoundShader
	{
		samples[] = {{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_1.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_2.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_3.wss",1}};
	};
	class Launcher_RPG32_midShot_SoundShader;
	class Launcher_SPNKR_midShot_SoundShader: Launcher_RPG32_midShot_SoundShader
	{
		samples[] = {{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_dist_1.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_dist_2.wss",1}};
	};
	class Launcher_SPNKR_distShot_SoundShader: Launcher_RPG32_midShot_SoundShader
	{
		samples[] = {{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_dist_1.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_fire_dist_2.wss",1}};
		volume = 1.9952624;
		range = 4000;
		rangeCurve[] = {{0,0},{100,0},{300,1},{4000,1}};
	};
	// Grenades
	class CRA_M9_HandGrenade_ExplClose
	{
		samples[] = {{QPATHTOF(sounds\grenade\frag_expl_h3_1.wss),1},{QPATHTOF(sounds\grenade\frag_expl_h3_2.wss),1},{QPATHTOF(sounds\grenade\frag_expl_h3_3.wss),1},{QPATHTOF(sounds\grenade\frag_expl_h3_4.wss),1},{QPATHTOF(sounds\grenade\frag_expl_h3_5.wss),1},{QPATHTOF(sounds\grenade\frag_expl_h3_6.wss),1}};
		volume = 1.5;
		range = 70;
		rangeCurve[] = {{0,1},{50,0.75},{70,0}};
	};
	class CRA_M9_HandGrenade_ExplMid
	{
		samples[] = {{QPATHTOF(sounds\grenade\frag_expl_lod_far1.wss),1},{QPATHTOF(sounds\grenade\frag_expl_lod_far2.wss),1},{QPATHTOF(sounds\grenade\frag_expl_lod_far6.wss),1},{QPATHTOF(sounds\grenade\frag_expl_lod_far7.wss),1}};
		volume = 1.12202;
		range = 2200;
		rangeCurve[] = {{0,0},{100,0},{250,1},{2200,1}};
	};

	// Explosions
	class RocketsHeavy_closeExp_SoundShader;
	class CRA_RocketExp_close_SoundShader: RocketsHeavy_closeExp_SoundShader
	{
		samples[] = {{"\z\cra\addons\weapons\sounds\launchers\rocket_expl1.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl2.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl3.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl4.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl5.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl6.wss",1}};
	};
	class RocketsHeavy_midExp_SoundShader;
	class CRA_RocketExp_mid_SoundShader: RocketsHeavy_midExp_SoundShader
	{
		samples[] = {{"\z\cra\addons\weapons\sounds\launchers\rocket_expl_dist_1.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl_dist_2.wss",1}};
	};
	class RocketsHeavy_distExp_SoundShader;
	class CRA_RocketExp_dist_SoundShader: RocketsHeavy_distExp_SoundShader
	{
		samples[] = {{"\z\cra\addons\weapons\sounds\launchers\rocket_expl_dist_1.wss",1},{"\z\cra\addons\weapons\sounds\launchers\rocket_expl_dist_2.wss",1}};
	};
};


