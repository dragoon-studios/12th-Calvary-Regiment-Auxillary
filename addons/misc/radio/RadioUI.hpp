

#define TF_IDD_BACKGROUND 67676
#define IDD_BabyfirstSR_Radio_Dialog  1333

#define IDC_ANPRC152_BACKGROUND TF_IDD_BACKGROUND
#define IDC_ANPRC152_EDIT  SW_EDIT
#define IDC_ANPRC152_ENTER  1600
#define IDC_ANPRC152_CLEAR  1601
#define IDC_ANPRC152_NEXT  1602
#define IDC_ANPRC152_PREV  1603
#define IDC_ANPRC152_CHANNEL_EDIT  SW_CHANNEL
#define IDC_ANPRC152_INCREASE_VOLUME 1605
#define IDC_ANPRC152_DECREASE_VOLUME 1606
#define IDC_ANPRC152_STEREO    1607
#define IDC_BabyfirstSR_Radio_Dialog_ADDITIONAL ID_ADDITIONAL
#define IDC_ANPRC152_SPEAKERS ID_SPEAKERS

class RscBackPicture;
class RscEditLCD;
class HiddenButton;
class HiddenRotator;
class BabyfirstSR_Radio_Dialog
{
    idd = IDD_BabyfirstSR_Radio_Dialog;
    movingEnable = 1;
    controlsBackground[] = { };
    objects[] = { };
    onUnload = "['OnRadioOpen', [player, TF_sw_dialog_radio, false, 'BabyfirstSR_Radio_Dialog', false]] call TFAR_fnc_fireEventHandlers;";
    onLoad = QUOTE(if (sunOrMoon < 0.2) then {((_this select 0) displayCtrl TF_IDD_BACKGROUND) ctrlSetText 'PATHTOF(radio\ui.paa)';};);
    controls[]= {
        "background",
        "enter",
        "edit",
        "channel_edit",
        "clear",
        "prev_channel",
        "next_channel",
        "volume_Switch",
        "stereo",
        "additional",
        "speakers"
    };

