class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class Rifle_Base_F;
	class TCP_arifle_MA37: Rifle_Base_F
	{
		class Single;
		class FullAuto;
		class Single_Close_Optics;
		class Single_Medium_Optics;
		class FullAuto_Close_Optics;
	};
	class TCP_arifle_MA37_GL: TCP_arifle_MA37 {
		class M301;
		class Single;
		class FullAuto;
		class Single_Close_Optics;
		class Single_Medium_Optics;
		class FullAuto_Close_Optics;
	};
	class TCP_arifle_MA40: Rifle_Base_F {
		class FullAuto;
		class FullAuto_Close_Optics;
		class Single;
		class Single_Close_Optics;
		class Single_Medium_Optics;
	};
	class TCP_arifle_MA40_GL: TCP_arifle_MA40 {
		class M301;
	};
	class TCP_arifle_MA5K;
	class TCP_arifle_MA5B;
	class GWEAPON(MA37): TCP_arifle_MA37
	{
		author = AUTHOR;
		displayName = "[12th] MA37 ICWS 7.62mm";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(MA37);
		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		class TCP_weaponTypes{};
		class LinkedItems
		{
			class LinkedItemsAcc
			{
				item = "";
				slot = "PointerSlot";
			};
		};
		class Single:Single
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto:FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Close_Optics:Single_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Medium_Optics:Single_Medium_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close_Optics:FullAuto_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
	};
	class GWEAPON(MA37_GL): TCP_arifle_MA37_GL
	{
		author = AUTHOR;
		displayName = "[12th] MA37 ICWS 7.62mm (GL)";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(MA37_GL);
		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		class M301: M301
		{
			magazines[] = {QGMAG(1rnd_shell_HE)};
			magazineWell[] = {
				QGMAGWELL(lightHE),
				QGMAGWELL(40mm_flare),
				QGMAGWELL(40mm_signalsmoke),
				QGMAGWELL(40mm_smoke),
				QGMAGWELL(40mm_smoke_impact),
				QGMAGWELL(3rnd_40mm_smoke),
				QGMAGWELL(3rnd_40mm_smoke_impact)
			};
			reloadMagazineSound[] = {"\z\cra\addons\weapons\sounds\gl\grenadelauncher_reload_1.wss",1,1,10};
			class Single: Mode_SemiAuto
			{
				dispersion = 0.000872665;
				reloadTime = 0.1;
				sounds[] = {"StandardSound"};
				maxRange = 400;
				maxRangeProbab = 0.2;
				midRange = 200;
				midRangeProbab = 0.7;
				minRange = 30;
				minRangeProbab = 0.1;
				class StandardSound
				{
					begin1[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire01.wss",4.0,1.8,200};
					begin2[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire02.wss",4.0,1.8,200};
					begin3[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire03.wss",4.0,1.8,200};
					begin4[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire04.wss",4.0,1.8,200};
					begin5[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire05.wss",4.0,1.8,200};
					begin6[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire06.wss",4.0,1.8,200};
					begin7[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire07.wss",4.0,1.8,200};
					begin8[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire08.wss",4.0,1.8,200};
					begin9[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire09.wss",4.0,1.8,200};
					begin10[] = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire10.wss",4.0,1.8,200};
					soundBegin[] = {"begin1",0.1,"begin2",0.1,"begin3",0.1,"begin4",0.1,"begin5",0.1,"begin6",0.1,"begin7",0.1,"begin8",0.1,"begin9",0.1,"begin10",0.1};
				};
			};
		};
		class Single:Single
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto:FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Close_Optics:Single_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Medium_Optics:Single_Medium_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close_Optics:FullAuto_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
	};
	class GWEAPON(MA40): TCP_arifle_MA40
	{
		author = AUTHOR;
		displayName = "[12th] MA40 ICWS 7.62mm";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(MA40);
		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		class Single:Single
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto:FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Close_Optics:Single_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Medium_Optics:Single_Medium_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close_Optics:FullAuto_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
	};
	class GWEAPON(MA40_GL): TCP_arifle_MA40_GL
	{
		author = AUTHOR;
		displayName = "[12th] MA40 ICWS 7.62mm (GL)";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(MA40_GL);
		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		class Single:Single
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto:FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Close_Optics:Single_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class Single_Medium_Optics:Single_Medium_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close_Optics:FullAuto_Close_Optics
		{
			class SilencedSound
			{
				soundSetShot[] = {"TCP_ARSup_Shot_SoundSet","TCP_ARSup_tail_SoundSet","TCP_ARSup_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"CRA_MA37_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class M301: M301
		{
			reloadMagazineSound[] = {"\z\cra\addons\weapons\sounds\gl\grenadelauncher_reload_1.wss",1,1,10};
			magazines[] = {QGMAG(1rnd_shell_HE)};
			magazineWell[] = {
				QGMAGWELL(lightHE),
				QGMAGWELL(40mm_flare),
				QGMAGWELL(40mm_signalsmoke),
				QGMAGWELL(40mm_smoke),
				QGMAGWELL(40mm_smoke_impact),
				QGMAGWELL(3rnd_40mm_smoke),
				QGMAGWELL(3rnd_40mm_smoke_impact)
			};
			class Single: Mode_SemiAuto
			{
				dispersion = 0.000872665;
				reloadTime = 0.1;
				sounds[] = {"StandardSound"};
				maxRange = 400;
				maxRangeProbab = 0.2;
				midRange = 200;
				midRangeProbab = 0.7;
				minRange = 30;
				minRangeProbab = 0.1;
				class StandardSound
				{
					begin1[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire01.wss",4.0,1,200};
					begin2[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire02.wss",4.0,1,200};
					begin3[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire03.wss",4.0,1,200};
					begin4[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire04.wss",4.0,1,200};
					begin5[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire05.wss",4.0,1,200};
					begin6[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire06.wss",4.0,1,200};
					begin7[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire07.wss",4.0,1,200};
					begin8[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire08.wss",4.0,1,200};
					begin9[]  = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire09.wss",4.0,1,200};
					begin10[] = {"\z\cra\addons\weapons\sounds\gl\grenade_launcher_fire10.wss",4.0,1,200};
					soundBegin[] = {"begin1",0.1,"begin2",0.1,"begin3",0.1,"begin4",0.1,"begin5",0.1,"begin6",0.1,"begin7",0.1,"begin8",0.1,"begin9",0.1,"begin10",0.1};
				};
			};
		};
	};
	class GWEAPON(MA5K): TCP_arifle_MA5K
	{
		author = AUTHOR;
		displayName = "[12th] MA5K ICWS 7.62mm";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(MA5K);
		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51),QGMAGWELL(60rd_762x51)};
	};
	class GWEAPON(MA5B): TCP_arifle_MA5B
	{
		author = AUTHOR;
		displayName = "[12th] MA5B ICWS 7.62mm";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = QGWEAPON(MA5B);
		magazines[] = {QGMAG(15rd_762x51)};
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51),QGMAGWELL(60rd_762x51)};
	};
};
