#define COMPONENT weapons
#define COMPONENT_BEAUTIFIED Weapons
#include "\z\CRA\addons\main\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#ifdef DEBUG_ENABLED_WEAPONS
    #define DEBUG_MODE_FULL
#endif

#ifdef DEBUG_SETTINGS_WEAPONS
    #define DEBUG_SETTINGS DEBUG_SETTINGS_WEAPONS
#endif

#define MAG_8rd_127x30_MASS mass = 5.90838
#define MAG_12rd_127x30_MASS mass = 8.86257
#define MAG_24rd_127x30_MASS mass = 17.7251
#define MAG_36rd_127x30_MASS mass = 26.5877

#define MAG_48rd_5x23_MASS mass = 6.34931
#define MAG_60rd_5x23_MASS mass = 7.93663

#define MAG_36rd_95x40_MASS mass = 25.3972

#define MAG_15rd_762x51_MASS mass = 8.3996
#define MAG_30rd_762x51_MASS mass = 16.7992
#define MAG_32rd_762x51_MASS mass = 17.9192
#define MAG_36rd_762x51_MASS mass = 20.159
#define MAG_60rd_762x51_MASS mass = 33.5984

#define MAG_15rd_762x51_MODEL modelSpecial = ""
#define MAG_30rd_762x51_MODEL modelSpecial = ""
#define MAG_32rd_762x51_MODEL modelSpecial = "\TCP\Weapons\Ammo\762x51\Ball\mag_762x51mm_32rnd.p3d"
#define MAG_36rd_762x51_MODEL modelSpecial = "\TCP\Weapons\Ammo\762x51\Ball\mag_762x51mm_36rnd.p3d"
#define MAG_60rd_762x51_MODEL modelSpecial = "\OPTRE_Weapons\magazines\ma5_series_mag.p3d"

#include "\z\CRA\addons\main\script_macros.hpp"
#include "script_macros.hpp"
