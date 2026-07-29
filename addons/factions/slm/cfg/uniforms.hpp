class GUNIFORM(Sweater): U_I_CombatUniform
{
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] SLM Combat Uniform";
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(Base);
        containerClass = "Supply400";
        mass = 40;
    };
};
class GUNIFORM(Heavy): U_I_CombatUniform
{
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] SLM Combat Uniform (Heavy)";
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(LMG);
        containerClass = "Supply400";
        mass = 40;
    };
};
