//
// Created by jinxing on 2026/2/11.
//

#include "ipcMsgQue4UiSndRequest.h"
#include "msg.h"
#include <string.h>

static ROE_SIZE roeStrlen(const char *str)
{
	return str ? strlen(str) : 0;
}

static ROE_S32 setMsgHeader4Ui(MsgQueHeader4Ui_st *head, ROE_U8 version, ROE_U8 concreteType)
{
	head->version = version;
	head->concreteMsgType = concreteType;
	gettimeofday(&head->tv, ROE_NULL);
	return sizeof(MsgQueHeader4Ui_st);
}

static ROE_S32 fillExtendstringToMsg(ROE_U8 *buf, StringData_st *strData)
{
	ROE_U8 totalNum = strData->stringNum;
	ROE_S8 **pStr = strData->pStringList;
	ROE_U8 *cur = buf;
	ROE_U8 *pCurStrText;
	ROE_U8 size;
	for (ROE_U8 index = 0; index < totalNum; index++)
	{
		pCurStrText = (ROE_U8 *)pStr[index];
		size = roeStrlen((const char *)pCurStrText);
		if (size)
		{
			size++;
		}
		memcpy(cur++, &size, sizeof(size));
		if (size)
		{
			memcpy(cur, pCurStrText, size);
			cur += size;
		}
	}
	return (ROE_S32)(cur - buf);
}

static ROE_S32 fillMsg4UiTransmission(ROE_U8 *buf, ROE_VOID *arg, ROE_S32 argSize, StringData_st *strData)
{
	ROE_S32 msgTextAddedSize = (arg ? (memcpy(buf, arg, argSize), argSize) : 0);
	msgTextAddedSize += (strData ? fillExtendstringToMsg(buf + msgTextAddedSize, strData) : 0);
	return msgTextAddedSize;
}

static ROE_S32 SendMsg4Ui(ROE_S32 msgQueId, ROE_SL msgType, ROE_VOID *param)
{
	if (msgQueId < 0 || msgType < 1 || !param)
	{
		return ROE_FAILURE;
	}
	ParamOfMsg4Ui_st *uiParam = (ParamOfMsg4Ui_st *)param;
	RoeIpcMsgQueBuff_st msgBuf = { .msgType = msgType };
	RoeIpcMsgQueRawData_st *raw = (RoeIpcMsgQueRawData_st *)(msgBuf.msgData);

	raw->dataLength += setMsgHeader4Ui((MsgQueHeader4Ui_st *)raw->data, uiParam->version, uiParam->concreteType);
	raw->dataLength  += fillMsg4UiTransmission(raw->data + raw->dataLength, uiParam->pFormatParam, uiParam->formatParamSize, &uiParam->strData);

	if (msgsnd(msgQueId, &msgBuf, raw->dataLength + sizeof(raw->dataLength), IPC_NOWAIT) == -1)
	{
		return ROE_FAILURE;
	}

	return ROE_SUCCESS;
}

static ROE_S32 SendMsg4UiConcreteType(ROE_S32 msgQueId, ROE_S32 msgType, ROE_S32 msgTypeInit, void *arg, ROE_S32 argSize, StringData_st *pStrData)
{
	ParamOfMsg4Ui_st uiParam = {.version = UI_MSG_VERSION, .concreteType = msgType - msgTypeInit, .pFormatParam = arg, .formatParamSize = argSize};
	if (pStrData)
	{
		memcpy(&uiParam.strData, pStrData, sizeof(uiParam.strData));
	}
	return SendMsg4Ui(msgQueId, msgType, &uiParam);
}

static ROE_S32 SendMsg4UiReq(ROE_S32 msgQueId, ROE_S32 msgType, void* arg, ROE_S32 argSize, StringData_st* pStrData) {
    return SendMsg4UiConcreteType(msgQueId, msgType, MSG_4_UI_REQ_RES_INIT, arg, argSize, pStrData);
}

ROE_S32 SendMsg4UiRegisterReq(ROE_S32 msgQueId, ReqRegister_st *registerType) {
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_REGISTER, registerType, sizeof(ReqRegister_st), ROE_NULL);
}

