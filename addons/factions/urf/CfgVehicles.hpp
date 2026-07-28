class DefaultEventHandlers;
class CfgVehicles {
    #include "cfg\Backpacks.hpp"
    #include "cfg\Units.hpp"
    #include "cfg\BJ_Units.hpp"
    #include "cfg\HVTs.hpp"
    class OPTRE_M411_APC_UNSC;
    class OPTRE_M412_IFV_INS;
    class OPTRE_M413_MGS_INS;
    class OPTRE_M494_INS;
    class OPTRE_M493_M37_Ins;
    class FCF_APC_U;
    class FCF_APC_IFV;
    class FCF_APC_MGS;
    class FCF_APC_AA;
    #include "vehicles\APCs.hpp"
    class FCF_Nomad;
    class TCP_B_UNSC_A_M274R;
    class TCP_B_UNSC_A_M12A;
    class TCP_B_UNSC_MC_M12A_LAAG_M41;
    class TCP_B_UNSC_MC_M12A_ALIM_M68B;
    class TCP_B_UNSC_MC_M12A_ALIM_M68A;
    class TCP_B_UNSC_MC_M831A;
    class OPTRE_m1015_mule_ins;
    class OPTRE_m1015_mule_ammo_ins;
    class OPTRE_m1015_mule_cover_ins;
    class OPTRE_m1015_mule_fuel_ins;
    class OPTRE_m1015_mule_medical_ins;
    class OPTRE_m1015_mule_repair_ins;
    class DMNS_RVGR14_FAV;
    class DMNS_RVGR14_LRV_Armed;
    class OPTRE_m1015_mule_mlr_ins;
    #include "vehicles\Cars.hpp"
    class TCP_B_UNSC_A_LAAG_M41;
    class TCP_B_UNSC_A_ALIM_M68A;
    class TCP_B_UNSC_A_ALIM_M68B;
    class OPTRE_AIE_486H_Static_HMG_Innie;
    class OPTRE_AIE_486H_Low_Static_HMG_Innie;
    class OPTRE_M460AGL_Static_GMG_innie;
    class OPTRE_M460AGL_Low_Static_GMG_innie;
    class OPTRE_Static_FG75;
    class OPTRE_AU_44_INS_Mortar;
    class B_T_Static_AT_F;
    class B_T_Static_AA_F;
    class OPTRE_X_ELF_L_236_Radar_Bunker_System;
    #include "vehicles\Statics.hpp"
	class OPTRE_M808B_INS;
    class OPTRE_M808BM_UNSC;
    class OPTRE_M808R_Engineer_INS;
    class OPTRE_M808B2;
    class OPTRE_M808S;
	class Car;
	class Car_F: Car {
		class AnimationSources;
	};
	class Wheeled_APC_F: Car_F {
		class Turrets;
	};
	class AFV_Wheeled_01_base_F: Wheeled_APC_F {
		class Turrets: Turrets {
			class MainTurret;
		};
	};
    #include "vehicles\Tanks.hpp"

    class WSD_AlbatrossInnie;
	class Helicopter_Base_H;
	class OPTRE_Pelican_F: Helicopter_Base_H {
		class Components;
        class AnimationSources;
	};
	class OPTRE_Pelican_armed: OPTRE_Pelican_F {
		class Components: Components {
			class TransportPylonsComponent;
		};
	};
    class OPTRE_Pelican_unarmed_ins;
    class OPTRE_Pelican_armed_ins: OPTRE_Pelican_armed {};
    class OPTRE_Pelican_armed_70mm_ins;
    class O_Heli_Transport_04_F;
    class O_Heli_Transport_04_ammo_F;
    class O_Heli_Transport_04_bench_F;
    class O_Heli_Transport_04_fuel_F;
    class O_Heli_Transport_04_box_F;
    class O_Heli_Transport_04_medevac_F;
    class O_Heli_Transport_04_repair_F;
    class O_Heli_Transport_04_covered_F;
    #include "aircraft\Transports.hpp"
	class UGV_01_base_F: Car_F {
		class AnimationSources: AnimationSources {
            class muzzle_hide_GMG;
            class muzzle_hide_MG;
            class muzzle_rot_GMG;
            class muzzle_rot_MG;
        };
	};
	class UGV_01_rcws_base_F: UGV_01_base_F
	{
        class AnimationSources: AnimationSources{};
		class Turrets
		{
			class CargoTurret_01;
            class MainTurret;
		};
	};

    #include "vehicles\Drones.hpp"

    #include "vehicles\MissileSystem.hpp"

    #include "groundholders.hpp"

    #include "camo\winter\Units.hpp"
    #include "camo\winter\Aircraft.hpp"
    #include "camo\winter\Vehicles.hpp"
    #include "camo\winter\Turrets.hpp"

};
