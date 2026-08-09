class Flag_AAF_F;
class GVAR(flag_trans): Flag_AAF_F {
    scope = 2;
    scopeCurator = 2;
    displayName = "Flag (Trans)";
    editorCategory = QEGVAR(edcat,Props);
    editorSubcategory = QEGVAR(edsubcat,flags);
    class EventHandlers: DefaultEventhandlers {
        init = "(_this select 0) setFlagTexture 'z\cra\addons\misc\flags\data\flag_trans_co.paa'";
    };
};
class GVAR(flag_lesbian): GVAR(flag_trans) {
    displayName = "Flag (Lesbian)";
    class EventHandlers: DefaultEventhandlers {
        init = "(_this select 0) setFlagTexture 'z\cra\addons\misc\flags\data\flag_lesbian_co.paa'";
    };
};
class GVAR(flag_pride): GVAR(flag_trans) {
    displayName = "Flag (Pride)";
    class EventHandlers: DefaultEventhandlers {
        init = "(_this select 0) setFlagTexture 'z\cra\addons\misc\flags\data\flag_pride_co.paa'";
    };
};
class GVAR(flag_bisexual): GVAR(flag_trans) {
    displayName = "Flag (Bisexual)";
    class EventHandlers: DefaultEventhandlers {
        init = "(_this select 0) setFlagTexture 'z\cra\addons\misc\flags\data\flag_bi_co.paa'";
    };
};
class GVAR(flag_cado): GVAR(flag_trans) {
    displayName = "Flag (Cado the Cat)";
    class EventHandlers: DefaultEventhandlers {
        init = "(_this select 0) setFlagTexture 'z\cra\addons\misc\flags\data\flag_cado_co.paa'";
    };
};