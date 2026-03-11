//
// Created by jinxing on 2026/3/2.
//

#include "handleRcvRes.h"
#include "ipcMsgQue4UiRcvRes.h"

ROE_S32 handleParseRegisterMsg(ROE_U8* msgData) {
    RspRegister_st *result = (RspRegister_st*)msgData;
    /* 具体操作 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseExitMenuMsg(ROE_U8* msgData)
{
    RspExitMenu_st *result = (RspExitMenu_st*)msgData;
    return ROE_SUCCESS;
}

ROE_S32 handleParseSetSystemTimeMsg(ROE_U8* msgData)
{
    RspSetSystemTime_st *result = (RspSetSystemTime_st*)msgData;
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustObserveModeMsg(ROE_U8* msgData)
{
    RspAdjustObserveMode_st *result = (RspAdjustObserveMode_st*)msgData;
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustDaynightSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustDayNight_st *result = (RspAdjustDayNight_st*)msgData;
    return ROE_SUCCESS;
}

// ... existing code ...

ROE_S32 handleParseAdjustRecognitionSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustRecognitionSwitch_st *result = (RspAdjustRecognitionSwitch_st*)msgData;
    /* 处理识别开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustCameraBrightnessMsg(ROE_U8* msgData)
{
    RspAdjustCameraBrightness_st *result = (RspAdjustCameraBrightness_st*)msgData;
    /* 处理可见光亮度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustInfraredBrightnessMsg(ROE_U8* msgData)
{
    RspAdjustInfraredBrightness_st *result = (RspAdjustInfraredBrightness_st*)msgData;
    /* 处理红外亮度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustCameraContrastMsg(ROE_U8* msgData)
{
    RspAdjustCameraContrast_st *result = (RspAdjustCameraContrast_st*)msgData;
    /* 处理可见光对比度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustInfraredContrastMsg(ROE_U8* msgData)
{
    RspAdjustInfraredContrast_st *result = (RspAdjustInfraredContrast_st*)msgData;
    /* 处理红外对比度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustFogSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustFogSwitch_st *result = (RspAdjustFogSwitch_st*)msgData;
    /* 处理可见光透雾开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustFogIntensityMsg(ROE_U8* msgData)
{
    RspAdjustFogIntensity_st *result = (RspAdjustFogIntensity_st*)msgData;
    /* 处理可见光透雾强度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustCompassSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustCompassSwitch_st *result = (RspAdjustCompassSwitch_st*)msgData;
    /* 处理电子罗盘开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseStartCompassCalibrationMsg(ROE_U8* msgData)
{
    RspStartCompassCalibration_st *result = (RspStartCompassCalibration_st*)msgData;
    /* 处理电子罗盘开始校准结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseStopCompassCalibrationMsg(ROE_U8* msgData)
{
    RspStopCompassCalibration_st *result = (RspStopCompassCalibration_st*)msgData;
    /* 处理电子罗盘停止校准结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseSetCompassMagneticDeclinationMsg(ROE_U8* msgData)
{
    RspSetCompassDeclination_st *result = (RspSetCompassDeclination_st*)msgData;
    /* 处理电子罗盘设置磁偏角结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseSaveCompassConfigMsg(ROE_U8* msgData)
{
    RspSaveCompassConfig_st *result = (RspSaveCompassConfig_st*)msgData;
    /* 处理电子罗盘保存配置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustGnssSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustGnssSwitch_st *result = (RspAdjustGnssSwitch_st*)msgData;
    /* 处理卫星定位开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustGnssPositionSystemMsg(ROE_U8* msgData)
{
    RspAdjustGnssSystem_st *result = (RspAdjustGnssSystem_st*)msgData;
    /* 处理卫星定位系统调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustCoordinateSystemMsg(ROE_U8* msgData)
{
    RspAdjustCoordinateSystem_st *result = (RspAdjustCoordinateSystem_st*)msgData;
    /* 处理大地坐标系统调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseRestoreFactorySettingMsg(ROE_U8* msgData)
{
    RspRestoreFactory_st *result = (RspRestoreFactory_st*)msgData;
    /* 处理恢复出厂设置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseFormatDiskPartitionMsg(ROE_U8* msgData)
{
    RspFormatDisk_st *result = (RspFormatDisk_st*)msgData;
    /* 处理磁盘格式化结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustWifiSwitchMsg(ROE_U8* msgData)
{
    RspAdjustWifiSwitch_st *result = (RspAdjustWifiSwitch_st*)msgData;
    /* 处理 WIFI 开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseGetWifiInfoMsg(ROE_U8* msgData)
{
    RspGetWifiInfo_st *result = (RspGetWifiInfo_st*)msgData;
    /* 处理 WIFI 信息获取结果 */
    if (result->result == 0) {
        /* 解析变长数据：ssid、key、streamAddr */
        ROE_U8* dataPtr = result->data;
        // ssid: dataPtr[0:ssidLen]
        // key: dataPtr[ssidLen:ssidLen+keyLen]
        // streamAddr: dataPtr[ssidLen+keyLen:ssidLen+keyLen+streamAddrLen]
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseGetAppVersionMsg(ROE_U8* msgData)
{
    RspGetAppVersion_st *result = (RspGetAppVersion_st*)msgData;
    /* 处理版本信息获取结果 */
    if (result->result == 0) {
        /* 解析版本号字符串 */
        ROE_U8* versionStr = result->version;
        // versionStr[0:verLen] 为版本字符串
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustInfraredPseudocolorModeMsg(ROE_U8* msgData)
{
    RspAdjustInfraredPseudoColor_st *result = (RspAdjustInfraredPseudoColor_st*)msgData;
    /* 处理红外伪彩模式调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseGetMediaFileListMsg(ROE_U8* msgData)
{
    RspGetMediaFileList_st *result = (RspGetMediaFileList_st*)msgData;
    /* 处理获取媒体文件列表结果 */
    if (result->result == 0) {
        /* 解析变长文件列表数据 */
        ROE_U8 fileCount = result->fileCount;
        ROE_U32 totalCount = result->totalCount;
        ROE_U8* fileDataPtr = result->fileData;

        /* 遍历解析每个 MediaFileInfo_st */
        for (ROE_U8 i = 0; i < fileCount; i++) {
            MediaFileInfo_st* fileInfo = (MediaFileInfo_st*)fileDataPtr;
            /* 处理文件信息：type, size, duration, createTime, name */
            fileDataPtr += sizeof(MediaFileInfo_st) + fileInfo->nameLen;
        }
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseGetMediaFileListPageMsg(ROE_U8* msgData)
{
    RspGetMediaFileListPage_st *result = (RspGetMediaFileListPage_st*)msgData;
    /* 处理媒体文件列表翻页结果 */
    if (result->result == 0) {
        ROE_U8 fileCount = result->fileCount;
        ROE_U8* fileDataPtr = result->fileData;

        for (ROE_U8 i = 0; i < fileCount; i++) {
            MediaFileInfo_st* fileInfo = (MediaFileInfo_st*)fileDataPtr;
            /* 处理文件信息 */
            fileDataPtr += sizeof(MediaFileInfo_st) + fileInfo->nameLen;
        }
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseDelMediaFileMsg(ROE_U8* msgData)
{
    RspDelMediaFile_st *result = (RspDelMediaFile_st*)msgData;
    /* 处理媒体文件删除结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParsePlayMediaFileMsg(ROE_U8* msgData)
{
    RspPlayMediaFile_st *result = (RspPlayMediaFile_st*)msgData;
    /* 处理媒体文件播放结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParsePlayPriorOrNextMediaFileMsg(ROE_U8* msgData)
{
    RspPlayPriorOrNextMediaFile_st *result = (RspPlayPriorOrNextMediaFile_st*)msgData;
    /* 处理播放上一个/下一个媒体文件结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseExitMediaPlayStatusMsg(ROE_U8* msgData)
{
    RspExitMediaPlay_st *result = (RspExitMediaPlay_st*)msgData;
    /* 处理退出媒体文件播放结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustRangeFinderSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustRangefinderSwitch_st *result = (RspAdjustRangefinderSwitch_st*)msgData;
    /* 处理测距机开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustRangeFrequencyMsg(ROE_U8* msgData)
{
    RspAdjustRangeFrequency_st *result = (RspAdjustRangeFrequency_st*)msgData;
    /* 处理测距频率调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustRangeTimeDurationMsg(ROE_U8* msgData)
{
    RspAdjustRangeDuration_st *result = (RspAdjustRangeDuration_st*)msgData;
    /* 处理测距时长调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustPipSwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustPipSwitch_st *result = (RspAdjustPipSwitch_st*)msgData;
    /* 处理画中画开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustExtendDisplaySwitchStatusMsg(ROE_U8* msgData)
{
    RspAdjustExtendDisplaySwitch_st *result = (RspAdjustExtendDisplaySwitch_st*)msgData;
    /* 处理扩展显示开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustOledBrightnessMsg(ROE_U8* msgData)
{
    RspAdjustOledBrightness_st *result = (RspAdjustOledBrightness_st*)msgData;
    /* 处理 OLED 显示亮度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustOledContrastMsg(ROE_U8* msgData)
{
    RspAdjustOledContrast_st *result = (RspAdjustOledContrast_st*)msgData;
    /* 处理 OLED 显示对比度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustVideoZoomMsg(ROE_U8* msgData)
{
    RspAdjustVideoZoom_st *result = (RspAdjustVideoZoom_st*)msgData;
    /* 处理视频变倍调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseShutdownMsg(ROE_U8* msgData)
{
    RspShutdown_st *result = (RspShutdown_st*)msgData;
    /* 处理关机结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseExitDialogBoxMsg(ROE_U8* msgData)
{
    RspExitDialogBox_st *result = (RspExitDialogBox_st*)msgData;
    /* 处理退出对话框结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseExitPlaybackMediaListMsg(ROE_U8* msgData)
{
    RspExitPlaybackList_st *result = (RspExitPlaybackList_st*)msgData;
    /* 处理退出回放列表结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParsePanTiltMovingControlMsg(ROE_U8* msgData)
{
    RspPanTiltMoveControl_st *result = (RspPanTiltMoveControl_st*)msgData;
    /* 处理云台运动状态控制结果 */
    // direction: 0 水平 1 垂直
    // ctrlType: 控制类型
    // result: 0 成功 非 0 失败
    return ROE_SUCCESS;
}

ROE_S32 handleParsePanTiltMovingSpeedControlMsg(ROE_U8* msgData)
{
    RspPanTiltSpeedControl_st *result = (RspPanTiltSpeedControl_st*)msgData;
    /* 处理云台运动速率控制结果 */
    // direction: 方向
    // ctrlType: 控制类型
    // result: 0 成功 非 0 失败
    return ROE_SUCCESS;
}

ROE_S32 handleParseInfraredSetBadPixelThresholdMsg(ROE_U8* msgData)
{
    RspInfraredSetBadPixelThreshold_st *result = (RspInfraredSetBadPixelThreshold_st*)msgData;
    /* 处理红外坏点校正阈值调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseInfraredBadPixelOperateMsg(ROE_U8* msgData)
{
    RspInfraredBadPixelOperate_st *result = (RspInfraredBadPixelOperate_st*)msgData;
    /* 处理红外坏点校正操作结果 */
    // opType: 操作类型（回显）
    return ROE_SUCCESS;
}

ROE_S32 handleParseSaveLanguageConfigMsg(ROE_U8* msgData)
{
    RspSaveLanguageConfig_st *result = (RspSaveLanguageConfig_st*)msgData;
    /* 处理保存当前语言配置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseInfraredHotPixelRepairOperateMsg(ROE_U8* msgData)
{
    RspInfraredHotPixelRepair_st *result = (RspInfraredHotPixelRepair_st*)msgData;
    /* 处理红外热像素修复操作结果 */
    // opType: 操作类型（回显）
    return ROE_SUCCESS;
}

ROE_S32 handleParseInfraredSwitchHotspotTrackingMsg(ROE_U8* msgData)
{
    RspInfraredHotspotTrackingSwitch_st *result = (RspInfraredHotspotTrackingSwitch_st*)msgData;
    /* 处理红外热点追踪开关调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseInfraredAdjustScenarioModeMsg(ROE_U8* msgData)
{
    RspInfraredScenarioMode_st *result = (RspInfraredScenarioMode_st*)msgData;
    /* 处理红外场景模式调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseInfraredEnhanceImageMsg(ROE_U8* msgData)
{
    RspInfraredEnhanceImage_st *result = (RspInfraredEnhanceImage_st*)msgData;
    /* 处理红外图像增强调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustCameraSaturationMsg(ROE_U8* msgData)
{
    RspAdjustCameraSaturation_st *result = (RspAdjustCameraSaturation_st*)msgData;
    /* 处理可见光饱和度调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseAdjustCameraHueMsg(ROE_U8* msgData)
{
    RspAdjustCameraHue_st *result = (RspAdjustCameraHue_st*)msgData;
    /* 处理可见光色调调整结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseFreezeVideoInputMsg(ROE_U8* msgData)
{
    RspFreezeVideoInput_st *result = (RspFreezeVideoInput_st*)msgData;
    /* 处理视频输入画面冻结结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseSwitchRangeMsg(ROE_U8* msgData)
{
    RspSwitchRange_st *result = (RspSwitchRange_st*)msgData;
    /* 处理测距结果 */
    // result: 0 成功 -1 测距机未开 -2 正在测距时开始/未停止 -3 操作失败
    return ROE_SUCCESS;
}

ROE_S32 handleParseGetUserCommonConfigMsg(ROE_U8* msgData)
{
    RspGetUserCommonConfig_st *result = (RspGetUserCommonConfig_st*)msgData;
    /* 处理用户通用配置获取结果 */
    if (result->result == 0) {
        // showDateTime: 0 隐藏 1 显示
        // standbyTimeout: 待机时长，0 永不待机，单位秒
        // shutdownTimeout: 关机时长，0 永不关机，单位秒
        // distanceUnit: 0 米 1 码
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseSetUserCommonConfigMsg(ROE_U8* msgData)
{
    RspSetUserCommonConfig_st *result = (RspSetUserCommonConfig_st*)msgData;
    /* 处理用户通用配置修改结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseGetUserMediaConfigMsg(ROE_U8* msgData)
{
    RspGetUserMediaConfig_st *result = (RspGetUserMediaConfig_st*)msgData;
    /* 处理用户媒体配置获取结果 */
    if (result->result == 0) {
        // burstCount: 连拍数量，0 单拍
        // maxRecordDuration: 单个文件最大录制时长，0 无限制
        // recoilPreRecordSwitch: 后坐力激活视频预录开关，0 关 1 开
        // recoilPreRecordDuration: 后坐力激活视频预录时长，0 不录制
        // micSwitch: 麦克风开关，0 关 1 开
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseSetUserMediaConfigMsg(ROE_U8* msgData)
{
    RspSetUserMediaConfig_st *result = (RspSetUserMediaConfig_st*)msgData;
    /* 处理用户媒体配置修改结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseSetReticleCommonConfigMsg(ROE_U8* msgData)
{
    RspSetReticleCommonConfig_st *result = (RspSetReticleCommonConfig_st*)msgData;
    /* 处理分划板通用配置修改结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponMarkConfigOperateMsg(ROE_U8* msgData)
{
    RspWeaponMarkConfigOperate_st *result = (RspWeaponMarkConfigOperate_st*)msgData;
    /* 处理武器型号配置操作结果 */
    if (result->result == 0) {
        // videoChannel: 视频通道
        // defaultWeaponIndex: 默认武器型号
        // weaponIndex: 当前武器型号
        // reticleTypeIndex: 分划板类型索引
        // reticleColorIndex: 分划板颜色索引
        // shootDistanceCount: 射击距离数量 1-20
        // defaultDistIndex: 默认射击距离索引
        // shootDistances[20]: 射击距离值
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponSetReticleStyleMsg(ROE_U8* msgData)
{
    RspWeaponSetReticleStyle_st *result = (RspWeaponSetReticleStyle_st*)msgData;
    /* 处理武器分划板类型设置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponSetReticleColorMsg(ROE_U8* msgData)
{
    RspWeaponSetReticleColor_st *result = (RspWeaponSetReticleColor_st*)msgData;
    /* 处理武器分划板颜色设置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponSetDefaultShootDistanceMsg(ROE_U8* msgData)
{
    RspWeaponSetDefaultShootDist_st *result = (RspWeaponSetDefaultShootDist_st*)msgData;
    /* 处理武器默认射击距离设置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponOperateShootDistanceMsg(ROE_U8* msgData)
{
    RspWeaponOperateShootDist_st *result = (RspWeaponOperateShootDist_st*)msgData;
    /* 处理武器射击距离操作结果 */
    if (result->result == 0) {
        // videoChannel: 视频通道
        // weaponIndex: 武器型号
        // distIndex: 操作后有效的射击距离索引
        // distValue: 距离值
        // absX, absY: 绝对坐标
        // relX, relY: 相对坐标
        // shootDistanceCount: 当前射击距离数量
        // defaultDistIndex: 当前默认射击距离索引
        // shootDistances[20]: 所有射击距离值
    }
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponSetShootPositionMsg(ROE_U8* msgData)
{
    RspWeaponSetShootPosition_st *result = (RspWeaponSetShootPosition_st*)msgData;
    /* 处理武器射击位置设置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponSetShootZeroMsg(ROE_U8* msgData)
{
    RspWeaponSetShootZero_st *result = (RspWeaponSetShootZero_st*)msgData;
    /* 处理武器射击零位设置结果 */
    return ROE_SUCCESS;
}

ROE_S32 handleParseWeaponSaveConfigMsg(ROE_U8* msgData)
{
    RspWeaponSaveConfig_st *result = (RspWeaponSaveConfig_st*)msgData;
    /* 处理武器配置保存结果 */
    return ROE_SUCCESS;
}
