class GVAR(Whitelists) {
    class Default {
        scope = 0; // scope < 1 makes this type available
        fullArsenal = 0; // setting this to 1 will make the arsenal a full ace arsenal, not just a whitelisted one
        consumeAll = 0; // setting this to 1 will add all other whitelists to this one, so it will contain all whitelisted items, useful for testing or command arsenals
    };
    class Common {
        scope = 2;
        fullArsenal = 0;
    };
    
    class Basic {
        scope = 2;
        fullArsenal = 1;
        #include "whitelists\Attachments.hpp"
        #include "whitelists\Weapons.hpp"
        #include "whitelists\Uniforms.hpp"
        #include "whitelists\Vests.hpp"
        #include "whitelists\Headgear.hpp"
        #include "whitelists\Backpacks.hpp"
        #include "whitelists\Goggles.hpp"
        #include "whitelists\Items.hpp"
    };
};
