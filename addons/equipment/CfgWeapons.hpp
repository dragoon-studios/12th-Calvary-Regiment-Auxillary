class CfgWeapons{
	class ItemCore;
	class TCP_H_Helmet_CH43A_Base: ItemCore {
		class TCP_equipmentTypes;
	};
	class TCP_H_Helmet_CH43A_Base_ChinstrapOffset: TCP_H_Helmet_CH43A_Base {
        class TCP_equipmentTypes: TCP_equipmentTypes {};
	};
	class TCP_H_Helmet_ECH43A_Base;
    class TCP_H_Helmet_ECH43A_Base_DP;
    #include "custom\helmet.hpp"
	#include "standard\nvgs.hpp"
	class Uniform_Base;
	class TCP_U_B_CBUU_TShirt_Tucked_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	class TCP_U_B_CBUU_TacShirt_Full_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	class TCP_U_B_CBUU_TacShirt_QuarterRoll_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	class TCP_U_B_CBUU_TacShirt_HalfRoll_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	class TCP_U_B_CBUU_FieldTop_Full_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	class TCP_U_B_CBUU_FieldTop_QuarterRoll_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	class TCP_U_B_CBUU_FieldTop_HalfRoll_Base: Uniform_Base
	{
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
	// unfortunately the fuckass WOLFTot team decided to not make a base class for their own uniforms soooo I have to do this fuckery to not have them show up in our arsenal
	// I eventually would like our own classes for the CBUU uniforms but I already have a headache and I don't want to deal with that right now
	// class TCP_U_B_CBUU_FieldTop_Full_Black: TCP_U_B_CBUU_FieldTop_Full_Base
	// {
	// 	cra_logistics_arsenals_whitelists[] = {""};
	// };
	// class TCP_U_B_CBUU_FieldTop_QuarterRoll_Black: TCP_U_B_CBUU_FieldTop_QuarterRoll_Base
	// {
	// 	cra_logistics_arsenals_whitelists[] = {""};
	// };
	// class TCP_U_B_CBUU_FieldTop_HalfRoll_Black: TCP_U_B_CBUU_FieldTop_HalfRoll_Base
	// {
	// 	cra_logistics_arsenals_whitelists[] = {""};
	// };
	// class TCP_U_B_CBUU_TShirt_Untucked_Bloused_Black: TCP_U_B_CBUU_TShirt_Tucked_Base
	// {
	// 	cra_logistics_arsenals_whitelists[] = {""};
	// };

	//vest config so i dont have to do all this again
	// eventually we'll do a neat rewrite of this
	class Vest_NoCamo_Base;
	class TCP_V_M43A_Light_Base: Vest_NoCamo_Base {
		cra_logistics_arsenals_whitelists[] = {"UNSC"};
	};
};


