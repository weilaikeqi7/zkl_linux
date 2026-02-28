//
// Created by jinxing on 2026/2/11.
//

#include "ipcMsgQue4UiRcvNotify.h"
#include "ipcMsgQue4UiTypeCommon.h"

ROE_S32 ParseNotifyMsg(ROE_SL msgType, RoeIpcMsgQueRawData_st* rawData)
{
    ROE_U8* msgData = (ROE_U8*)(rawData->data);
    switch (msgType)
    {
        case MSG_4_NOTIFY_UI_MAGNETIC_DECLINATION:
            break;
        case MSG_4_NOTIFY_UI_OBSERVE_MODE:
            break;
        case MSG_4_NOTIFY_UI_PERIPHERAL_SELFTEST:
            break;
        case MSG_4_NOTIFY_UI_COMPASS_DATA:
            break;
        case MSG_4_NOTIFY_UI_GNSS_DATA:
            break;
        case MSG_4_NOTIFY_UI_RANGE_DATA:
            break;
        case MSG_4_NOTIFY_UI_SD_VCC_VOL:
            break;
        case MSG_4_NOTIFY_UI_RANGE_COUNTDOWN:
            break;
        case MSG_4_NOTIFY_UI_SNAP_STATUS:
            break;
        case MSG_4_NOTIFY_UI_RECORD_STATUS:
            break;
        case MSG_4_NOTIFY_UI_ZOOM_INFO:
            break;
        case MSG_4_NOTIFY_UI_COMPASS_CALIBRATION:
            break;
        case MSG_4_NOTIFY_UI_DIALOG_BOX:
            break;
        case MSG_4_NOTIFY_UI_MENU:
            break;
        case MSG_4_NOTIFY_UI_KEY_EVENT:
        break;
        default:
            break;
    }
    return ROE_FAILURE;
}