ROE_S32 SendMsg4UiExitMenuReq(ROE_S32 msgQueId) {
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_EXIT_MENU, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiTimeReq(ROE_S32 msgQueId, ReqSetSystemTime_st *setTime) {
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SET_SYSTEM_TIME, setTime, sizeof(ReqSetSystemTime_st), ROE_NULL);
}

ROE_S32 SendMsg4UiObserveModeReq(ROE_S32 msgQueId, ReqAdjustObserveMode_st *setObserveMode) {
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_OBSERVE_MODE, setObserveMode, sizeof(ReqAdjustObserveMode_st), ROE_NULL);
}

ROE_S32 SendMsg4UiDayNightReq(ROE_S32 msgQueId, ReqAdjustDayNight_st *setDayNight) {
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_DAYNIGHT_SWITCH_STATUS, setDayNight, sizeof(ReqAdjustDayNight_st), ROE_NULL);
}

ROE_S32 SendMsg4UiRecognitionSwitchReq(ROE_S32 msgQueId, ReqAdjustRecognitionSwitch_st *setRecognitionSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_RECOGNITION_SWITCH_STATUS, setRecognitionSwitch, sizeof(ReqAdjustRecognitionSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiCameraBrightnessReq(ROE_S32 msgQueId, ReqAdjustCameraBrightness_st *cameraBrightness)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_CAMERA_BRIGHTNESS, cameraBrightness, sizeof(ReqAdjustCameraBrightness_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredBrightnessReq(ROE_S32 msgQueId, ReqAdjustInfraredBrightness_st *infraredBrightness)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_INFRARED_BRIGHTNESS, infraredBrightness, sizeof(ReqAdjustInfraredBrightness_st), ROE_NULL);
}

ROE_S32 SendMsg4UiCameraContrastReq(ROE_S32 msgQueId, ReqAdjustCameraContrast_st *cameraContrast)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_CAMERA_CONTRAST, cameraContrast, sizeof(ReqAdjustCameraContrast_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredContrastReq(ROE_S32 msgQueId, ReqAdjustInfraredContrast_st *infraredContrast)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_INFRARED_CONTRAST, infraredContrast, sizeof(ReqAdjustInfraredContrast_st), ROE_NULL);
}

ROE_S32 SendMsg4UiFogSwitchReq(ROE_S32 msgQueId, ReqAdjustFogSwitch_st *fogSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_FOG_SWITCH_STATUS, fogSwitch, sizeof(ReqAdjustFogSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiFogIntensityReq(ROE_S32 msgQueId, ReqAdjustFogIntensity_st *fogIntensity)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_FOG_INTENSITY, fogIntensity, sizeof(ReqAdjustFogIntensity_st), ROE_NULL);
}

ROE_S32 SendMsg4UiCompassSwitchReq(ROE_S32 msgQueId, ReqAdjustCompassSwitch_st *compassSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_COMPASS_SWITCH_STATUS, compassSwitch, sizeof(ReqAdjustCompassSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiStartCompassCalibrationReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_START_COMPASS_CALIBRATION, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiStopCompassCalibrationReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_STOP_COMPASS_CALIBRATION, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiSetCompassDeclinationReq(ROE_S32 msgQueId, ReqSetCompassDeclination_st *setCompassDeclination)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SET_COMPASS_MAGNETIC_DECLINATION, setCompassDeclination, sizeof(ReqSetCompassDeclination_st), ROE_NULL);
}

ROE_S32 SendMsg4UiSaveCompassConfigReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SAVE_COMPASS_CONFIG, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiGnssSwitchReq(ROE_S32 msgQueId, ReqAdjustGnssSwitch_st *gnssSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_GNSS_SWITCH_STATUS, gnssSwitch, sizeof(ReqAdjustGnssSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiGnssSystemReq(ROE_S32 msgQueId, ReqAdjustGnssSystem_st *gnssSystem)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_GNSS_POSITION_SYSTEM, gnssSystem, sizeof(ReqAdjustGnssSystem_st), ROE_NULL);
}

