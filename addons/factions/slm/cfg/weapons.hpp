class TKE_ARX12FCF_Optic;
class GVAR(ARX12): TKE_ARX12FCF_Optic {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(ARX12);
    displayName = "ARX-12 7.62mm";
    magazines[] = {QGMAG(15rd_762x51)};
    magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
};
class TKE_ARX12GLFCF_Optic;
class GVAR(ARX12_GL): TKE_ARX12GLFCF_Optic {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(ARX12_GL);
    displayName = "ARX-12 7.62mm (GL)";
    magazines[] = {QGMAG(15rd_762x51)};
    magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51)};
};
class TKE_KMCSMGGrey_Optic;
class GVAR(KMCSMG): TKE_KMCSMGGrey_Optic {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(KMCSMG);
    displayName = "KMC-87 SMG 5x23mm";
    magazines[] = {QGMAG(48Rnd_5x23_Mag), QGMAG(60Rnd_5x23_Mag)};
    magazineWell[] = {QGMAGWELL(5x23)};
};
class TKE_UCNMMGMD_Optic_FCF;
class GVAR(LMG): TKE_UCNMMGMD_Optic_FCF {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(LMG);
    displayName = "CERBERUS-LMG 7.62mm";
		magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(30rd_762x51),QGMAGWELL(32rd_762x51),QGMAGWELL(36rd_762x51),QGMAGWELL(60rd_762x51),QGMAGWELL(100rd_762x51),QGMAGWELL(200rd_762x51)};
		magazines[] = {QGMAG(100rd_762x51)};
};
class TKE_MDDMRCamo_Optic;
class GVAR(MDD): TKE_MDDMRCamo_Optic {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(MDD);
    displayName = "MDD 7.62mm";
    magazineWell[] = {QGMAGWELL(15rd_762x51),QGMAGWELL(BTHP)};
    magazines[] = {QGMAG(15rd_762x51)};
};
class TKE_ATRecoilless1MDTFBrown;
class GVAR(AT9X): TKE_ATRecoilless1MDTFBrown {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(AT9X);
    displayName = "AT-9x";
	magazines[] = {QGMAG(M44_Lykoi_AA),QGMAG(M44_Lykoi_HE),QGMAG(M44_Lykoi_HEAT)};
};
class TKE_MDSniper_Optic;
class GVAR(D06): TKE_MDSniper_Optic {
    author = AUTHOR;
    scope = 1;
    scopeArsenal = 1;
    baseWeapon = QGVAR(D06);
    displayName = "MAR-D-06 7.62mm";
	magazineWell[] = {QGMAGWELL(4rd_127x99),QGMAGWELL(srs99am)};
};
class BombDemine_01_F;
class GVAR(Dronebomb_Weapon): BombDemine_01_F
{
	displayName = "Drone Bombs";
	displayNameShort = "Drone Bombs";
	scope = 2;
	magazines[] = {QGVAR(Dronebomb_mag)};
	aiAmmoUsageFlags = 16320;
};