    class background: RscBackPicture {
        idc = IDC_ANPRC152_BACKGROUND;
        text = QPATHTOF(radio\ui.paa);
        x = "0.0138687 * safezoneW + safezoneX";
        y = "-1.28145 * safezoneH + safezoneY";
        w = "0.335981 * safezoneW";
        h = "2.2902 * safezoneH";
        moving = 1;
    };
    class edit: RscEditLCD {
        moving = 1;
        idc = IDC_ANPRC152_EDIT;
        x = "0.168556 * safezoneW + safezoneX";
        y = "0.4824 * safezoneH + safezoneY";
        w = "0.0599875 * safezoneW";
        h = "0.043175 * safezoneH";
        font = "TFAR_font_dots";
        shadow = 2;
        tooltip = "Current frequency";
        canModify = 1;
        onKeyUp = QUOTE(\
            if (_this select 1 in [ARR_2(28,156)]) then { \
                [((ctrlParent (_this select 0))) displayCtrl IDC_ANPRC152_EDIT] call TFAR_handhelds_fnc_onButtonClick_Enter; \
            }; \
        );
    };
    class channel_edit: RscEditLCD {
        moving = 1;
        idc = IDC_ANPRC152_CHANNEL_EDIT;
        x = "0.134731 * safezoneW + safezoneX";
        y = "0.482125 * safezoneH + safezoneY";
        w = "0.033825 * safezoneW";
        h = "0.044275 * safezoneH";
        font = "TFAR_font_dots";
        shadow = 2;
        tooltip = "Current channel";
        canModify = 0;
    };
    class enter: HiddenButton {
        idc = IDC_ANPRC152_ENTER;
        x = "0.205269 * safezoneW + safezoneX";
        y = "0.60285 * safezoneH + safezoneY";
        w = "0.0144375 * safezoneW";
        h = "0.017875 * safezoneH";
        tooltip = "Set frequency";
        onButtonClick = QUOTE([((ctrlParent (_this select 0))) displayCtrl IDC_ANPRC152_EDIT] call TFAR_handhelds_fnc_onButtonClick_Enter;);
        action = "";
    };
    class clear: HiddenButton {
        idc = IDC_ANPRC152_CLEAR;
        x = "0.205887 * safezoneW + safezoneX";
        y = "0.56985 * safezoneH + safezoneY";
        w = "0.0146438 * safezoneW";
        h = "0.0198 * safezoneH";
        tooltip = "Clear frequency";
        action = QUOTE(\
            ctrlSetText [ARR_2(IDC_ANPRC152_EDIT, '')]; \
            ctrlSetFocus ((findDisplay IDD_BabyfirstSR_Radio_Dialog) displayCtrl IDC_ANPRC152_EDIT); \
        );
    };
    class additional: HiddenButton {
        idc = IDC_BabyfirstSR_Radio_Dialog_ADDITIONAL;
        x = "0.161956 * safezoneW + safezoneX";
        y = "0.658675 * safezoneH + safezoneY";
        w = "0.0169125 * safezoneW";
        h = "0.023925 * safezoneH";
        tooltip = "Set additional";
        action = "[TF_sw_dialog_radio, TF_sw_dialog_radio call TFAR_fnc_getSwChannel] call TFAR_fnc_setAdditionalSwChannel; call TFAR_fnc_updateSWDialogToChannel; [TF_sw_dialog_radio, false] call TFAR_fnc_showRadioInfo;";
    };
    class speakers: HiddenButton {
        idc = IDC_ANPRC152_SPEAKERS;
        x = "0.181756 * safezoneW + safezoneX";
        y = "0.659225 * safezoneH + safezoneY";
        w = "0.0179438 * safezoneW";
        h = "0.0231 * safezoneH";
        tooltip = "Speakers settings";
        action = "[TF_sw_dialog_radio] call TFAR_fnc_setSwSpeakers;[TF_sw_dialog_radio] call TFAR_fnc_showRadioSpeakers;";
    };
    class next_channel: HiddenButton {
        idc = IDC_ANPRC152_NEXT;
        x = "0.205062 * safezoneW + safezoneX";
        y = "0.63035 * safezoneH + safezoneY";
        w = "0.0154688 * safezoneW";
        h = "0.020075 * safezoneH";
        tooltip = "Next channel";
        action = "[1, false] call TFAR_fnc_setChannelViaDialog;";
    };
    class prev_channel: HiddenButton {
        idc = IDC_ANPRC152_PREV;
        x = "0.204237 * safezoneW + safezoneX";
        y = "0.6584 * safezoneH + safezoneY";
        w = "0.0154688 * safezoneW";
        h = "0.023375 * safezoneH";
        tooltip = "Previous channel";
        action = "[0, false] call TFAR_fnc_setChannelViaDialog;";
    };
    class stereo: HiddenButton {
        idc = IDC_ANPRC152_STEREO;
        x = "0.139475 * safezoneW + safezoneX";
        y = "0.65895 * safezoneH + safezoneY";
        w = "0.0198 * safezoneW";
        h = "0.024475 * safezoneH";
        action = QUOTE( \
            [ARR_2(TF_sw_dialog_radio,((TF_sw_dialog_radio call TFAR_fnc_getCurrentSwStereo) + 1) mod TFAR_MAX_STEREO)] call TFAR_fnc_setSwStereo; \
            [TF_sw_dialog_radio] call TFAR_fnc_showRadioVolume; \
        );
        tooltip = "Stereo settings";
    };
    class volume_Switch: HiddenRotator {
        idc = -1;
        x = "0.167319 * safezoneW + safezoneX";
        y = "0.0762632 * safezoneH + safezoneY";
        w = "0.0400125 * safezoneW";
        h = "0.201575 * safezoneH";
        tooltip = "Volume";
        onMouseButtonDown = "[_this select 1, false] call TFAR_fnc_setVolumeViaDialog;";
    };
};
