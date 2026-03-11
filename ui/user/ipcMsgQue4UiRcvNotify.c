//
// Created by jinxing on 2026/2/11.
//

#include "ipcMsgQue4UiRcvNotify.h"
#include "handleNotify.h"

ROE_S32 ParseNotifyMsg(ROE_SL msgType, RoeIpcMsgQueRawData_st* rawData)
{
    ROE_U8* msgData = (ROE_U8*)(rawData->data);
    switch (msgType)
    {
        case MSG_4_NOTIFY_UI_MAGNETIC_DECLINATION:
            return handleMagneticDeclinationNotify(msgData);
        case MSG_4_NOTIFY_UI_OBSERVE_MODE:
            return handleObserveModeNotify(msgData);
        case MSG_4_NOTIFY_UI_PERIPHERAL_SELFTEST:
            return handlePeripheralSelfTest(msgData);
        case MSG_4_NOTIFY_UI_COMPASS_DATA:
            return handleCompassData(msgData);
        case MSG_4_NOTIFY_UI_GNSS_DATA:
            return handleGpsData(msgData);
        case MSG_4_NOTIFY_UI_RANGE_DATA:
            return handleRangeData(msgData);
        case MSG_4_NOTIFY_UI_SD_VCC_VOL:
            return handleSdVccVolNotify(msgData);
        case MSG_4_NOTIFY_UI_RANGE_COUNTDOWN:
            return handleRangeCountdownNotify(msgData);
        case MSG_4_NOTIFY_UI_SNAP_STATUS:
            return handleSnapStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_RECORD_STATUS:
            return handleRecordStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_ZOOM_INFO:
            return handleZoomInfoNotify(msgData);
        case MSG_4_NOTIFY_UI_COMPASS_CALIBRATION:
            return handleCompassCalibrationNotify(msgData);
        case MSG_4_NOTIFY_UI_DIALOG_BOX:
            return handleDialogBoxNotify(msgData);
        case MSG_4_NOTIFY_UI_MENU:
            return handleMenuNotify(msgData);
        case MSG_4_NOTIFY_UI_KEY_EVENT:
            return handleKeyEventNotify(msgData);
        case MSG_4_NOTIFY_UI_RANGE_FINDER_STATUS:
            return handleRangeFinderStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_RESOURCE_PATH:
            return handleResourcePathNotify(msgData);
        case MSG_4_NOTIFY_UI_RETICLE_OVERALL_INFO:
            return handleReticleOverallInfoNotify(msgData);
        case MSG_4_NOTIFY_UI_PANTILT_HORIZONTAL_ANGLE:
            return handlePanTiltHorizontalAngleNotify(msgData);
        case MSG_4_NOTIFY_UI_PANTILT_VERTICAL_ANGLE:
            return handlePanTiltVerticalAngleNotify(msgData);
        case MSG_4_NOTIFY_UI_PANTILT_HORIZONTAL_RUNNING_STATUS:
            return handlePanTiltHorizontalRunningStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_PANTILT_VERTICAL_RUNNING_STATUS:
            return handlePanTiltVerticalRunningStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_PERIPHERALS_ABILITY:
            return handlePeripheralsAbilityNotify(msgData);
        case MSG_4_NOTIFY_UI_INFRARED_BAD_PIXEL_THRESHOLD:
            return handleInfraredBadPixelThresholdNotify(msgData);
        case MSG_4_NOTIFY_UI_INFRARED_BAD_PIXEL_NUM:
            return handleInfraredBadPixelNumNotify(msgData);
        case MSG_4_NOTIFY_UI_VIDEO_INPUT_DEVICE_SWITCH_STATUS:
            return handleVideoInputDeviceSwitchStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_INIT_CONFIG:
           return handleInitConfigNotify(msgData);
        case MSG_4_NOTIFY_UI_BATTERY_INFO:
            return handleBatteryInfoNotify(msgData);
        case MSG_4_NOTIFY_UI_RT_CTL_PANTILT_INFO:
            return handleRtCtlPanTiltInfoNotify(msgData);
        case MSG_4_NOTIFY_UI_OLED_STATUS_INFO:
            return handleOledStatusInfoNotify(msgData);
        case MSG_4_NOTIFY_UI_VIDEO_INPUT_DEVICE_AUXILIARY_LIGHTING:
            return handleVideoInputDeviceAuxiliaryLightingNotify(msgData);
        case MSG_4_NOTIFY_UI_VIDEO_INPUT_FREEZING:
            return handleVideoInputDeviceFreezingNotify(msgData);
        case MSG_4_NOTIFY_UI_VIDEO_MIRROR_FLIP:
            return handleVideoInputDeviceMirrorFlipNotify(msgData);
        case MSG_4_NOTIFY_UI_VIDEO_ROTATING:
            return handleVideoInputDeviceRotatingNotify(msgData);
        case MSG_4_NOTIFY_UI_MEDIA_FILE_PLAY_OPERATE:
            return handleMediaFilePlayOperateNotify(msgData);
        case MSG_4_NOTIFY_UI_OSD_SHOW_HIDE_OPERATE:
            return handleOsdShowHideOperateNotify(msgData);
        case MSG_4_NOTIFY_UI_PERIPHERALS_POWER_STATUS:
            return handlePeripheralsPowerStatusNotify(msgData);
        case MSG_4_NOTIFY_UI_INFRARED_PSEUDO_COLOR_MODE:
            return handleInfraredPseudoColorModeNotify(msgData);
        case MSG_4_NOTIFY_UI_INFRARED_HOT_PIXEL_REPAIRED_CORRECTED_VALUE:
            return handleInfraredHotPixelRepairedCorrectedValueNotify(msgData);
        case MSG_4_NOTIFY_UI_RETICLE_INFO_UPDATING:
            return handleReticleInfoUpdatingNotify(msgData);
        default:
            break;
    }
    return ROE_FAILURE;
}