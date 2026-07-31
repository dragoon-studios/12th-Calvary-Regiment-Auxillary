class CfgMovesBasic
{
	class Default;
	class ManActions
	{
		WBK_MP3008_Reload = "WBK_MP3008_Reload";
		WBK_MP3008_Reload_Context = "WBK_MP3008_Reload_Context";
		WBK_MP3008_Reload_Prone = "WBK_MP3008_Reload_Prone";
	};
	class Actions
	{
		class RifleBaseStandActions;
		class RifleAdjustProneBaseActions;
		class NoActions: ManActions
		{
			WBK_MP3008_Reload[] = {"WBK_MP3008_Reload","Gesture"};
		};
		class RifleProneActions: RifleBaseStandActions
		{
			WBK_MP3008_Reload[] = {"WBK_MP3008_Reload_Prone","Gesture"};
		};
		class RifleAdjustRProneActions: RifleAdjustProneBaseActions
		{
			WBK_MP3008_Reload[] = {"WBK_MP3008_Reload_Context","Gesture"};
		};
		class RifleAdjustLProneActions: RifleAdjustProneBaseActions
		{
			WBK_MP3008_Reload[] = {"WBK_MP3008_Reload_Context","Gesture"};
		};
		class RifleAdjustFProneActions: RifleAdjustProneBaseActions
		{
			WBK_MP3008_Reload[] = {"WBK_MP3008_Reload","Gesture"};
		};
	};
};
class CfgGesturesMale
{
	class Actions;
	class Default;
	class States
	{
		class WBK_MP3008_Reload: Default
		{
			canPullTrigger = 0;
			speed = -3.2;
			file = "\z\cra\addons\weapons\militiaweapons\data\mp3008\MP3008_Reload.rtm";
			disableWeapons = 1;
			disableWeaponsLong = 1;
			interpolationRestart = 2;
			enableOptics = 0;
			weaponIK = 1;
			looped = 0;
			leftHandIKBeg = 1;
			leftHandIKCurve[] = {0,1,0.1,0,0.7,0,0.72,1};
			leftHandIKEnd = 1;
			rightHandIKBeg = 1;
			rightHandIKCurve[] = {0.68,1,0.71,0,0.95,0,0.97,1};
			rightHandIKEnd = 1;
			canReload = 0;
			mask = "handsWeapon";
			headBobStrength = -0.2;
			headBobMode = 1;
		};
		class WBK_MP3008_Reload_Prone: Default
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			mask = "handsWeapon_context";
			headBobStrength = 0;
			headBobMode = 1;
			speed = -3.3;
			disableWeapons = 1;
			disableWeaponsLong = 1;
			interpolationRestart = 2;
			enableOptics = 0;
			weaponIK = 1;
			looped = 0;
			leftHandIKBeg = 1;
			leftHandIKCurve[] = {0,1,0.1,0,0.9,0,0.92,1};
			leftHandIKEnd = 1;
			rightHandIKBeg = 1;
			rightHandIKCurve[] = {1};
			rightHandIKEnd = 1;
			canReload = 0;
		};
		class WBK_MP3008_Reload_Context: WBK_MP3008_Reload_Prone
		{
			mask = "handsWeapon_context";
		};
    };
};