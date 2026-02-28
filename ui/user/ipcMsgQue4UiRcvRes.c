//
// Created by jinxing on 2026/2/11.
//

#include "ipcMsgQue4UiRcvRes.h"
#include "ipcMsgQue4UiTypeCommon.h"

ROE_S32 ParseResMsg(ROE_SL msgType, RoeIpcMsgQueRawData_st* rawData)
{
    ROE_U8* msgData = (ROE_U8*)(rawData->data);
    switch (msgType) {
        case MSG_4_UI_REQ_RES_REGISTER:
            break;
        default:
            break;
    }
    return ROE_FAILURE;
}