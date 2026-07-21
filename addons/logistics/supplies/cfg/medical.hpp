class GVAR(medical): Land_TCP_Crate_Small_01_Olive
{
    scope = 2;
    scopeCurator = 2;
    editorCategory = QEGVAR(edcat,Supplies);
    editorSubcategory = QEGVAR(edsubcat,Logistics);
    displayName = "(12th) Resupply Crate (Medical)";
    hiddenSelectionsTextures[] = {"\TCP\Props\Military\Equipment\Crate_Small_01\data\camo\White\Crate_Small_01_CO.paa"};
    class TransportItems
    {
        MACRO_ADDITEM(ACE_ElasticBandage,100);
        MACRO_ADDITEM(ACE_packingBandage,100);
        MACRO_ADDITEM(ACE_quikclot,100);
        MACRO_ADDITEM(ACE_salineIV_250,25);
        MACRO_ADDITEM(kat_bloodIV_O_N_250,25);
        MACRO_ADDITEM(kat_bloodIV_O_N_500,50);
        MACRO_ADDITEM(kat_bloodIV_O_N,30);
        MACRO_ADDITEM(ACE_tourniquet,25);
        MACRO_ADDITEM(ACE_splint,25);
        MACRO_ADDITEM(kat_painkiller,30);
        MACRO_ADDITEM(ace_Morphine,40);
        MACRO_ADDITEM(ace_epiephrine,40);
        MACRO_ADDITEM(kat_plate,15);
        MACRO_ADDITEM(kat_EACA,10);
        MACRO_ADDITEM(kat_TXA,10);
        MACRO_ADDITEM(kat_etomidate,10);
        MACRO_ADDITEM(kat_IV_16,30);
        MACRO_ADDITEM(kat_IO_FAST,15);
        MACRO_ADDITEM(kat_flumazenil,10);
        MACRO_ADDITEM(kat_lidocaine,10);
        MACRO_ADDITEM(kat_lorazepam,10);
        MACRO_ADDITEM(kat_naloxone,10);
        MACRO_ADDITEM(kat_nitroglycerin,10);
        MACRO_ADDITEM(kat_norepinephrine,10);
        MACRO_ADDITEM(kat_scalpel,15);
    };
};
class GVAR(medical_pod): GVAR(medical)
{
    scope = 2;
    scopeCurator = 2;
    displayName = "(12th) Resupply Pod (Medical)";
    model = "\OPTRE_misc\crates\Supply_pod.p3d";
    hiddenselections[] = {"camo"};
    hiddenselectionstextures[] = {"optre_misc\crates\data\supplypod_co.paa"};
    editorPreview = "\OPTRE_Misc\Image\OPTRE\Supply\OPTRE_Medical_SupplyPod_Empty.jpg";
};
