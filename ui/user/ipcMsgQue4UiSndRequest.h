//
// Created by jinxing on 2026/2/11.
//

#ifndef ZKSL_75_6LC_IPCMSGQUE4UISNDREQUEST_H
#define ZKSL_75_6LC_IPCMSGQUE4UISNDREQUEST_H

#include "ipcMsgQue4UiTypeCommon.h"
#include "roeTypes.h"

#define UI_MSG_VERSION 0
#define UI_MAX(x,y) ((x) > (y) ? (x) : (y))
#define UI_MAX_EXTEND_STRING_NUM        UI_MAX(UI_MAX_MEDIA_FILE_NUM_ONE_PAGE, UI_RETICLE_NUM)

typedef struct
{
    ROE_U8 stringNum;
    ROE_S8 *pStringList[UI_MAX_EXTEND_STRING_NUM];
} StringData_st;

typedef struct
{
    ROE_U8 version;
    ROE_U8 concreteType;
    void *pFormatParam;
    ROE_S32 formatParamSize;
    StringData_st strData;
} ParamOfMsg4Ui_st;

ROE_S32 SendMsg4UiRegisterReq(ROE_S32 msgQueId, ROE_U8 registerType);

#endif //ZKSL_75_6LC_IPCMSGQUE4UISNDREQUEST_H
