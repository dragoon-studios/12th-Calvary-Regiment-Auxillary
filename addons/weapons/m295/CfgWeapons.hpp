class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class TCP_arifle_BR55;
	class GWEAPON(M295): TCP_arifle_BR55
	{
		author=AUTHOR;
		scope=2;
		scopeArsenal=2;
		displayName="[12th] M295 SPR 9.5mm";
		baseWeapon=QGWEAPON(M295);
		handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\BR\data\anim\bmr_handanim.rtm","Spartan_ManSkeleton","\OPTRE_MJOLNIR\data\anims\OPTRE_anims\Weapons\bmr_handanim_Spartan.rtm"};
		model = "\OPTRE_Weapons\BR\BMR.p3d";
		reloadAction = "GestureReloadBR55";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"OPTRE_Weapons\br\data\BMR_co.paa"};
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
		magazineWell[] = {QGMAGWELL(36rd_95x40)};
		magazines[] = {QGMAG(36rd_95x40)};
	};
};
