class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class Pistol_Base_F;
	class TCP_hgun_Pistol_M6C2: Pistol_Base_F {
		class Single;
	};
	class TCP_hgun_Pistol_M6G: Pistol_Base_F {
		class Single;
	};
	class TCP_hgun_Pistol_M6G2: Pistol_Base_F {
		class Single;
	};
	class Rifle_Base_F;
	class TCP_arifle_M6J: Rifle_Base_F {
		class FullAuto;
		class Single;
		class FullAuto_Close_Optics;
		class Single_Close_Optics;
		class Single_Medium_Optics;
	};

	class GWEAPON(M6C2): TCP_hgun_Pistol_M6C2 {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6C2);
		displayName = "[12th] M6C2 PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
		class Single: Single
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
	};
	class GWEAPON(M6G): TCP_hgun_Pistol_M6G {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6G);
		displayName = "[12th] M6G PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
		class Single: Single
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
	};
	class GWEAPON(M6G2): TCP_hgun_Pistol_M6G2 {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6G2);
		displayName = "[12th] M6G2 PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
		class Single: Single
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
	};
	class GWEAPON(M6J): TCP_arifle_M6J {
		scope = 2;
		scopeCurator = 2;
		author = AUTHOR;
		baseWeapon = QGWEAPON(M6J);
		displayName = "[12th] M6J PDWS 12.7mm";
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazines[] = {QGMAG(8Rnd_127x30_46)};
		magazineWell[] = {QGMAGWELL(8Rnd_127x30_46)};
		class FullAuto: FullAuto
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
		class Single: Single
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
		class FullAuto_Close_Optics: FullAuto_Close_Optics
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
		class Single_Close_Optics: Single_Close_Optics
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
		class Single_Medium_Optics: Single_Medium_Optics
		{
			class StandardSound
			{
				soundSetShot[] = {"CRA_Magnum_SoundSet","TCP_M6_tail_SoundSet","TCP_M6_InteriorTail_SoundSet"};
			};
		};
	};
};
