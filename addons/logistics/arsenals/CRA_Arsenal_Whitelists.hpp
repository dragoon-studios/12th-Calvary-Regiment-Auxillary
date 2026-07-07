class GVAR(whitelists) {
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
