class CfgMagazines
{
    class TCP_1000Rnd_127x99_Mag_Tracer_Red;
    class GVAR(m41): TCP_1000Rnd_127x99_Mag_Tracer_Red
    {
        count = 800;
    };
    class SMT_500Rnd_20mm_shells_Dingo;
    class GVAR(20mm_ac): SMT_500Rnd_20mm_shells_Dingo
    {
        count = 200;
        ammo = QGVAR(20mm_ac);
    };
};
