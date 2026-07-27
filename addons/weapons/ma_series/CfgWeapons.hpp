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
	class TCP_arifle_MA40;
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
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto:FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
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
		};
		class Single:Single
		{
			class SilencedSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
		};
		class FullAuto:FullAuto
		{
			class SilencedSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
			};
			class StandardSound
			{
				soundSetShot[] = {"OPTRE_MA5C_SoundSet","TCP_MA37_tail_SoundSet","TCP_MA37_InteriorTail_SoundSet"};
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
