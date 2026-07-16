class OPTRE_NVG_HUL;
class OPTRE_NVG_UL;
class OPTRE_NVG_CNM;
class OPTRE_NVG_HURS;
class OPTRE_NVG_HUL_MVI_HURS;
class OPTRE_NVG_HURS_CNM;
class OPTRE_NVG_HURS_HUL;
class OPTRE_NVG_MVI;
class OPTRE_NVG_MVI_CNM;
class OPTRE_NVG_MVI_HUL;
class OPTRE_NVG_MVI_HURS;
class OPTRE_NVG_MVI_UL;
class OPTRE_NVG_MVI_UL_CNM;
class OPTRE_NVG_MVI_UL_HUL;
class OPTRE_NVG_UL_CNM;
class OPTRE_NVG_UL_HUL;
class GNVG(HUL): OPTRE_NVG_HUL {
    DISPLAYNAME = "[12th] Hardened Uplink Module";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "HUL";
        right = "None";
        front = "None";
    };
};
class GNVG(UL): OPTRE_NVG_UL {
    displayname = "[12th] Communication Uplink Module";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "None";
        right = "UL";
        front = "None";
    };
};
class GNVG(CNM): OPTRE_NVG_CNM {
    displayname = "[12th] Command Network Module";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "CNM";
        right = "None";
        front = "None";
    };
};
class GNVG(HURS): OPTRE_NVG_HURS {
    displayName = "[12th] Hardened Uplink Remote Sensor";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "None";
        right = "HURS";
        front = "None";
    };
};
class GNVG(HUL_MVI_HURS): OPTRE_NVG_HUL_MVI_HURS {
    displayName = "[12th] HUL + MVI + HURS";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "HUL";
        right = "HURS";
        front = "MVI";
    };
};
class GNVG(HURS_CNM): OPTRE_NVG_HURS_CNM {
    displayName = "[12th] HURS + CNM";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "CNM";
        right = "HURS";
        front = "None";
    };
};
class GNVG(HURS_HUL): OPTRE_NVG_HURS_HUL {
    displayName = "[12th] HURS + HUL";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "HUL";
        right = "HURS";
        front = "None";
    };
};
class GNVG(MVI): OPTRE_NVG_MVI {
    displayName = "[12th] Marksman Vision Interface";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "None";
        right = "None";
        front = "MVI";
    };
};
class GNVG(MVI_CNM): OPTRE_NVG_MVI_CNM {
    displayName = "[12th] MVI + CNM";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "CNM";
        right = "None";
        front = "MVI";
    };
};
class GNVG(MVI_HUL): OPTRE_NVG_MVI_HUL {
    displayName = "[12th] MVI + HUL";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "HUL";
        right = "None";
        front = "MVI";
    };
};
class GNVG(MVI_HURS): OPTRE_NVG_MVI_HURS {
    displayName = "[12th] MVI + HURS";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "None";
        right = "HURS";
        front = "MVI";
    };
};
class GNVG(MVI_UL): OPTRE_NVG_MVI_UL {
    displayName = "[12th] MVI + UL";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "None";
        right = "UL";
        front = "MVI";
    };
};
class GNVG(MVI_UL_CNM): OPTRE_NVG_MVI_UL_CNM {
    displayName = "[12th] MVI + UL + CNM";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "CNM";
        right = "UL";
        front = "MVI";
    };
};
class GNVG(MVI_UL_HUL): OPTRE_NVG_MVI_UL_HUL {
    displayName = "[12th] MVI + UL + HUL";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "HUL";
        right = "UL";
        front = "MVI";
    };
};
class GNVG(UL_CNM): OPTRE_NVG_UL_CNM {
    displayName = "[12th] UL + CNM";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "CNM";
        right = "UL";
        front = "None";
    };
};
class GNVG(UL_HUL): OPTRE_NVG_UL_HUL {
    displayName = "[12th] UL + HUL";
    visionMode[] = {"Normal","NVG"};
    cra_logistics_arsenals_whitelists[] = {"UNSC"};
    class XtdGearInfo {
        model = QGNVG(nvg);
        left = "HUL";
        right = "UL";
        front = "None";
    };
};
