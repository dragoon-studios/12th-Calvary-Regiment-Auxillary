class CfgWeapons {
	class V_PlateCarrierL_CTRG;
	class TKE_GenVest1: V_PlateCarrierL_CTRG {
		class ItemInfo;
	};
	class V_PlateCarrier1_rgr;
	class OPTRE_Ins_URF_Armor1: V_PlateCarrier1_rgr {
		class ItemInfo;
	};
	class TCP_V_M43A_Light_Base;
	class TCP_V_M43A_GungnirL_1_Base: TCP_V_M43A_Light_Base {
		class ItemInfo;
	};
	class H_HelmetB;
	class WOLFoT_TcP_Ins_Rebel_DCH_OD: H_HelmetB {
		class ItemInfo;
	};
	class TKE_Helmet_Base;
	class TKE_FCFRebelHelm: TKE_Helmet_Base {
		class ItemInfo;
	};
	class TKE_FCFHelm_BASE: TKE_Helmet_Base {
		class ItemInfo;
	};
    class ACE_SpraypaintBlack;
    class GVAR(Spraycan): ACE_SpraypaintBlack {
        author = AUTHOR;
        displayName="[URF] Spraycan";
    };
    #include "cfg\Helmets.hpp"
    #include "cfg\NVGs.hpp"
    #include "cfg\Uniforms.hpp"
    #include "cfg\Vests.hpp"
};
