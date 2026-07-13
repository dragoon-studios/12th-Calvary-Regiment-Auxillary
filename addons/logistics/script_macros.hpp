
// Override FUNC to use SUBADDON for weapon subcomponents
#ifdef SUBADDON
    #undef FUNC
    #define FUNC(var1) TRIPLES(SUBADDON,fnc,var1)
    #undef DFUNC
    #define DFUNC(var1) TRIPLES(SUBADDON,fnc,var1)
    #undef QFUNC
    #define QFUNC(var1) QUOTE(TRIPLES(SUBADDON,fnc,var1))
#endif
