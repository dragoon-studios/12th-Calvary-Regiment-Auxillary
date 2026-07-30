class CfgAmmo {
    class TCP_B_127x30_Ball;
    class GAMMO(127x30_Ball): TCP_B_127x30_Ball {
        cra_weapons_core_decapChance = 0.1;
    };
    class GAMMO(127x30_Ball_Tracer_Green): GAMMO(127x30_Ball) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_green";
    };
    class GAMMO(127x30_Ball_Tracer_Red): GAMMO(127x30_Ball) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
    };
    class GAMMO(127x30_Ball_Tracer_Yellow): GAMMO(127x30_Ball) {
        model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow";
    };
    class GAMMO(127x30_Ball_Tracer_DIM): GAMMO(127x30_Ball_Tracer_Yellow) {
        nvgOnly = 1;
    };
};
