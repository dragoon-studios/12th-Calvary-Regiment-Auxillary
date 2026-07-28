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
	class OPTRE_Ins_BJ_Helmet: H_HelmetB {
		class ItemInfo;
	};
    class ACE_SpraypaintBlack;
    class GVAR(Spraycan): ACE_SpraypaintBlack {
        author = AUTHOR;
        displayName="[URF] Spraycan";
    };
    class ACE_ItemCore;
    class CBA_MiscItem_ItemInfo;
    #include "cfg\Helmets.hpp"
    #include "cfg\NVGs.hpp"
	class Uniform_Base;
	class U_I_CombatUniform: Uniform_Base {
		class ItemInfo;
	};
    #include "cfg\Uniforms.hpp"
	class OPTRE_Ins_BJ_Armor: V_PlateCarrier1_rgr {
		class ItemInfo;
	};

    #include "cfg\Vests.hpp"
	#include "cfg\Weapons.hpp"
	#include "cfg\Mementos.hpp"

	    class CannonCore;
	#include "vehicles\weapons\VLS.hpp"
	#include "aircraft\weapons\weapons.hpp"


	#include "camo\winter\Vests.hpp"
	#include "camo\winter\Helmets.hpp"
	#include "camo\winter\Uniforms.hpp"

	#include "groundholders.hpp"
};
