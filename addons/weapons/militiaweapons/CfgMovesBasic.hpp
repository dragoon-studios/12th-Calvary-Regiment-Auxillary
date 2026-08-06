class CfgMovesBasic
{
	class Default;
	class StandBase;
	class ManActions
	{
		WBK_AB_Reload = "WBK_AB_Reload";
		WBK_AB_Reload_Context = "WBK_AB_Reload_Context";
		WBK_AB_Reload_Prone = "WBK_AB_Reload_Prone";
		
		WBK_Volk_Reload = "WBK_Volk_Reload";
		WBK_Volk_Reload_Context = "WBK_Volk_Reload_Context";
		WBK_Volk_Reload_Prone = "WBK_Volk_Reload_Prone";
		
		WBK_STG_Reload = "WBK_STG_Reload";
		WBK_STG_Reload_Context = "WBK_STG_Reload_Context";
		WBK_STG_Reload_Prone = "WBK_STG_Reload_Prone";
		
		
		WBK_MP41r_Reload = "WBK_MP41r_Reload";
		WBK_MP41r_Reload_Context = "WBK_MP41r_Reload_Context";
		WBK_MP41r_Reload_Prone = "WBK_MP41r_Reload_Prone";
		
		WBK_MP3008_Reload = "WBK_MP3008_Reload";
		WBK_MP3008_Reload_Context = "WBK_MP3008_Reload_Context";
		WBK_MP3008_Reload_Prone = "WBK_MP3008_Reload_Prone";
		
		WBK_MP41_Reload = "WBK_MP41_Reload";
		WBK_MP41_Reload_Context = "WBK_MP41_Reload_Context";
		WBK_MP41_Reload_Prone = "WBK_MP41_Reload_Prone";
		
		WBK_M30Drilling_Reload = "WBK_M30Drilling_Reload";
		WBK_M30Drilling_Reload_Context = "WBK_M30Drilling_Reload_Context";
		WBK_M30Drilling_Reload_Prone = "WBK_M30Drilling_Reload_Prone";
		
		WBK_M30Drilling_Underbarrel_Reload= "WBK_M30Drilling_Underbarrel_Reload";
		WBK_M30Drilling_Underbarrel_Reload_Context = "WBK_M30Drilling_Underbarrel_Reload_Context";
		WBK_M30Drilling_Underbarrel_Reload_Prone = "WBK_M30Drilling_Underbarrel_Reload_Prone";
		
		WBK_Volk_Rifle_Reload = "WBK_Volk_Rifle_Reload";
		WBK_Volk_Rifle_Reload_Context = "WBK_Volk_Rifle_Reload_Context";
		WBK_Volk_Rifle_Reload_Prone = "WBK_Volk_Rifle_Reload_Prone";
		
		WBK_Volk_Rifle_Fire = "WBK_Volk_Rifle_Fire";
		WBK_Volk_Rifle_Fire_Context = "WBK_Volk_Rifle_Fire_Context";
		WBK_Volk_Rifle_Fire_Prone = "WBK_Volk_Rifle_Fire_Prone";
		
		
		WBK_M50_Reload = "WBK_M50_Reload";
		WBK_M50_Reload_Context = "WBK_M50_Reload_Context";
		WBK_M50_Reload_Prone = "WBK_M50_Reload_Prone";
		
		
		WBK_Jonhson_Reload = "WBK_Jonhson_Reload";
		WBK_Jonhson_Reload_Context = "WBK_Jonhson_Reload_Context";
		WBK_Jonhson_Reload_Prone = "WBK_Jonhson_Reload_Prone";
	};
	class Actions {
        class RifleBaseStandActions;
        class RifleAdjustProneBaseActions;
        class NoActions : ManActions {
			WBK_AB_Reload[] = { "WBK_AB_Reload", "Gesture" };
			WBK_Volk_Reload[] = { "WBK_Volk_Reload", "Gesture" };
			WBK_STG_Reload[] = { "WBK_STG_Reload", "Gesture" };
			WBK_MP41r_Reload[] = { "WBK_MP41r_Reload", "Gesture" };
			WBK_MP3008_Reload[] = { "WBK_MP3008_Reload", "Gesture" };
			WBK_MP41_Reload[] = { "WBK_MP41_Reload", "Gesture" };
			WBK_M30Drilling_Reload[] = { "WBK_M30Drilling_Reload", "Gesture" };
			WBK_M30Drilling_Underbarrel_Reload[] = { "WBK_M30Drilling_Underbarrel_Reload", "Gesture" };
			WBK_Volk_Rifle_Reload[] = { "WBK_Volk_Rifle_Reload", "Gesture" };
			WBK_Volk_Rifle_Fire[] = { "WBK_Volk_Rifle_Fire", "Gesture" };
			WBK_M50_Reload[] = { "WBK_M50_Reload", "Gesture" };
			WBK_Jonhson_Reload[] = { "WBK_Jonhson_Reload", "Gesture" };
		};
		class RifleProneActions : RifleBaseStandActions {
			WBK_AB_Reload[] = { "WBK_AB_Reload_Prone", "Gesture" };
			WBK_Volk_Reload[] = { "WBK_Volk_Reload_Prone", "Gesture" };
			WBK_STG_Reload[] = { "WBK_STG_Reload_Prone", "Gesture" };
			WBK_MP41r_Reload[] = { "WBK_MP41r_Reload_Prone", "Gesture" };
			WBK_MP3008_Reload[] = { "WBK_MP3008_Reload_Prone", "Gesture" };
			WBK_MP41_Reload[] = { "WBK_MP41_Reload_Prone", "Gesture" };
			WBK_M30Drilling_Reload[] = { "WBK_M30Drilling_Reload_Prone", "Gesture" };
			WBK_M30Drilling_Underbarrel_Reload[] = { "WBK_M30Drilling_Underbarrel_Reload_Prone", "Gesture" };
			WBK_Volk_Rifle_Reload[] = { "WBK_Volk_Rifle_Reload_Prone", "Gesture" };
			WBK_Volk_Rifle_Fire[] = { "WBK_Volk_Rifle_Fire_Prone", "Gesture" };
			WBK_M50_Reload[] = { "WBK_M50_Reload_Prone", "Gesture" };
			WBK_Jonhson_Reload[] = { "WBK_Jonhson_Reload_Prone", "Gesture" };
		};
		class RifleAdjustRProneActions : RifleAdjustProneBaseActions {
			WBK_AB_Reload[] = { "WBK_AB_Reload_Context", "Gesture" };
			WBK_Volk_Reload[] = { "WBK_Volk_Reload_Context", "Gesture" };
			WBK_STG_Reload[] = { "WBK_STG_Reload_Context", "Gesture" };
			WBK_MP41r_Reload[] = { "WBK_MP41r_Reload_Context", "Gesture" };
			WBK_MP3008_Reload[] = { "WBK_MP3008_Reload_Context", "Gesture" };
			WBK_MP41_Reload[] = { "WBK_MP41_Reload_Context", "Gesture" };
			WBK_M30Drilling_Reload[] = { "WBK_M30Drilling_Reload_Context", "Gesture" };
			WBK_M30Drilling_Underbarrel_Reload[] = { "WBK_M30Drilling_Underbarrel_Reload_Context", "Gesture" };
			WBK_Volk_Rifle_Reload[] = { "WBK_Volk_Rifle_Reload_Context", "Gesture" };
			WBK_Volk_Rifle_Fire[] = { "WBK_Volk_Rifle_Fire_Context", "Gesture" };
			WBK_M50_Reload[] = { "WBK_M50_Reload_Context", "Gesture" };
			WBK_Jonhson_Reload[] = { "WBK_Jonhson_Reload_Context", "Gesture" };
		};
		class RifleAdjustLProneActions : RifleAdjustProneBaseActions {
			WBK_AB_Reload[] = { "WBK_AB_Reload_Context", "Gesture" };
			WBK_Volk_Reload[] = { "WBK_Volk_Reload_Context", "Gesture" };
			WBK_STG_Reload[] = { "WBK_STG_Reload_Context", "Gesture" };
			WBK_MP41r_Reload[] = { "WBK_MP41r_Reload_Context", "Gesture" };
			WBK_MP3008_Reload[] = { "WBK_MP3008_Reload_Context", "Gesture" };
			WBK_MP41_Reload[] = { "WBK_MP41_Reload_Context", "Gesture" };
			WBK_M30Drilling_Reload[] = { "WBK_M30Drilling_Reload_Context", "Gesture" };
			WBK_M30Drilling_Underbarrel_Reload[] = { "WBK_M30Drilling_Underbarrel_Reload_Context", "Gesture" };
			WBK_Volk_Rifle_Reload[] = { "WBK_Volk_Rifle_Reload_Context", "Gesture" };
			WBK_Volk_Rifle_Fire[] = { "WBK_Volk_Rifle_Fire_Context", "Gesture" };
			WBK_M50_Reload[] = { "WBK_M50_Reload_Context", "Gesture" };
			WBK_Jonhson_Reload[] = { "WBK_Jonhson_Reload_Context", "Gesture" };
		};
		class RifleAdjustFProneActions : RifleAdjustProneBaseActions {
			WBK_AB_Reload[] = { "WBK_AB_Reload", "Gesture" };
			WBK_Volk_Reload[] = { "WBK_Volk_Reload", "Gesture" };
			WBK_STG_Reload[] = { "WBK_STG_Reload", "Gesture" };
			WBK_MP41r_Reload[] = { "WBK_MP41r_Reload", "Gesture" };
			WBK_MP3008_Reload[] = { "WBK_MP3008_Reload", "Gesture" };
			WBK_MP41_Reload[] = { "WBK_MP41_Reload", "Gesture" };
			WBK_M30Drilling_Reload[] = { "WBK_M30Drilling_Reload", "Gesture" };
			WBK_M30Drilling_Underbarrel_Reload[] = { "WBK_M30Drilling_Underbarrel_Reload", "Gesture" };
			WBK_Volk_Rifle_Reload[] = { "WBK_Volk_Rifle_Reload", "Gesture" };
			WBK_Volk_Rifle_Fire[] = { "WBK_Volk_Rifle_Fire", "Gesture" };
			WBK_M50_Reload[] = { "WBK_M50_Reload", "Gesture" };
			WBK_Jonhson_Reload[] = { "WBK_Jonhson_Reload", "Gesture" };
		};
	};
};