ROE_S32 SendMsg4UiCoordinateSystemReq(ROE_S32 msgQueId, ReqAdjustCoordinateSystem_st *coordinateSystem)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_COORDINATE_SYSTEM, coordinateSystem, sizeof(ReqAdjustCoordinateSystem_st), ROE_NULL);
}

ROE_S32 SendMsg4UiRestoreFactoryReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_RESTORE_FACTORY_SETTING, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiFormatDiskReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_FORMAT_DISK_PARTITION, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiWifiSwitchReq(ROE_S32 msgQueId, ReqAdjustWifiSwitch_st *wifiSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_WIFI_SWITCH, wifiSwitch, sizeof(ReqAdjustWifiSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiGetWifiInfoReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_GET_WIFI_INFO, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiGetAppVersionReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_GET_APP_VERSION, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredPseudoColorReq(ROE_S32 msgQueId, ReqAdjustInfraredPseudoColor_st *infraredPseudoColor)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_INFRARED_PSEUDOCOLOR_MODE, infraredPseudoColor, sizeof(ReqAdjustInfraredPseudoColor_st), ROE_NULL);
}

ROE_S32 SendMsg4UiGetMediaFileListReq(ROE_S32 msgQueId, ReqGetMediaFileList_st *getMediaFileList)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_GET_MEDIA_FILE_LIST, getMediaFileList, sizeof(ReqGetMediaFileList_st), ROE_NULL);
}

ROE_S32 SendMsg4UiGetMediaFileListPageReq(ROE_S32 msgQueId, ReqGetMediaFileListPage_st *getMediaFileListPage)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_GET_MEDIA_FILE_LIST_PAGE, getMediaFileListPage, sizeof(ReqGetMediaFileListPage_st), ROE_NULL);
}

ROE_S32 SendMsg4UiDelMediaFileReq(ROE_S32 msgQueId, ReqDelMediaFile_st *delMediaFile)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_DEL_MEDIA_FILE, delMediaFile, sizeof(ReqDelMediaFile_st), ROE_NULL);
}

ROE_S32 SendMsg4UiPlayMediaFileReq(ROE_S32 msgQueId, ReqPlayMediaFile_st *playMediaFile)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_PLAY_MEDIA_FILE, playMediaFile, sizeof(ReqPlayMediaFile_st), ROE_NULL);
}

ROE_S32 SendMsg4UiPlayPriorOrNextMediaFileReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_PLAY_PRIOR_OR_NEXT_MEDIA_FILE, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiExitMediaPlayReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_EXIT_MEDIA_PLAY_STATUS, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiRangeFinderSwitchReq(ROE_S32 msgQueId, ReqAdjustRangefinderSwitch_st *rangefinderSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_RANGE_FINDER_SWITCH_STATUS, rangefinderSwitch, sizeof(ReqAdjustRangefinderSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiRangeFrequencyReq(ROE_S32 msgQueId, ReqAdjustRangeFrequency_st *rangeFrequency)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_RANGE_FREQUENCY, rangeFrequency, sizeof(ReqAdjustRangeFrequency_st), ROE_NULL);
}

ROE_S32 SendMsg4UiRangeDurationReq(ROE_S32 msgQueId, ReqAdjustRangeDuration_st *rangeDuration)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_RANGE_TIME_DURATION, rangeDuration, sizeof(ReqAdjustRangeDuration_st), ROE_NULL);
}

ROE_S32 SendMsg4UiPipSwitchReq(ROE_S32 msgQueId, ReqAdjustPipSwitch_st *pipSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_PIP_SWITCH_STATUS, pipSwitch, sizeof(ReqAdjustPipSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiExtendDisplaySwitchReq(ROE_S32 msgQueId, ReqAdjustExtendDisplaySwitch_st *extendDisplaySwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_EXTEND_DISPLAY_SWITCH_STATUS, extendDisplaySwitch, sizeof(ReqAdjustExtendDisplaySwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiOledBrightnessReq(ROE_S32 msgQueId, ReqAdjustOledBrightness_st *oledBrightness)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_OLED_BRIGHTNESS, oledBrightness, sizeof(ReqAdjustOledBrightness_st), ROE_NULL);
}

ROE_S32 SendMsg4UiOledContrastReq(ROE_S32 msgQueId, ReqAdjustOledContrast_st *oledContrast)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_OLED_CONTRAST, oledContrast, sizeof(ReqAdjustOledContrast_st), ROE_NULL);
}

