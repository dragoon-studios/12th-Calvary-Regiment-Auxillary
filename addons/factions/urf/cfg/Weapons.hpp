class OPTRE_MA5A;
class EGVAR(weapon,MA5A): OPTRE_MA5A
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="MA3A ICWS 7.62mm";
    baseWeapon=QEGVAR(weapon,MA5A);
    magazines[] = {"TCP_32Rnd_762x51_Mag"};
    magazineWell[] = {"TCP_762x51_32","TCP_762x51_30","TCP_762x51_15"};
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
class OPTRE_MA32GL;
class EGVAR(weapon,MA32GL): OPTRE_MA32GL
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="MA3A ICWS 7.62mm w/ M320";
    baseWeapon=QEGVAR(weapon,MA32GL);
    magazines[] = {"TCP_32Rnd_762x51_Mag"};
    magazineWell[] = {"TCP_762x51_32","TCP_762x51_30","TCP_762x51_15"};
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
class TCP_srifle_M392;
class EGVAR(weapon,M392): TCP_srifle_M392
{
    author=AUTHOR;
    scope=1;
    scopeArsenal=1;
    displayName="M392 DMR 7.62mm";
    baseWeapon=QEGVAR(weapon,M392);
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
class TCP_srifle_SRS99;
class EGVAR(weapon,SRS99AM): TCP_srifle_SRS99
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    baseWeapon=QEGVAR(weapon,SRS99AM);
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
class TCP_srifle_VK78;
class EGVAR(weapon,VK78): TCP_srifle_VK78
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    baseWeapon=QEGVAR(weapon,VK78);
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