class CfgGesturesMale
{
	class Actions;
	class Default;
	class BlendAnims {
		WRS_AdjustWeaponAnim[]=
		{
			"weapon",
			1,
			"head",
			1,
			"neck1",
			1,
			"neck",
			1,
			"LeftShoulder",
			1,
			"LeftArm",
			1,
			"LeftArmRoll",
			1,
			"LeftForeArm",
			1,
			"LeftForeArmRoll",
			1,
			"LeftHand",
			1,
			"LeftHandRing",
			1,
			"LeftHandPinky1",
			1,
			"LeftHandPinky2",
			1,
			"LeftHandPinky3",
			1,
			"LeftHandRing1",
			1,
			"LeftHandRing2",
			1,
			"LeftHandRing3",
			1,
			"LeftHandMiddle1",
			1,
			"LeftHandMiddle2",
			1,
			"LeftHandMiddle3",
			1,
			"LeftHandIndex1",
			1,
			"LeftHandIndex2",
			1,
			"LeftHandIndex3",
			1,
			"LeftHandThumb1",
			1,
			"LeftHandThumb2",
			1,
			"LeftHandThumb3",
			1,
			"RightShoulder",
			1,
			"RightArm",
			1,
			"RightArmRoll",
			1,
			"RightForeArm",
			1,
			"RightForeArmRoll",
			1,
			"RightHand",
			1,
			"RightHandRing",
			1,
			"RightHandPinky1",
			1,
			"RightHandPinky2",
			1,
			"RightHandPinky3",
			1,
			"RightHandRing1",
			1,
			"RightHandRing2",
			1,
			"RightHandRing3",
			1,
			"RightHandMiddle1",
			1,
			"RightHandMiddle2",
			1,
			"RightHandMiddle3",
			1,
			"RightHandIndex1",
			1,
			"RightHandIndex2",
			1,
			"RightHandIndex3",
			1,
			"RightHandThumb1",
			1,
			"RightHandThumb2",
			1,
			"RightHandThumb3",
			1,
			"Spine",
			1,
			"Spine1",
			1,
			"Spine2",
			1,
			"Spine3",
			1,
			"pelvis",
			"MaskStart"
		};
	};
	class States
	{
		class WBK_AB_Reload: Default
		{
			speed=-3.8;
			file="\z\cra\addons\weapons\militiaweapons\animations\AB_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.916,0,0.951000001,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class WBK_AB_Reload_Prone: WBK_AB_Reload
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_AB_Reload_Context: WBK_AB_Reload
		{
			mask = "handsWeapon_context";
		};
		
