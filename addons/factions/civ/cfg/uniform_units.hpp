
    class GUNIT(jacket_orange): C_man_1
	{
		author = AUTHOR;
        scope = 1;
        scopeCurator = 1;
		_generalMacro = QGUNIT(jacket_orange);
		model = "\A3\Characters_F\Civil\C_Citizen4";
		hiddenSelections[] = {"camo1","camo2"};
		modelSides[] = {0,1,2,3,4,5,6,7};
		uniformClass = QGUNIFORM(Jacket_01_orange);
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Civil\Data\c_cloth2_bandit_co.paa","\A3\Characters_F\Civil\Data\c_cloth4_bandit_co.paa"};
	};
	class GUNIT(jacket_white): GUNIT(jacket_orange)
	{
		_generalMacro = QGUNIT(jacket_white);
		uniformClass = QGUNIFORM(Jacket_01_white);
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Civil\Data\c_cloth2_co.paa","\A3\Characters_F\Civil\Data\c_cloth4_co.paa"};
	};
	class GUNIT(jacket_gray): GUNIT(jacket_orange)
	{
		_generalMacro = QGUNIT(jacket_gray);
		uniformClass = QGUNIFORM(Jacket_01_gray);
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Civil\Data\c_cloth2_kabeiroi_co.paa","\A3\Characters_F\Civil\Data\c_cloth4_kabeiroi_co.paa"};
	};
	class GUNIT(jacket_sage): GUNIT(jacket_orange)
	{
		_generalMacro = QGUNIT(jacket_sage);
		uniformClass = QGUNIFORM(Jacket_01_sage);
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Civil\Data\c_cloth2_v2_co.paa","\A3\Characters_F\Civil\Data\c_cloth4_v2_co.paa"};
	};
	class GUNIT(jacket_pink): GUNIT(jacket_orange)
	{
		_generalMacro = QGUNIT(jacket_pink);
		uniformClass = QGUNIFORM(Jacket_01_pink);
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Civil\Data\c_cloth2_v3_co.paa","\A3\Characters_F\Civil\Data\c_cloth4_v3_co.paa"};
	};
