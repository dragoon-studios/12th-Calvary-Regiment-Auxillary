#ifdef SUBADDON
    #undef FUNC
    #define FUNC(var1) TRIPLES(SUBADDON,fnc,var1)
    #undef DFUNC
    #define DFUNC(var1) TRIPLES(SUBADDON,fnc,var1)
    #undef QFUNC
    #define QFUNC(var1) QUOTE(TRIPLES(SUBADDON,fnc,var1))
#endif

#define CONST_GL_SPEED 80

// ammo types
#define AMMOTYPE_NONE 0
#define AMMOTYPE_FIRE 1
#define AMMOTYPE_BEANBAG 2