ROE_S32 SendMsg4UiVideoZoomReq(ROE_S32 msgQueId, ReqAdjustVideoZoom_st *adjustVideoZoom)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_VIDEO_ZOOM, adjustVideoZoom, sizeof(ReqAdjustVideoZoom_st), ROE_NULL);
}

ROE_S32 SendMsg4UiShutdownReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SHUTDOWN, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiExitDialogBoxReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_EXIT_DIALOG_BOX, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiExitPlaybackListReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_EXIT_PLAYBACK_MEDIA_LIST, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiPanTiltMoveControlReq(ROE_S32 msgQueId, ReqPanTiltMoveControl_st *panTiltMoveControl)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_PANTILT_MOVING_CONTROL, panTiltMoveControl, sizeof(ReqPanTiltMoveControl_st), ROE_NULL);
}

ROE_S32 SendMsg4UiPanTiltSpeedControlReq(ROE_S32 msgQueId, ReqPanTiltSpeedControl_st *panTiltSpeedControl)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_PANTILT_MOVING_SPEED_CONTROL, panTiltSpeedControl, sizeof(ReqPanTiltSpeedControl_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredSetBadPixelThresholdReq(ROE_S32 msgQueId, ReqInfraredSetBadPixelThreshold_st *infraredSetBadPixelThreshold)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_INFRARED_SET_BAD_PIXEL_THRESHOLD, infraredSetBadPixelThreshold, sizeof(ReqInfraredSetBadPixelThreshold_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredBadPixelOperateReq(ROE_S32 msgQueId, ReqInfraredBadPixelOperate_st *infraredBadPixelOperate)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_INFRARED_BAD_PIXEL_OPERATE, infraredBadPixelOperate, sizeof(ReqInfraredBadPixelOperate_st), ROE_NULL);
}

ROE_S32 SendMsg4UiSaveLanguageConfig(ROE_S32 msgQueId, ReqSaveLanguageConfig_st *saveLanguageConfig)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SAVE_LANGUAGE_CONFIG, saveLanguageConfig, sizeof(ReqSaveLanguageConfig_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredHotPixelRepairReq(ROE_S32 msgQueId, ReqInfraredHotPixelRepair_st *infraredHotPixelRepair)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_INFRARED_HOT_PIXEL_REPAIR_OPERATE, infraredHotPixelRepair, sizeof(ReqInfraredHotPixelRepair_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredHotspotTrackingSwitchReq(ROE_S32 msgQueId, ReqInfraredHotspotTrackingSwitch_st *infraredHotspotTrackingSwitch)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_INFRARED_HOT_PIXEL_REPAIR_OPERATE, infraredHotspotTrackingSwitch, sizeof(ReqInfraredHotspotTrackingSwitch_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredScenarioModeReq(ROE_S32 msgQueId, ReqInfraredScenarioMode_st *infraredScenarioMode)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_INFRARED_ADJUST_SCENARIO_MODE, infraredScenarioMode, sizeof(ReqInfraredScenarioMode_st), ROE_NULL);
}

ROE_S32 SendMsg4UiInfraredEnhanceImageReq(ROE_S32 msgQueId, ReqInfraredEnhanceImage_st *infraredEnhanceImage)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_INFRARED_ENHANCE_IMAGE, infraredEnhanceImage, sizeof(ReqInfraredEnhanceImage_st), ROE_NULL);
}

ROE_S32 SendMsg4UiCameraSaturationReq(ROE_S32 msgQueId, ReqAdjustCameraSaturation_st *cameraSaturation)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_CAMERA_SATURATION, cameraSaturation, sizeof(ReqAdjustCameraSaturation_st), ROE_NULL);
}

ROE_S32 SendMsg4UiCameraHueReq(ROE_S32 msgQueId, ReqAdjustCameraHue_st *cameraHue)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_ADJUST_CAMERA_HUE, cameraHue, sizeof(ReqAdjustCameraHue_st), ROE_NULL);
}

