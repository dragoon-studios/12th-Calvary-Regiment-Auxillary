class OPTRE_MA5A;
class GVAR(MA5A): OPTRE_MA5A
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="MA3A ICWS 7.62mm";
    baseWeapon=QGVAR(MA5A);
    magazines[] = {QGMAG(15rd_762x51)};
    magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
    class LinkedItems {
		class LinkedItemsOptic {
			slot = "CowsSlot";
			item = "TCP_optic_M11VERO";
		};
		class LinkedItemsPointer {
			slot = "PointerSlot";
			item = "OPTRE_M45_Flashlight";
		};
    };
};
class cra_weapon_MA37_GL;
class GVAR(MA32GL): cra_weapon_MA37_GL
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="MA3A ICWS 7.62mm w/ M320";
    baseWeapon=QGVAR(MA32GL);
    model = "\OPTRE_Weapons\AR\MA5AGL.p3d";
    hiddenSelections[] = {"camo","camo1","camo2"};
    hiddenSelectionsTextures[] = {"optre_weapons\ar\data\weapon_co.paa","optre_weapons\ar\data\smartlink_co.paa","optre_weapons\ar\data\cover_co.paa"};
    handAnim[] = {"OFP2_ManSkeleton","\OPTRE_Weapons\AR\data\anim\optre_ma5b_new.rtm","Spartan_ManSkeleton","\OPTRE_Weapons\AR\data\anim\optre_ma5b_new_spartan.rtm"};
    reloadAction = "GestureReloadMA5";
    class LinkedItems {
        class LinkedItemsOptic {
            slot = "CowsSlot";
            item = "OPTRE_M393_Scope";
        };
        class LinkedItemsPointer {
            slot = "PointerSlot";
            item = "OPTRE_BMR_Laser";
        };
    };
};
class cra_weapon_m392;
class GVAR(M392): cra_weapon_m392
{
    author=AUTHOR;
    scope=1;
    scopeArsenal=1;
    displayName="M392 DMR 7.62mm";
	class LinkedItems {
		class LinkedItemsOptic {
			slot = "CowsSlot";
			item = "TCP_optic_M43RCO";
		};
		class LinkedItemsPointer {
			slot = "PointerSlot";
			item = "TCP_acc_flashlight_M6G";
		};
        class LinkedItemsMuzzle {
            slot = "MuzzleSlot";
            item = "TCP_muzzle_snds_523_02";
        };
        class LinkedItemsUnder {
            slot = "UnderBarrelSlot";
            item = "TCP_bipod_01";
        };
	};
};
class cra_weapon_srs99am;
class GVAR(SRS99AM): cra_weapon_srs99am
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
	class LinkedItems {
		class LinkedItemsOptic {
			slot = "CowsSlot";
			item = "TCP_optic_Oracle_N";
		};
        class LinkedItemsMuzzle {
            slot = "MuzzleSlot";
            item = "TCP_muzzle_brake_127_01";
        };
    };
};
class cra_weapon_vk78;
class GVAR(VK78): cra_weapon_vk78
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    baseWeapon=QGVAR(VK78);
    class LinkedItems {
        class LinkedItemsOptic {
            slot = "CowsSlot";
            item = "TCP_optic_M27RCO";
        };
        class LinkedItemsMuzzle {
            slot = "MuzzleSlot";
            item = "TCP_muzzle_snds_762_01";
        };
        class LinkedItemsUnder {
            slot = "UnderBarrelSlot";
            item = "TCP_bipod_Grip_VK78_Gray";
        };
        class LinkedItemsPointer {
            slot = "PointerSlot";
            item = "TCP_rail_ammoCounter_VK78";
        };
    };
};
