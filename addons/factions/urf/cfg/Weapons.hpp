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
class OPTRE_MA32GL;
class GVAR(MA32GL): OPTRE_MA32GL
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="MA3A ICWS 7.62mm w/ M320";
    baseWeapon=QGVAR(MA32GL);
    magazines[] = {QGMAG(15rd_762x51)};
    magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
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
class GVAR(M392): TCP_srifle_M392
{
    author=AUTHOR;
    scope=1;
    scopeArsenal=1;
    displayName="M392 DMR 7.62mm";
    magazineWell[] = {QGMAGWELL(15rd_762x51)};
    magazines[] = {QGMAG(15rd_762x51)};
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
class GVAR(SRS99AM): TCP_srifle_SRS99
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    baseWeapon=QGVAR(SRS99AM);
	magazineWell[] = {QGMAGWELL(4rd_127x99),QGMAGWELL(srs99am)};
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
class GVAR(VK78): TCP_srifle_VK78
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    baseWeapon=QGVAR(VK78);
    magazineWell[] = {QGMAGWELL(20Rnd_65x48)};
    magazines[] = {QGMAG(20Rnd_65x48),QGMAG(20Rnd_65x48_Red)};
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
