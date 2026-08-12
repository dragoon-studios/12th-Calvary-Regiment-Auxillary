class CfgWeapons {
	class Rifle_Base_F;
	class GWEAPON(MA37K): Rifle_Base_F
	{
		author = AUTHOR;
		scope = 2;
		baseWeapon = QGWEAPON(MA37K);
		displayName = "[12th] MA37K ICWS 7.62mm";
		descriptionShort = "";
		description = "";
		model = "\OPTRE_Weapons\MA37K\MA37K.p3d";
		cursor = "TCP_arifle_MA37";
		picture = "\OPTRE_Weapons\MA37K\icons\ma37k_icon.paa";
		pictureWire = "\OPTRE_Suit_Scripts\textures\weaponIcons\AssaultRifles\MA37K_icon.paa";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\OPTRE_Weapons\MA37K\data\MA37K_CO.paa"};

		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51)};

		initSpeed = -0.95;
		magazineReloadSwitchPhase = 0.4;
		reloadAction = "GestureReloadARX";
		recoil = "recoil_akm";
		maxRecoilSway = 0.0125;
		swayDecaySpeed = 1.25;
		canShootInWater = 1;

		handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\MA37K\data\anim\MA37K.rtm"};
		class WeaponSlotsInfo
		{
			allowedSlots[] = {901};
			mass = 92;
			class CowsSlot: asdg_OpticRail1913
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
			class MuzzleSlot: asdg_MuzzleSlot_762
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
			class PointerSlot: asdg_FrontSideRail
			{
				iconPosition[] = {0.0,0.45};
				iconScale = 0.2;
			};
		};
		class LinkedItems
		{
			class LinkedItemsOptic
			{
				item = "TCP_optic_M81ERO_Blue";
				slot = "CowsSlot";
			};
		};
		class FlashLight
		{
			ambient[] = {0.9,0.81,0.7};
			color[] = {180,160,130};
			coneFadeCoef = 8;
			dayLight = 0;
			direction = "flash";
			flareMaxDistance = 100;
			flareSize = 1.4;
			innerAngle = 5;
			intensity = 100;
			outerAngle = 100;
			position = "flash dir";
			scale[] = {1,1,1};
			size = 1;
			useFlare = 1;
			volumeShape = "a3\data_f\VolumeLightFlashlight.p3d";
			class Attenuation
			{
				constant = 0.5;
				hardLimitEnd = 34;
				hardLimitStart = 27;
				linear = 0.1;
				quadratic = 0.2;
				start = 0;
			};
		};
		aiDispersionCoefY = 6.0;
		aiDispersionCoefX = 4.0;
		modes[] = {"FullAuto","FullAuto_Close_Optics","Single","Single_Close_Optics","Single_Medium_Optics"};
		drySound[] = {"tcp\sounds\arsenal\weapons\Rifles\MA37\MA37_Dry_01.ogg",0.56234133,1,10};
		reloadMagazineSound[] = {"tcp\sounds\arsenal\weapons\Rifles\MA37\MA37_Reload_01.ogg",1.0,1,10};
		changeFiremodeSound[] = {"tcp\sounds\arsenal\weapons\Rifles\MA37\MA37_Firemod_01.ogg",0.31622776,1,5};
		class Single: Mode_SemiAuto
		{
			sounds[] = {"StandardSound","SilencedSound"};
			class BaseSoundModeType
			{
				weaponSoundEffect = "DefaultRifle";
				closure1[] = {};
				closure2[] = {};
				soundClosure[] = {"closure1",0.5,"closure2",0.5};
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			minRange = 2;
			minRangeProbab = 0.3;
			midRange = 120;
			midRangeProbab = 0.7;
			maxRange = 200;
			maxRangeProbab = 0.18;
			reloadTime = 0.085;
			dispersion = 0.001;
		};
		class Single_Close_Optics: Single
		{
			showToPlayer = 0;
			aiRateOfFire = 5;
			aiRateOfFireDistance = 500;
			minRange = 5;
			minRangeProbab = 0.2;
			midRange = 250;
			midRangeProbab = 0.7;
			maxRange = 400;
			maxRangeProbab = 0.25;
			requiredOpticType = 1;
		};
		class Single_Medium_Optics: Single_Close_Optics
		{
			aiRateOfFire = 6;
			aiRateOfFireDistance = 600;
			minRange = 100;
			minRangeProbab = 0.1;
			midRange = 350;
			midRangeProbab = 0.7;
			maxRange = 520;
			maxRangeProbab = 0.05;
			requiredOpticType = 1;
		};
		class FullAuto: Mode_FullAuto
		{
			aiRateOfFire = 1e-06;
			sounds[] = {"StandardSound","SilencedSound"};
			class BaseSoundModeType
			{
				weaponSoundEffect = "DefaultRifle";
				closure1[] = {};
				closure2[] = {};
				soundClosure[] = {"closure1",0.5,"closure2",0.5};
			};
			class StandardSound: BaseSoundModeType
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
			class SilencedSound: BaseSoundModeType
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			minRange = 2;
			minRangeProbab = 0.9;
			midRange = 12;
			midRangeProbab = 0.7;
			maxRange = 25;
			maxRangeProbab = 0.04;
			reloadTime = 0.085;
			dispersion = 0.0011;
		};
		class FullAuto_Close_Optics: FullAuto
		{
			showToPlayer = 0;
			aiBurstTerminable = 1;
			burst = 3;
			minRange = 2;
			minRangeProbab = 0.5;
			midRange = 65;
			midRangeProbab = 0.7;
			maxRange = 130;
			maxRangeProbab = 0.04;
			requiredOpticType = 1;
		};
	};
};
