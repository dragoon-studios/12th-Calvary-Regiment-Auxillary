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
	class TCP_launch_M319: Rifle_Base_F {
		class Single;
	};
	class GWEAPON(m319): TCP_launch_M319
	{
		author = AUTHOR;
		displayName = "[12th] M319 IGL";
		baseWeapon = QGWEAPON(m319);
		scope = 2;
		magazines[] = {QGMAG(1rnd_shell_HE)};
		reloadMagazineSound[] = {"\z\cra\addons\weapons\sounds\gl\grenadelauncher_reload_2.wss",1,1,10};
		magazineWell[] = {
			QGMAGWELL(lightHE),
			QGMAGWELL(heavyHE),
			QGMAGWELL(40mm_flare),
			QGMAGWELL(40mm_signalsmoke),
			QGMAGWELL(40mm_smoke),
			QGMAGWELL(40mm_smoke_impact),
			QGMAGWELL(3rnd_40mm_smoke),
			QGMAGWELL(3rnd_40mm_smoke_impact)
		};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		class Single: Single
		{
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
};
