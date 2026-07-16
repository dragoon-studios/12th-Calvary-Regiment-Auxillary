class GVAR(whitelists) {
    class Common {
        scope = 1;
        fullArsenal = 0;
        #include "whitelists\Common.hpp"
    };

    class UNSC: Common {
        scope = 2;
        #include "whitelists\UNSC.hpp"
    };

    class Command: Common {
        scope = 2;
        consumeAll = 1; // ---- Command Arsenals contain everything from the other whitelists and then some
        #include "whitelists\Command.hpp"
    };
};
