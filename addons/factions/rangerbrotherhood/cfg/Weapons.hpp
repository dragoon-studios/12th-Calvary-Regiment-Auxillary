class srifle_DMR_01_F;
class GVAR(HR12): srifle_DMR_01_F
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="HR-12 Gúta Borer 7.62mm";
    baseWeapon=QGVAR(HR12);
    magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(BTHP)};
    magazines[] = {QGMAG(15rd_762x51)};
    modes[] = {"Single","single_close_optics1","single_medium_optics1","single_far_optics2"};
    hiddenSelectionsTextures[] = {"\a3\weapons_f_epa\longrangerifles\dmr_01\data\dmr_01_co.paa",QPATHTOF(data\rahim02_co.paa)};
    class Single: Mode_SemiAuto {
        sounds[] = {"StandardSound"};
        class StandardSound {
            soundSetShot[] = {"OPTRE_DMR_SoundSet","SyndikatLMG_Tail_SoundSet","SyndikatLMG_InteriorTail_SoundSet"};
        };

        reloadTime = 0.26;
        dispersion = 0.00025;
        soundContinuous = 0;

        recoil = "recoil_single_mx";
        recoilProne = "recoil_single_prone_mx";

        minRange = 2;
        minRangeProbab = 0.5;
        midRange = 200;
        midRangeProbab = 0.7;
        maxRange = 400;
        maxRangeProbab = 0.3;
        aiRateOfFire = 3;
        aiRateOfFireDistance = 500;
    };

    class single_medium_optics1: Single {
        showToPlayer = 0;
        requiredOpticType = 1;

        minRange = 2;
        minRangeProbab = 0.2;
        midRange = 450;
        midRangeProbab = 0.7;
        maxRange = 600;
        maxRangeProbab = 0.2;
        aiRateOfFire = 3;
        aiRateOfFireDistance = 600;
    };

    class single_far_optics2: single_medium_optics1 {
        showToPlayer = 0;
        requiredOpticType = 2;

        minRange = 100;
        minRangeProbab = 0.2;
        midRange = 1200;
        midRangeProbab = 0.6;
        maxRange = 2100;
        maxRangeProbab = 0.3;
        aiRateOfFire = 7;
        aiRateOfFireDistance = 1000;
    };
	class LinkedItems {
		class LinkedItemsOptic {
			slot = "CowsSlot";
			item = "Optre_Evo_Sight";
		};
		class LinkedItemsPointer {
			slot = "PointerSlot";
			item = "OPTRE_M45_Flashlight";
		};
        class LinkedItemsMuzzle {
            slot = "MuzzleSlot";
            item = "TCP_muzzle_flash_762_01";
        };
	};
};
class sgun_HunterShotgun_01_F;
class GVAR(HunterShotgun): sgun_HunterShotgun_01_F
{
    author=AUTHOR;
    scope=2;
    scopeArsenal=1;
    displayName="M8 Hunter Shotgun 12 Gauge";
    baseWeapon=QGVAR(HunterShotgun);
    magazines[] = {"TCP_1Rnd_12Gauge_Shell_Pellets","TCP_1Rnd_12Gauge_Shell_Slug"};
};
