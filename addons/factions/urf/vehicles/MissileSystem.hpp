class Launcher_Base_F;
class StaticWeapon;
class StaticMGWeapon: StaticWeapon
{
    class Turrets;
};
class SAM_System_03_base_F: StaticMGWeapon
{
    class Components;
    class Turrets: Turrets
    {
        class MainTurret;
    };
};
class GVAR(VLS_Base): SAM_System_03_base_F
{
    unitInfoType = "RscUnitInfoStatic";
    threat[] = {1,1,0.1};
    cost = 3000000;
    accuracy = 0.12;
    extCameraPosition[] = {0,3,-12};
    cameraSmoothSpeed = 10;
    canFloat = 0;
    enableGPS = 1;
    radartype = 2;
    radarTarget = 1;
    radarTargetSize = 1.5;
    visualTarget = 1;
    visualTargetSize = 1.5;
    irTargetSize = 1;
    reportRemoteTargets = 0;
    receiveRemoteTargets = 1;
    reportOwnPosition = 1;
    class Components: Components
    {
        class SensorsManagerComponent
        {
            class Components
            {
                class DataLinkSensorComponent: SensorTemplateDataLink
                {
                    class AirTarget
                    {
                        minRange = 32000;
                        maxRange = 32000;
                        objectDistanceLimitCoef = -1;
                        viewDistanceLimitCoef = -1;
                    };
                    class GroundTarget
                    {
                        minRange = 32000;
                        maxRange = 32000;
                        objectDistanceLimitCoef = -1;
                        viewDistanceLimitCoef = -1;
                    };
                };
            };
        };
    };
    weapons[] = {QGVAR(VLS)};
    magazines[] = {QGVAR(VLS_mag),QGVAR(VLS_mag),QGVAR(VLS_mag),QGVAR(VLS_mag)};
    class AnimationSources
    {
        class Missiles_revolving
        {
            source = "revolving";
            weapon = QGVAR(VLS);
        };
    };
    class Turrets: Turrets
    {
        class MainTurret: MainTurret
        {
            primary = 1;
            primaryGunner = 1;
            startEngine = 0;
            enableManualFire = 1;
            turretInfoType = "RscOptics_VLS_01";
            forceHideGunner = 1;
            gunnerForceOptics = 1;
            gunnerOutForceOptics = 1;
            viewgunnerinExternal = 0;
            outGunnerMayFire = 1;
            inGunnerMayFire = 1;
            castGunnerShadow = 0;
            showAllTargets = "2 + 4";
            weapons[] = {QGVAR(VLS)};
            magazines[] = {QGVAR(VLS_mag)};
            class Components: Components
            {
                class VehicleSystemsDisplayManagerComponentLeft: DefaultVehicleSystemsDisplayManagerLeft
                {
                    class Components
                    {
                        class EmptyDisplay
                        {
                            componentType = "EmptyDisplayComponent";
                        };
                        class MinimapDisplay
                        {
                            componentType = "MinimapDisplayComponent";
                            resource = "RscCustomInfoMiniMap";
                        };
                        class UAVDisplay
                        {
                            componentType = "UAVFeedDisplayComponent";
                        };
                        class SensorDisplay
                        {
                            componentType = "SensorsDisplayComponent";
                            range[] = {8000,4000,2000,16000};
                            resource = "RscCustomInfoSensors";
                        };
                    };
                };
                class VehicleSystemsDisplayManagerComponentRight: DefaultVehicleSystemsDisplayManagerRight
                {
                    defaultDisplay = "SensorDisplay";
                    class Components
                    {
                        class EmptyDisplay
                        {
                            componentType = "EmptyDisplayComponent";
                        };
                        class MinimapDisplay
                        {
                            componentType = "MinimapDisplayComponent";
                            resource = "RscCustomInfoMiniMap";
                        };
                        class UAVDisplay
                        {
                            componentType = "UAVFeedDisplayComponent";
                        };
                        class SensorDisplay
                        {
                            componentType = "SensorsDisplayComponent";
                            range[] = {8000,4000,2000,16000};
                            resource = "RscCustomInfoSensors";
                        };
                    };
                };
            };
        };
    };
};
class GVAR(VLS): GVAR(VLS_Base)
{
    class SimpleObject
    {
        eden = 1;
        animate[] = {{"mainturret",0},{"maingun",0.26},{"hide_missilecover_01",1},{"hide_missilecover_02",1},{"hide_missilecover_03",1},{"hide_missilecover_04",1},{"hide_missilecover_05",1},{"hide_missilecover_06",1},{"hide_missilecover_07",1},{"hide_missilecover_08",1},{"hide_missilecover_09",1},{"hide_missilecover_10",1},{"hide_missilecover_11",1},{"hide_missilecover_12",1},{"hide_missilecover_13",1},{"hide_missilecover_14",1},{"hide_missilecover_15",1},{"hide_missilecover_16",1},{"hide_missilecover_17",1},{"hide_missilecover_18",1},{"hide_missilecover_19",1},{"hide_missilecover_20",1},{"hide_missilecover_21",1},{"damageturret",0},{"damage_hide_missilecover_01",0},{"damage_hide_missilecover_02",0},{"damage_hide_missilecover_03",0},{"damage_hide_missilecover_04",0},{"damage_hide_missilecover_05",0},{"damage_hide_missilecover_06",0},{"damage_hide_missilecover_07",0},{"damage_hide_missilecover_08",0},{"damage_hide_missilecover_09",0},{"damage_hide_missilecover_10",0},{"damage_hide_missilecover_11",0},{"damage_hide_missilecover_12",0},{"damage_hide_missilecover_13",0},{"damage_hide_missilecover_14",0},{"damage_hide_missilecover_15",0},{"damage_hide_missilecover_16",0},{"damage_hide_missilecover_17",0},{"damage_hide_missilecover_18",0},{"damage_hide_missilecover_19",0},{"damage_hide_missilecover_20",0},{"damage_hide_missilecover_21",0}};
        hide[] = {"zasleh","light_back","brzdove svetlo","clan","podsvit pristroju","poskozeni"};
        verticalOffset = 1.755;
        verticalOffsetWorld = -0.001;
        init = "''";
    };
    author = AUTHOR;
    _generalMacro = QGVAR(VLS);
    displayName = "MIM-1014 Surface to Surface Missile System";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,turrets);
    crew = "O_UAV_AI";
    typicalCargo[] = {"O_UAV_AI"};
    hiddenSelectionsTextures[] = {"A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_01_olive_CO.paa","A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_02_olive_CO.paa"};
    class TextureSources
    {
        class Olive
        {
            displayName = "Olive";
            author = AUTHOR;
            textures[] = {"A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_01_olive_CO.paa","A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_02_olive_CO.paa"};
        };
    };
};
class B_SAM_System_03_F;
class GVAR(VLS_AA): B_SAM_System_03_F
{
    author = AUTHOR;
    displayName = "MIM-1014 Surface to Air Missile System";
    scope = 2;
    side = 0;
    faction = QEGVAR(faction,urf);
    editorCategory = QEGVAR(edcat,urf);
    editorSubcategory = QEGVAR(edsubcat,aa);
    crew = "O_UAV_AI";
    typicalCargo[] = {"O_UAV_AI"};
    hiddenSelectionsTextures[] = {"A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_01_olive_CO.paa","A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_02_olive_CO.paa"};
    class TextureSources
    {
        class Olive
        {
            displayName = "Olive";
            author = AUTHOR;
            textures[] = {"A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_01_olive_CO.paa","A3\Static_F_Sams\SAM_System_03\Data\sam_system_03_mat_02_olive_CO.paa"};
        };
    };
};