		class WBK_Volk_Reload: Default
		{
			speed=-3.3;
			file="\z\cra\addons\weapons\militiaweapons\animations\Volk_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.9,0,0.92,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class WBK_Volk_Reload_Prone: WBK_Volk_Reload
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_Volk_Reload_Context: WBK_Volk_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		class WBK_STG_Reload: Default
		{
			speed=-3.7;
			file="\z\cra\addons\weapons\militiaweapons\animations\STG_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.9,0,0.92,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class WBK_STG_Reload_Prone: WBK_STG_Reload
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadarx2prone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_STG_Reload_Context: WBK_STG_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		class WBK_MP41r_Reload: Default
		{
			canPullTrigger = 0;
			speed=-3.4;
			file="\z\cra\addons\weapons\militiaweapons\animations\MP41R_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.7,0,0.72,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0.68,1,0.71,0,0.95,0,0.97,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class WBK_MP41r_Reload_Prone: WBK_Volk_Reload
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_MP41r_Reload_Context: WBK_Volk_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		
		
		class WBK_MP3008_Reload: Default
		{
			canPullTrigger = 0;
			speed=-3.2;
			file="\z\cra\addons\weapons\militiaweapons\animations\MP3008_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.7,0,0.72,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0.68,1,0.71,0,0.95,0,0.97,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class WBK_MP3008_Reload_Prone: WBK_Volk_Reload
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_MP3008_Reload_Context: WBK_Volk_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		class WBK_MP41_Reload: Default
		{
			speed=-3.7;
			file="\z\cra\addons\weapons\militiaweapons\animations\MP41_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.96,0,0.99,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.2;
			headBobMode=1;
		};
		class WBK_MP41_Reload_Prone: WBK_MP41_Reload
		{
			file = "a3\anims_f_exp\data\anim\sdr\gst\gesturereloadarx2prone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_MP41_Reload_Context: WBK_MP41_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		class WBK_M30Drilling_Reload: Default
		{
			canPullTrigger=0;
			speed=-4.45;
			file="\z\cra\addons\weapons\militiaweapons\animations\M30_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.02,0,0.96,0,0.99,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0,1,0.02,0,0.98,0,0.995,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.3;
			headBobMode=1;
		};
		class WBK_M30Drilling_Reload_Prone: WBK_M30Drilling_Reload
		{
			file = "a3\anims_f\data\anim\sdr\wop\pne\stp\rld\rfl\awopppnemstpsrldwrfldnon.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_M30Drilling_Reload_Context: WBK_M30Drilling_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		
		class WBK_M30Drilling_Underbarrel_Reload: Default
		{
			canPullTrigger=0;
			speed=-4.2;
			file="\z\cra\addons\weapons\militiaweapons\animations\M30_UnderBarrel_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.02,0,0.96,0,0.99,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0,1,0.02,0,0.98,0,0.995,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.3;
			headBobMode=1;
		};
		class WBK_M30Drilling_Underbarrel_Reload_Prone: WBK_M30Drilling_Underbarrel_Reload
		{
			file = "a3\anims_f\data\anim\sdr\wop\pne\stp\rld\rfl\awopppnemstpsrldwrfldnon.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_M30Drilling_Underbarrel_Reload_Context: WBK_M30Drilling_Underbarrel_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		
		class WBK_Volk_Rifle_Reload: Default
		{
			canPullTrigger=0;
			speed=-4.2;
			file="\z\cra\addons\weapons\militiaweapons\animations\Volk_Rifle_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.08,0,0.96,0,0.99,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0,1,0.02,0,0.98,0,0.995,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.1;
			headBobMode=1;
		};
		class WBK_Volk_Rifle_Reload_Prone: WBK_Volk_Rifle_Reload
		{
			speed=-4.4;
			file="\z\cra\addons\weapons\militiaweapons\animations\Volk_Rifle_Reload_Prone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=0;
			leftHandIKCurve[] = {0.188679,1,0.218868,0,0.660377,0,0.698113,1};
			rightHandIKCurve[] = {0,1,0.067925,0,0.143396,0,0.177358,1,0.732075,1,0.754717,0,0.94717,0,0.988679,1};
		};
		class WBK_Volk_Rifle_Reload_Context: WBK_Volk_Rifle_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		
		class WBK_Volk_Rifle_Fire: Default
		{
			canPullTrigger=0;
			speed=-1.45;
			file="\z\cra\addons\weapons\militiaweapons\animations\Volk_Rifle_Fire.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0,1,0.05,0,0.98,0,0.995,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=0;
			headBobMode=0;
		};
		class WBK_Volk_Rifle_Fire_Prone: WBK_Volk_Rifle_Fire
		{
			file="\z\cra\addons\weapons\militiaweapons\animations\Volk_Rifle_Fire_Prone.rtm";
			mask = "handsWeapon";
			headBobStrength=0;
			headBobMode=0;
		};
		class WBK_Volk_Rifle_Fire_Context: WBK_Volk_Rifle_Fire
		{
			mask = "handsWeapon_context";
		};
		
		
		
		class WBK_M50_Reload: Default
		{
			speed=-3.2;
			file="\z\cra\addons\weapons\militiaweapons\animations\M50_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.89,0,0.92,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.05;
			headBobMode=1;
		};
		class WBK_M50_Reload_Prone: WBK_M50_Reload
		{
			file = "a3\anims_f\data\anim\sdr\wop\pne\stp\rld\rfl\awopppnemstpsrldwrfldnon.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_M50_Reload_Context: WBK_M50_Reload
		{
			mask = "handsWeapon_context";
		};
		
		
		class WBK_Jonhson_Reload: Default
		{
			canPullTrigger=0;
			speed=-4.7;
			file="\z\cra\addons\weapons\militiaweapons\animations\Jonhson_Reload.rtm";
			disableWeapons=1;
			disableWeaponsLong=1;
			interpolationRestart=2;
			enableOptics=0;
			weaponIK=1;
			looped=0;
			leftHandIKBeg=1;
			leftHandIKCurve[]={0,1,0.1,0,0.9,0,0.94,1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0,1,0.1,0,0.97,0,0.999,1};
			rightHandIKEnd=1;
			canReload=0;
			mask = "handsWeapon";
			headBobStrength=-0.05;
			headBobMode=1;
		};
		class WBK_Jonhson_Reload_Prone: WBK_Jonhson_Reload
		{
			file="\z\cra\addons\weapons\militiaweapons\animations\Jonhson_Reload_Prone.rtm";
			mask = "handsWeapon_context";
			headBobStrength=0;
			headBobMode=1;
		};
		class WBK_Jonhson_Reload_Context: WBK_Jonhson_Reload
		{
			mask = "handsWeapon_context";
		};
	};
};
