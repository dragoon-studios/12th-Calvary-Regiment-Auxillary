    attenuationEffectType = "CarAttenuation"; //Attenuation in interior (Link to Attenuation.hpp in folder SOUNDS_F)

    soundGetIn[] = {"A3\Sounds_F_EPC\Truck_03\int\getin",0.56234133,1};
    soundGetOut[] = {"A3\Sounds_F_EPC\Truck_03\int\getout",0.56234133,1,20};
    soundDammage[] = {"",0.56234133,1};
    soundEngineOnInt[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\nomad_start_int.wss",1,1};
    soundEngineOnExt[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\nomad_start.wss",1,1,200};
    soundEngineOffInt[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\nomad_stop_int.wss",1,1};
    soundEngineOffExt[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\nomad_stop.wss",1,1,200};
    buildCrash0[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_1.wss",2,1,200};
    buildCrash1[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_2.wss",2,1,200};
    buildCrash2[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_1.wss",2,1,200};
    buildCrash3[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_2.wss",2,1,200};
    soundBuildingCrash[] = {"buildCrash0",0.25,"buildCrash1",0.25,"buildCrash2",0.25,"buildCrash3",0.25};
    WoodCrash0[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_wood_1.wss",2,1,200};
    WoodCrash1[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_wood_2.wss",2,1,200};
    WoodCrash2[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_wood_1.wss",2,1,200};
    WoodCrash3[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_wood_2.wss",2,1,200};
    soundWoodCrash[] = {"woodCrash0",0.25,"woodCrash1",0.25,"woodCrash2",0.25,"woodCrash3",0.25};
    armorCrash0[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_1.wss",2,1,200};
    armorCrash1[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_1.wss",2,1,200};
    armorCrash2[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_2.wss",2,1,200};
    armorCrash3[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_2.wss",2,1,200};
    soundArmorCrash[] = {"ArmorCrash0",0.25,"ArmorCrash1",0.25,"ArmorCrash2",0.25,"ArmorCrash3",0.25};
    Crash0[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_1.wss",2,1,200};
    Crash1[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_1.wss",2,1,200};
    Crash2[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_2.wss",2,1,200};
    Crash3[] = {"TKE_Kuiper_Engagements\TKE_Wheeled_C\sounds\collision_2.wss",2,1,200};
    soundCrashes[] = {"Crash0",0.25,"Crash1",0.25,"Crash2",0.25,"Crash3",0.25};
    class Sounds
    {
        soundSetsExt[] = {"Nomad_Engine_RPM0_EXT_SoundSet","Nomad_Engine_RPM1_EXT_SoundSet","Nomad_Engine_RPM2_EXT_SoundSet","Nomad_Engine_RPM3_EXT_SoundSet","Nomad_Engine_RPM4_EXT_SoundSet","Mrap_02_Rattling_EXT_SoundSet","Mrap_02_Stress_EXT_SoundSet","Mrap_02_Rain_EXT_SoundSet","Mrap_02_Tires_Rock_Fast_EXT_SoundSet","Mrap_02_Tires_Grass_Fast_EXT_SoundSet","Mrap_02_Tires_Sand_Fast_EXT_SoundSet","Mrap_02_Tires_Gravel_Fast_EXT_SoundSet","Mrap_02_Tires_Mud_Fast_EXT_SoundSet","Mrap_02_Tires_Asphalt_Fast_EXT_SoundSet","Mrap_02_Tires_Water_Fast_EXT_SoundSet","Mrap_02_Tires_Rock_Slow_EXT_SoundSet","Mrap_02_Tires_Grass_Slow_EXT_SoundSet","Mrap_02_Tires_Sand_Slow_EXT_SoundSet","Mrap_02_Tires_Gravel_Slow_EXT_SoundSet","Mrap_02_Tires_Mud_Slow_EXT_SoundSet","Mrap_02_Tires_Asphalt_Slow_EXT_SoundSet","Mrap_02_Tires_Water_Slow_EXT_SoundSet","Mrap_02_Tires_Turn_Hard_EXT_SoundSet","Mrap_02_Tires_Turn_Soft_EXT_SoundSet","Mrap_02_Tires_Brake_Hard_EXT_SoundSet","Mrap_02_Tires_Brake_Soft_EXT_SoundSet","","Tires_Movement_Dirt_Ext_01_SoundSet"};
        soundSetsInt[] = {"Nomad_Engine_RPM0_INT_SoundSet","Nomad_Engine_RPM1_INT_SoundSet","Nomad_Engine_RPM2_INT_SoundSet","Nomad_Engine_RPM3_INT_SoundSet","Nomad_Engine_RPM4_INT_SoundSet","Mrap_02_Rattling_INT_SoundSet","Mrap_02_Stress_INT_SoundSet","Mrap_02_Rain_INT_SoundSet","Mrap_02_Tires_Rock_Fast_INT_SoundSet","Mrap_02_Tires_Grass_Fast_INT_SoundSet","Mrap_02_Tires_Sand_Fast_INT_SoundSet","Mrap_02_Tires_Gravel_Fast_INT_SoundSet","Mrap_02_Tires_Mud_Fast_INT_SoundSet","Mrap_02_Tires_Asphalt_Fast_INT_SoundSet","Mrap_02_Tires_Water_Fast_INT_SoundSet","Mrap_02_Tires_Rock_Slow_INT_SoundSet","Mrap_02_Tires_Grass_Slow_INT_SoundSet","Mrap_02_Tires_Sand_Slow_INT_SoundSet","Mrap_02_Tires_Gravel_Slow_INT_SoundSet","Mrap_02_Tires_Mud_Slow_INT_SoundSet","Mrap_02_Tires_Asphalt_Slow_INT_SoundSet","Mrap_02_Tires_Water_Slow_INT_SoundSet","Mrap_02_Tires_Turn_Hard_INT_SoundSet","Mrap_02_Tires_Turn_Soft_INT_SoundSet","Mrap_02_Tires_Brake_Hard_INT_SoundSet","Mrap_02_Tires_Brake_Soft_INT_SoundSet","","Tires_Movement_Dirt_Int_01_SoundSet"};
    };
