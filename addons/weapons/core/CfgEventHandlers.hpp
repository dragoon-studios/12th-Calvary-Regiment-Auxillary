class Extended_PreStart_EventHandlers {
    class SUBADDON {
        init = QUOTE(call COMPILE_SCRIPT(XEH_preStart));
    };
};

class Extended_PreInit_EventHandlers {
    class SUBADDON {
        init = QUOTE(call COMPILE_SCRIPT(XEH_preInit));
    };
};

class Extended_PostInit_EventHandlers {
    class SUBADDON {
        init = QUOTE(call COMPILE_SCRIPT(XEH_postInit));
    };
};

class Extended_HitPart_EventHandlers {
    class CAManBase {
        SUBADDON = QUOTE((_this select 0) call FUNC(onHit));
    };
    class LandVehicle {
        SUBADDON = QUOTE((_this select 0) call FUNC(onHit));
    };
};