ROE_S32 SendMsg4UiFreezeVideoInputReq(ROE_S32 msgQueId, ReqFreezeVideoInput_st *freezeVideoInput)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_FREEZE_VIDEO_INPUT, freezeVideoInput, sizeof(ReqFreezeVideoInput_st), ROE_NULL);
}

ROE_S32 SendMsg4UiSwitchRangeReq(ROE_S32 msgQueId, ReqSwitchRange_st *switchRange)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SWITCH_RANGE, switchRange, sizeof(ReqSwitchRange_st), ROE_NULL);
}

ROE_S32 SendMsg4UiGetUserCommonConfigReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_GET_USER_COMMON_CONFIG, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiSetUserCommonConfigReq(ROE_S32 msgQueId, ReqSetUserCommonConfig_st *setUserCommonConfig)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SET_USER_COMMON_CONFIG, setUserCommonConfig, sizeof(ReqSetUserCommonConfig_st), ROE_NULL);
}

ROE_S32 SendMsg4UiGetUserMediaConfigReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_GET_USER_MEDIA_CONFIG, ROE_NULL, 0, ROE_NULL);
}

ROE_S32 SendMsg4UiSetUserMediaConfigReq(ROE_S32 msgQueId, ReqSetUserMediaConfig_st *setUserMediaConfig)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SET_USER_MEDIA_CONFIG, setUserMediaConfig, sizeof(ReqSetUserMediaConfig_st), ROE_NULL);
}

ROE_S32 SendMsg4UiSetReticuleCommonConfigReq(ROE_S32 msgQueId, ReqSetReticleCommonConfig_st *setReticleCommonConfig)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_SET_RETICLE_COMMON_CONFIG, setReticleCommonConfig, sizeof(ReqSetReticleCommonConfig_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponMarkConfigOperateReq(ROE_S32 msgQueId, ReqWeaponMarkConfigOperate_st *weaponMarkConfigOperate)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_MARK_CONFIG_OPERATE, weaponMarkConfigOperate, sizeof(ReqWeaponMarkConfigOperate_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponSetReticleStyleReq(ROE_S32 msgQueId, ReqWeaponSetReticleStyle_st *weaponSetReticleStyle)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_SET_RETICLE_STYLE, weaponSetReticleStyle, sizeof(ReqWeaponSetReticleStyle_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponSetReticleColorReq(ROE_S32 msgQueId, ReqWeaponSetReticleColor_st *weaponSetReticleColor)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_SET_RETICLE_COLOR, weaponSetReticleColor, sizeof(ReqWeaponSetReticleColor_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponSetDefaltShootDistReq(ROE_S32 msgQueId, ReqWeaponSetDefaultShootDist_st *weaponSetDefaltShootDist)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_SET_DEFAULT_SHOOT_DISTANCE, weaponSetDefaltShootDist, sizeof(ReqWeaponSetDefaultShootDist_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponOperateShootDistReq(ROE_S32 msgQueId, ReqWeaponOperateShootDist_st *weaponSetShootDist)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_OPERATE_SHOOT_DISTANCE, weaponSetShootDist, sizeof(ReqWeaponOperateShootDist_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponSetShootPositionReq(ROE_S32 msgQueId, ReqWeaponSetShootPosition_st *weaponSetShootPosition)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_SET_SHOOT_POSITION, weaponSetShootPosition, sizeof(ReqWeaponSetShootPosition_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponSetShootZeroReq(ROE_S32 msgQueId, ReqWeaponSetShootZero_st *weaponSetShootZero)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_SET_SHOOT_ZERO, weaponSetShootZero, sizeof(ReqWeaponSetShootZero_st), ROE_NULL);
}

ROE_S32 SendMsg4UiWeaponSaveConfigReq(ROE_S32 msgQueId)
{
    return SendMsg4UiReq(msgQueId, MSG_4_UI_REQ_RES_WEAPON_SAVE_CONFIG, ROE_NULL, 0, ROE_NULL);
}