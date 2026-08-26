		soundGetIn[] = {"A3\Sounds_F_EPC\Truck_03\int\getin.wss",0.56234133,1};
		soundGetOut[] = {"A3\Sounds_F_EPC\Truck_03\int\getout.wss",0.56234133,1,20};
		soundDammage[] = {"",0.56234133,1};
		soundEngineOnInt[] = {"A3\Sounds_F\vehicles\soft\MRAP_01\MRAP_01_int_start.wss",0.3548134,1};
		soundEngineOnExt[] = {"A3\Sounds_F\vehicles\soft\MRAP_01\MRAP_01_ext_start.wss",0.70794576,1,200};
		soundEngineOffInt[] = {"A3\Sounds_F\vehicles\soft\MRAP_01\MRAP_01_int_stop.wss",0.3548134,1};
		soundEngineOffExt[] = {"A3\Sounds_F\vehicles\soft\MRAP_01\MRAP_01_ext_stop.wss",0.70794576,1,200};
		buildCrash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_1.wss",1,1,200};
		buildCrash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_2.wss",1,1,200};
		buildCrash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_3.wss",1,1,200};
		buildCrash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_4.wss",1,1,200};
		soundBuildingCrash[] = {"buildCrash0",0.25,"buildCrash1",0.25,"buildCrash2",0.25,"buildCrash3",0.25};
		WoodCrash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1.wss",1,1,200};
		WoodCrash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1.wss",1,1,200};
		WoodCrash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1.wss",1,1,200};
		WoodCrash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_wood_ext_1.wss",1,1,200};
		soundWoodCrash[] = {"woodCrash0",0.25,"woodCrash1",0.25,"woodCrash2",0.25,"woodCrash3",0.25};
		armorCrash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_1.wss",1,1,200};
		armorCrash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_2.wss",1,1,200};
		armorCrash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_3.wss",1,1,200};
		armorCrash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_4.wss",1,1,200};
		soundArmorCrash[] = {"ArmorCrash0",0.25,"ArmorCrash1",0.25,"ArmorCrash2",0.25,"ArmorCrash3",0.25};
		Crash0[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_1.wss",1,1,200};
		Crash1[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_2.wss",1,1,200};
		Crash2[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_3.wss",1,1,200};
		Crash3[] = {"A3\Sounds_F\vehicles\crashes\cars\cars_coll_big_default_ext_4.wss",1,1,200};
		soundCrashes[] = {"Crash0",0.25,"Crash1",0.25,"Crash2",0.25,"Crash3",0.25};
		class Sounds
		{
			class Idle_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_idle.wss",0.31622776,1,150};
				frequency = "0.95 + ((rpm/ 4000) factor[(800/ 4000),(1200/ 4000)])*0.15";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(400/ 4000),(600/ 4000)]) * ((rpm/ 4000) factor[(1300/ 4000),(1000/ 4000)]))";
			};
			class Engine
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm02.wss",0.39810717,1,200};
				frequency = "0.8 + ((rpm/ 4000) factor[(1100/ 4000),(1450/ 4000)])*0.2";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(1000/ 4000),(1200/ 4000)]) * ((rpm/ 4000) factor[(1500/ 4000),(1300/ 4000)]))";
			};
			class Engine1_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm03.wss",0.39810717,1,225};
				frequency = "0.8 + ((rpm/ 4000) factor[(1300/ 4000),(1670/ 4000)])*0.2";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(1250/ 4000),(1400/ 4000)]) * ((rpm/ 4000) factor[(1670/ 4000),(1500/ 4000)]))";
			};
			class Engine2_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm04.wss",0.4466836,1,250};
				frequency = "0.8 + ((rpm/ 4000) factor[(1500/ 4000),(1900/ 4000)])*0.2";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(1500/ 4000),(1600/ 4000)]) * ((rpm/ 4000) factor[(2000/ 4000),(1800/ 4000)]))";
			};
			class Engine3_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm06.wss",0.4466836,1,275};
				frequency = "0.8 + ((rpm/ 4000) factor[(1750/ 4000),(2150/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(1700/ 4000),(1900/ 4000)]) * ((rpm/ 4000) factor[(2250/ 4000),(2000/ 4000)]))";
			};
			class Engine4_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm07.wss",0.5011872,1,300};
				frequency = "0.8 + ((rpm/ 4000) factor[(2000/ 4000),(2350/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(2000/ 4000),(2150/ 4000)]) * ((rpm/ 4000) factor[(2400/ 4000),(2200/ 4000)]))";
			};
			class Engine5_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm09.wss",0.56234133,1,325};
				frequency = "0.8 + ((rpm/ 4000) factor[(2200/ 4000),(2580/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(2200/ 4000),(2350/ 4000)]) * ((rpm/ 4000) factor[(2600/ 4000),(2450/ 4000)]))";
			};
			class Engine6_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm10.wss",0.63095737,1,325};
				frequency = "0.8 + ((rpm/ 4000) factor[(2450/ 4000),(2750/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(2450/ 4000),(2500/ 4000)]) * ((rpm/ 4000) factor[(2800/ 4000),(2600/ 4000)]))";
			};
			class Engine7_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm11.wss",0.70794576,1,350};
				frequency = "0.8 + ((rpm/ 4000) factor[(2650/ 4000),(3100/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(2600/ 4000),(2700/ 4000)]) * ((rpm/ 4000) factor[(3100/ 4000),(2900/ 4000)]))";
			};
			class Engine8_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm12.wss",0.7943282,1,375};
				frequency = "0.8 + ((rpm/ 4000) factor[(2900/ 4000),(3300/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(2900/ 4000),(3000/ 4000)]) * ((rpm/ 4000) factor[(3350/ 4000),(3180/ 4000)]))";
			};
			class Engine9_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm13.wss",0.7943282,1,400};
				frequency = "0.8 + ((rpm/ 4000) factor[(3180/ 4000),(3750/ 4000)])*0.1";
				volume = "engineOn*camPos*(((rpm/ 4000) factor[(3100/ 4000),(3200/ 4000)]) * ((rpm/ 4000) factor[(3750/ 4000),(3450/ 4000)]))";
			};
			class Engine10_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_engine_rpm14.wss",1.1220185,1,450};
				frequency = "0.95 + ((rpm/ 4000) factor[(3400/ 4000),(4000/ 4000)])*0.1";
				volume = "engineOn*camPos*((rpm/ 4000) factor[(3400/ 4000),(3600/ 4000)])";
			};
			class IdleThrust
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_idle.wss",0.56234133,1,180};
				frequency = "0.95 + ((rpm/ 4000) factor[(800/ 4000),(1200/ 4000)])*0.15";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(400/ 4000),(600/ 4000)]) * ((rpm/ 4000) factor[(1300/ 4000),(1000/ 4000)]))";
			};
			class EngineThrust
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm02.wss",0.63095737,1,225};
				frequency = "0.8 + ((rpm/ 4000) factor[(1100/ 4000),(1450/ 4000)])*0.2";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1000/ 4000),(1200/ 4000)]) * ((rpm/ 4000) factor[(1500/ 4000),(1300/ 4000)]))";
			};
			class Engine1_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm03.wss",0.63095737,1,250};
				frequency = "0.8 + ((rpm/ 4000) factor[(1300/ 4000),(1670/ 4000)])*0.2";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1250/ 4000),(1400/ 4000)]) * ((rpm/ 4000) factor[(1670/ 4000),(1500/ 4000)]))";
			};
			class Engine2_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm04.wss",0.70794576,1,275};
				frequency = "0.8 + ((rpm/ 4000) factor[(1500/ 4000),(1900/ 4000)])*0.2";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1500/ 4000),(1600/ 4000)]) * ((rpm/ 4000) factor[(2000/ 4000),(1800/ 4000)]))";
			};
			class Engine3_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm06.wss",0.70794576,1,300};
				frequency = "0.8 + ((rpm/ 4000) factor[(1750/ 4000),(2150/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1700/ 4000),(1900/ 4000)]) * ((rpm/ 4000) factor[(2250/ 4000),(2000/ 4000)]))";
			};
			class Engine4_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm07.wss",0.7943282,1,325};
				frequency = "0.8 + ((rpm/ 4000) factor[(2000/ 4000),(2350/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2000/ 4000),(2150/ 4000)]) * ((rpm/ 4000) factor[(2400/ 4000),(2200/ 4000)]))";
			};
			class Engine5_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm09.wss",0.8912509,1,350};
				frequency = "0.8 + ((rpm/ 4000) factor[(2200/ 4000),(2580/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2200/ 4000),(2350/ 4000)]) * ((rpm/ 4000) factor[(2600/ 4000),(2450/ 4000)]))";
			};
			class Engine6_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm10.wss",1,1,375};
				frequency = "0.8 + ((rpm/ 4000) factor[(2450/ 4000),(2750/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2450/ 4000),(2500/ 4000)]) * ((rpm/ 4000) factor[(2800/ 4000),(2600/ 4000)]))";
			};
			class Engine7_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm11.wss",1.1220185,1,400};
				frequency = "0.8 + ((rpm/ 4000) factor[(2650/ 4000),(3100/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2600/ 4000),(2700/ 4000)]) * ((rpm/ 4000) factor[(3100/ 4000),(2900/ 4000)]))";
			};
			class Engine8_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm12.wss",1.1220185,1,450};
				frequency = "0.8 + ((rpm/ 4000) factor[(2900/ 4000),(3300/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2900/ 4000),(3000/ 4000)]) * ((rpm/ 4000) factor[(3350/ 4000),(3180/ 4000)]))";
			};
			class Engine9_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm13.wss",1.2589254,1,475};
				frequency = "0.8 + ((rpm/ 4000) factor[(3180/ 4000),(3750/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(3100/ 4000),(3200/ 4000)]) * ((rpm/ 4000) factor[(3750/ 4000),(3450/ 4000)]))";
			};
			class Engine10_Thrust_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm14.wss",1.2589254,1,500};
				frequency = "0.8 + ((rpm/ 4000) factor[(3400/ 4000),(4000/ 4000)])*0.1";
				volume = "engineOn*camPos*(0.4+(0.6*(thrust factor[0.1,1])))*((rpm/ 4000) factor[(3400/ 4000),(3600/ 4000)])";
			};
			class Idle_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_idle.wss",0.2818383,1};
				frequency = "0.95 + ((rpm/ 4000) factor[(800/ 4000),(1200/ 4000)])*0.15";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(400/ 4000),(600/ 4000)]) * ((rpm/ 4000) factor[(1300/ 4000),(1000/ 4000)]))";
			};
			class Engine_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm02.wss",0.25118864,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1100/ 4000),(1450/ 4000)])*0.2";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(1000/ 4000),(1200/ 4000)]) * ((rpm/ 4000) factor[(1500/ 4000),(1300/ 4000)]))";
			};
			class Engine1_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm03.wss",0.2818383,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1300/ 4000),(1670/ 4000)])*0.2";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(1250/ 4000),(1400/ 4000)]) * ((rpm/ 4000) factor[(1670/ 4000),(1500/ 4000)]))";
			};
			class Engine2_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm04.wss",0.31622776,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1500/ 4000),(1900/ 4000)])*0.2";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(1500/ 4000),(1600/ 4000)]) * ((rpm/ 4000) factor[(2000/ 4000),(1800/ 4000)]))";
			};
			class Engine3_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm06.wss",0.3548134,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1750/ 4000),(2150/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(1700/ 4000),(1900/ 4000)]) * ((rpm/ 4000) factor[(2250/ 4000),(2000/ 4000)]))";
			};
			class Engine4_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm07.wss",0.39810717,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2000/ 4000),(2350/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(2000/ 4000),(2150/ 4000)]) * ((rpm/ 4000) factor[(2400/ 4000),(2200/ 4000)]))";
			};
			class Engine5_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm09.wss",0.39810717,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2200/ 4000),(2580/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(2200/ 4000),(2350/ 4000)]) * ((rpm/ 4000) factor[(2600/ 4000),(2450/ 4000)]))";
			};
			class Engine6_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm10.wss",0.4466836,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2450/ 4000),(2750/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(2450/ 4000),(2500/ 4000)]) * ((rpm/ 4000) factor[(2800/ 4000),(2600/ 4000)]))";
			};
			class Engine7_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm11.wss",0.4466836,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2650/ 4000),(3100/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(2600/ 4000),(2700/ 4000)]) * ((rpm/ 4000) factor[(3100/ 4000),(2900/ 4000)]))";
			};
			class Engine8_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm12.wss",0.5011872,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2900/ 4000),(3300/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(2900/ 4000),(3000/ 4000)]) * ((rpm/ 4000) factor[(3350/ 4000),(3180/ 4000)]))";
			};
			class Engine9_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm13.wss",0.56234133,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(3180/ 4000),(3750/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(((rpm/ 4000) factor[(3100/ 4000),(3200/ 4000)]) * ((rpm/ 4000) factor[(3750/ 4000),(3450/ 4000)]))";
			};
			class Engine10_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_int_engine_rpm14.wss",0.63095737,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(3400/ 4000),(4000/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*((rpm/ 4000) factor[(3400/ 4000),(3600/ 4000)])";
			};
			class IdleThrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_idle.wss",0.3548134,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(800/ 4000),(1200/ 4000)])*0.15";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(400/ 4000),(600/ 4000)]) * ((rpm/ 4000) factor[(1300/ 4000),(1000/ 4000)]))";
			};
			class EngineThrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm02.wss",0.39810717,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1100/ 4000),(1450/ 4000)])*0.2";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1000/ 4000),(1200/ 4000)]) * ((rpm/ 4000) factor[(1500/ 4000),(1300/ 4000)]))";
			};
			class Engine1_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm03.wss",0.39810717,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1300/ 4000),(1670/ 4000)])*0.2";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1250/ 4000),(1400/ 4000)]) * ((rpm/ 4000) factor[(1670/ 4000),(1500/ 4000)]))";
			};
			class Engine2_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm04.wss",0.4466836,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1500/ 4000),(1900/ 4000)])*0.2";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1500/ 4000),(1600/ 4000)]) * ((rpm/ 4000) factor[(2000/ 4000),(1800/ 4000)]))";
			};
			class Engine3_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm06.wss",0.5011872,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(1750/ 4000),(2150/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(1700/ 4000),(1900/ 4000)]) * ((rpm/ 4000) factor[(2250/ 4000),(2000/ 4000)]))";
			};
			class Engine4_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm07.wss",0.5011872,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2000/ 4000),(2350/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2000/ 4000),(2150/ 4000)]) * ((rpm/ 4000) factor[(2400/ 4000),(2200/ 4000)]))";
			};
			class Engine5_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm09.wss",0.56234133,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2200/ 4000),(2580/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2200/ 4000),(2350/ 4000)]) * ((rpm/ 4000) factor[(2600/ 4000),(2450/ 4000)]))";
			};
			class Engine6_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm10.wss",0.56234133,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2450/ 4000),(2750/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2450/ 4000),(2500/ 4000)]) * ((rpm/ 4000) factor[(2800/ 4000),(2600/ 4000)]))";
			};
			class Engine7_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm11.wss",0.63095737,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2650/ 4000),(3100/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2600/ 4000),(2700/ 4000)]) * ((rpm/ 4000) factor[(3100/ 4000),(2900/ 4000)]))";
			};
			class Engine8_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm12.wss",0.70794576,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(2900/ 4000),(3300/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(2900/ 4000),(3000/ 4000)]) * ((rpm/ 4000) factor[(3350/ 4000),(3180/ 4000)]))";
			};
			class Engine9_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm13.wss",0.7943282,1};
				frequency = "0.8 + ((rpm/ 4000) factor[(3180/ 4000),(3750/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*(((rpm/ 4000) factor[(3100/ 4000),(3200/ 4000)]) * ((rpm/ 4000) factor[(3750/ 4000),(3450/ 4000)]))";
			};
			class Engine10_Thrust_int
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\MRAP_02\MRAP_02_ext_exhaust_rpm14.wss",0.8912509,1};
				frequency = "0.95 + ((rpm/ 4000) factor[(3400/ 4000),(4000/ 4000)])*0.1";
				volume = "engineOn*(1-camPos)*(0.4+(0.6*(thrust factor[0.1,1])))*((rpm/ 4000) factor[(3400/ 4000),(3600/ 4000)])";
			};
			class Movement
			{
				sound = "soundEnviron";
				frequency = "1";
				volume = "0";
			};
			class TiresRockOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\ext_tires_dirt_soft_1.wss",1.4125376,1,60};
				frequency = "1";
				volume = "camPos*rock*(Speed factor[2, 20])";
			};
			class TiresSandOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\ext-tires-sand1.wss",1,1,60};
				frequency = "1";
				volume = "camPos*sand*(Speed factor[2, 20])";
			};
			class TiresGrassOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\ext_tires_dirt_soft_2.wss",1,1,60};
				frequency = "1";
				volume = "camPos*grass*(Speed factor[2, 20])";
			};
			class TiresMudOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\ext-tires-mud2.wss",1,1,60};
				frequency = "1";
				volume = "camPos*mud*(Speed factor[2, 20])";
			};
			class TiresGravelOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\ext_tires_gravel_1.wss",1.5848932,1,60};
				frequency = "1";
				volume = "camPos*gravel*(Speed factor[2, 20])";
			};
			class TiresAsphaltOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\ext_tires_asfalt_2.wss",1,1,60};
				frequency = "1";
				volume = "camPos*asphalt*(Speed factor[2, 20])";
			};
			class NoiseOut
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\noise_ext_car_3.wss",1.2589254,1,90};
				frequency = "1";
				volume = "camPos*(damper0 max 0.02)*(Speed factor[0, 8])";
			};
			class TiresRockIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\int_tires_dirt_soft_1.wss",0.70794576,1};
				frequency = "1";
				volume = "(1-camPos)*rock*(Speed factor[2, 20])";
			};
			class TiresSandIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\int-tires-sand2.wss",0.70794576,1};
				frequency = "1";
				volume = "(1-camPos)*sand*(Speed factor[2, 20])";
			};
			class TiresGrassIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\int_tires_dirt_soft_2.wss",0.70794576,1};
				frequency = "1";
				volume = "(1-camPos)*grass*(Speed factor[2, 20])";
			};
			class TiresMudIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\int-tires-mud2.wss",0.70794576,1};
				frequency = "1";
				volume = "(1-camPos)*mud*(Speed factor[2, 20])";
			};
			class TiresGravelIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\int_tires_gravel_1.wss",0.70794576,1};
				frequency = "1";
				volume = "(1-camPos)*gravel*(Speed factor[2, 20])";
			};
			class TiresAsphaltIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\tires\int_tires_asfalt_2.wss",0.70794576,1};
				frequency = "1";
				volume = "(1-camPos)*asphalt*(Speed factor[2, 20])";
			};
			class NoiseIn
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\noise_int_car_3.wss",0.5011872,1};
				frequency = "1";
				volume = "(damper0 max 0.1)*(Speed factor[0, 8])*(1-camPos)";
			};
			class breaking_ext_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_04.wss",0.70794576,1,80};
				frequency = 1;
				volume = "engineOn*camPos*asphalt*(LongSlipDrive factor[-0.15, -0.3])*(Speed factor[2, 10])";
			};
			class acceleration_ext_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_02.wss",0.70794576,1,80};
				frequency = 1;
				volume = "engineOn*camPos*asphalt*(LongSlipDrive factor[0.15, 0.3])*(Speed factor[10, 0])";
			};
			class turn_left_ext_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_02.wss",0.70794576,1,80};
				frequency = 1;
				volume = "engineOn*camPos*asphalt*(latSlipDrive factor[0.15, 0.3])*(Speed factor[0, 10])";
			};
			class turn_right_ext_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_02.wss",0.70794576,1,80};
				frequency = 1;
				volume = "engineOn*camPos*asphalt*(latSlipDrive factor[-0.15, -0.3])*(Speed factor[0, 10])";
			};
			class breaking_ext_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_14_dirt_breaking.wss",0.70794576,1,60};
				frequency = 1;
				volume = "engineOn*camPos*(1-asphalt)*(LongSlipDrive factor[-0.15, -0.3])*(Speed factor[2, 10])";
			};
			class acceleration_ext_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_16_dirt_acceleration.wss",0.70794576,1,60};
				frequency = 1;
				volume = "engineOn*camPos*(1-asphalt)*(LongSlipDrive factor[0.15, 0.3])*(Speed factor[10, 0])";
			};
			class turn_left_ext_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_18_dirt.wss",0.70794576,1,60};
				frequency = 1;
				volume = "engineOn*camPos*(1-asphalt)*(latSlipDrive factor[0.15, 0.3])*(Speed factor[0, 10])";
			};
			class turn_right_ext_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_18_dirt.wss",0.70794576,1,60};
				frequency = 1;
				volume = "engineOn*camPos*(1-asphalt)*(latSlipDrive factor[-0.15, -0.3])*(Speed factor[0, 10])";
			};
			class breaking_int_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_04_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*asphalt*(1-camPos)*(LongSlipDrive factor[-0.15, -0.3])*(Speed factor[2, 6])";
			};
			class acceleration_int_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_02_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*asphalt*(1-camPos)*(LongSlipDrive factor[0.15, 0.3])*(Speed factor[10, 0])";
			};
			class turn_left_int_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_02_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*asphalt*(1-camPos)*(latSlipDrive factor[0.15, 0.3])*(Speed factor[0, 10])";
			};
			class turn_right_int_road
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_loop_02_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*asphalt*(1-camPos)*(latSlipDrive factor[-0.15, -0.3])*(Speed factor[0, 10])";
			};
			class breaking_int_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_14_dirt_breaking_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*(1-asphalt)*(1-camPos)*(LongSlipDrive factor[-0.15, -0.3])*(Speed factor[2, 6])";
			};
			class acceleration_int_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_16_dirt_acceleration_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*(1-asphalt)*(1-camPos)*(LongSlipDrive factor[0.15, 0.3])*(Speed factor[10, 0])";
			};
			class turn_left_int_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_18_dirt_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*(1-asphalt)*(1-camPos)*(latSlipDrive factor[0.15, 0.3])*(Speed factor[0, 10])";
			};
			class turn_right_int_dirt
			{
				sound[] = {"A3\Sounds_F\vehicles\soft\noises\slipping_tires_18_dirt_int.wss",0.5011872,1};
				frequency = 1;
				volume = "engineOn*(1-asphalt)*(1-camPos)*(latSlipDrive factor[-0.15, -0.3])*(Speed factor[0, 10])";
			};
			class Waternoise_ext
			{
				sound[] = {"A3\Sounds_F\vehicles\noises\soft_driving_in_water.wss",0.5011872,1,300};
				frequency = "1";
				volume = "(Speed factor[0, 10]) * water * camPos + (Speed factor[-0.1, -10]) * water * camPos";
			};
			class Waternoise_int
			{
				sound[] = {"A3\Sounds_F\vehicles\noises\soft_driving_in_water_int.wss",0.3548134,1,100};
				frequency = "1";
				volume = "(Speed factor[0, 10]) * water * (1-camPos)* 0.8 + (Speed factor[-0.1, -10]) * water * (1-camPos) *0.8";
			};
			class RainExt
			{
				sound[] = {"A3\Sounds_F\vehicles\noises\rain1_ext.wss",1,1,100};
				frequency = 1;
				volume = "camPos * (rain - rotorSpeed/2) * 2";
			};
			class RainInt
			{
				sound[] = {"A3\Sounds_F\vehicles\noises\rain1_int.wss",1,1,100};
				frequency = 1;
				volume = "(1-camPos)*(rain - rotorSpeed/2)*2";
			};
		};