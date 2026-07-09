class GUNIFORM(Base): U_I_CombatUniform
{
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] URF Combat Uniform";
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(Base);
        containerClass = "Supply400";
        mass = 40;
    };
};
