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
		class ThrowMuzzle;
		muzzles[] += {
			QGWEAPON(M8_Handflare_White_Muzzle),
			QGWEAPON(M8_Handflare_Red_Muzzle),
			QGWEAPON(M8_Handflare_Green_Muzzle),
			QGWEAPON(M8_Handflare_Blue_Muzzle),
			QGWEAPON(M8_Handflare_Yellow_Muzzle),
			QGWEAPON(M8_Handflare_Orange_Muzzle),
			QGWEAPON(M8_Handflare_Purple_Muzzle),
			QGWEAPON(M8_Handflare_Pink_Muzzle)
		};
		class GWEAPON(M8_Handflare_White_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_White)};
		};
		class GWEAPON(M8_Handflare_Red_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Red)};
		};
		class GWEAPON(M8_Handflare_Green_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Green)};
		};
		class GWEAPON(M8_Handflare_Blue_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Blue)};
		};
		class GWEAPON(M8_Handflare_Yellow_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Yellow)};
		};
		class GWEAPON(M8_Handflare_Orange_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Orange)};
		};
		class GWEAPON(M8_Handflare_Purple_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Purple)};
		};
		class GWEAPON(M8_Handflare_Pink_Muzzle): ThrowMuzzle
		{
			magazines[] = {QGMAG(M8_Handflare_Pink)};
		};
	};
};
