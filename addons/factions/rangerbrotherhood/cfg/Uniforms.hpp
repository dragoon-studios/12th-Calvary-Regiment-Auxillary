class GUNIFORM(Base): U_I_CombatUniform
{
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[12th] Ranger Brotherhood Combat Uniform";
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(Base);
        containerClass = "Supply400";
        mass = 40;
    };
};
class GUNIFORM(stalker): GUNIFORM(Base)
{
    author = AUTHOR;
    scope = 2;
    displayName = "[12th] Ranger Brotherhood Stalker Uniform";
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(stalker);
    };
};
class GUNIFORM(enforcer): GUNIFORM(Base)
{
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 1;
    displayName = "[12th] Ranger Brotherhood Enforcer Uniform";
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(enforcer);
    };
};
