class CowsSlot;
class UnderBarrelSlot;
class MuzzleSlot;
class PointerSlot;
class Mode_SemiAuto;
class Mode_FullAuto;
class Mode_Burst;
class UGL_F;

class CfgWeapons {
	class GrenadeLauncher;
	class Throw: GrenadeLauncher {
		muzzles[] += {
			QGVAR(M8_Handflare_White_Muzzle),
			QGVAR(M8_Handflare_Red_Muzzle),
			QGVAR(M8_Handflare_Green_Muzzle),
			QGVAR(M8_Handflare_Blue_Muzzle),
			QGVAR(M8_Handflare_Yellow_Muzzle),
			QGVAR(M8_Handflare_Orange_Muzzle),
			QGVAR(M8_Handflare_Purple_Muzzle),
			QGVAR(M8_Handflare_Pink_Muzzle),
			QGVAR(M9_HandGrenade_Muzzle)
		};
		class ThrowMuzzle;
		class GVAR(M8_Handflare_White_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_White)};
		};
		class GVAR(M8_Handflare_Red_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Red)};
		};
		class GVAR(M8_Handflare_Green_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Green)};
		};
		class GVAR(M8_Handflare_Blue_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Blue)};
		};
		class GVAR(M8_Handflare_Yellow_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Yellow)};
		};
		class GVAR(M8_Handflare_Orange_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Orange)};
		};
		class GVAR(M8_Handflare_Purple_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Purple)};
		};
		class GVAR(M8_Handflare_Pink_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M8_Handflare_Pink)};
		};
		class GVAR(M9_HandGrenade_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGVAR(M9_HandGrenade)};
		};
	};
};
