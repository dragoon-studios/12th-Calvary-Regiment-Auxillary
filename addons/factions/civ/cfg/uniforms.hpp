class GUNIFORM(Jacket_orange): Uniform_Base
{
    author = AUTHOR;
    scope = 2;
    displayName = "Colonist Jacket";
    model = "\A3\Characters_F\Common\Suitpacks\suitpack_civilian_F.p3d";
    hiddenSelections[] = {"camo"};
    hiddenSelectionsTextures[] = {"\A3\Characters_F\Civil\Data\c_cloth2_bandit_co.paa"};
    class ItemInfo: UniformItem
    {
        uniformModel = "-";
        uniformClass = QGUNIT(jacket_orange);
        containerClass = "Supply30";
        mass = 30;
    };
};
class GUNIFORM(Jacket_white): GUNIFORM(Jacket_orange)
{
    scope = 2;
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(jacket_white);
    };
};
class GUNIFORM(Jacket_gray): GUNIFORM(Jacket_orange)
{
    scope = 2;
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(jacket_gray);
    };
};
class GUNIFORM(Jacket_sage): GUNIFORM(Jacket_orange)
{
    scope = 2;
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(jacket_sage);
    };
};
class GUNIFORM(Jacket_pink): GUNIFORM(Jacket_orange)
{
    scope = 2;
    class ItemInfo: ItemInfo
    {
        uniformClass = QGUNIT(jacket_pink);
    };
};
