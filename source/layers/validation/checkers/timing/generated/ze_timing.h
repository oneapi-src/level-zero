/*
 * ***THIS FILE IS GENERATED. ***
 * See timing.h.mako for modifications
 *
 * Copyright (C) 2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file ze_timing.h
 *
 */
#pragma once
#include "../zel_global_timing_state.h"
#include "ze_entry_points.h"

namespace validation_layer {
class ZEtimingCheckerGenerated : public ZEValidationEntryPoints {
public:
    virtual ze_result_t zeInitPrologue( ze_init_flags_t flags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeInitEpilogue( ze_init_flags_t flags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeInit");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetPrologue( uint32_t* pCount, ze_driver_handle_t* phDrivers ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetEpilogue( uint32_t* pCount, ze_driver_handle_t* phDrivers , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGet");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeInitDriversPrologue( uint32_t* pCount, ze_driver_handle_t* phDrivers, ze_init_driver_type_desc_t* desc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeInitDriversEpilogue( uint32_t* pCount, ze_driver_handle_t* phDrivers, ze_init_driver_type_desc_t* desc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeInitDrivers");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetApiVersionPrologue( ze_driver_handle_t hDriver, ze_api_version_t* version ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetApiVersionEpilogue( ze_driver_handle_t hDriver, ze_api_version_t* version , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetApiVersion");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetPropertiesPrologue( ze_driver_handle_t hDriver, ze_driver_properties_t* pDriverProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetPropertiesEpilogue( ze_driver_handle_t hDriver, ze_driver_properties_t* pDriverProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetIpcPropertiesPrologue( ze_driver_handle_t hDriver, ze_driver_ipc_properties_t* pIpcProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetIpcPropertiesEpilogue( ze_driver_handle_t hDriver, ze_driver_ipc_properties_t* pIpcProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetIpcProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetExtensionPropertiesPrologue( ze_driver_handle_t hDriver, uint32_t* pCount, ze_driver_extension_properties_t* pExtensionProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetExtensionPropertiesEpilogue( ze_driver_handle_t hDriver, uint32_t* pCount, ze_driver_extension_properties_t* pExtensionProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetExtensionProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetExtensionFunctionAddressPrologue( ze_driver_handle_t hDriver, const char* name, void** ppFunctionAddress ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetExtensionFunctionAddressEpilogue( ze_driver_handle_t hDriver, const char* name, void** ppFunctionAddress , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetExtensionFunctionAddress");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetLastErrorDescriptionPrologue( ze_driver_handle_t hDriver, const char** ppString ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetLastErrorDescriptionEpilogue( ze_driver_handle_t hDriver, const char** ppString , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetLastErrorDescription");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetDefaultContextPrologue( ze_driver_handle_t hDriver ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverGetDefaultContextEpilogue( ze_driver_handle_t hDriver , ze_context_handle_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverGetDefaultContext");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetPrologue( ze_driver_handle_t hDriver, uint32_t* pCount, ze_device_handle_t* phDevices ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetEpilogue( ze_driver_handle_t hDriver, uint32_t* pCount, ze_device_handle_t* phDevices , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGet");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetRootDevicePrologue( ze_device_handle_t hDevice, ze_device_handle_t* phRootDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetRootDeviceEpilogue( ze_device_handle_t hDevice, ze_device_handle_t* phRootDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetRootDevice");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetSubDevicesPrologue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_handle_t* phSubdevices ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetSubDevicesEpilogue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_handle_t* phSubdevices , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetSubDevices");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetPropertiesPrologue( ze_device_handle_t hDevice, ze_device_properties_t* pDeviceProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetPropertiesEpilogue( ze_device_handle_t hDevice, ze_device_properties_t* pDeviceProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetComputePropertiesPrologue( ze_device_handle_t hDevice, ze_device_compute_properties_t* pComputeProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetComputePropertiesEpilogue( ze_device_handle_t hDevice, ze_device_compute_properties_t* pComputeProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetComputeProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetModulePropertiesPrologue( ze_device_handle_t hDevice, ze_device_module_properties_t* pModuleProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetModulePropertiesEpilogue( ze_device_handle_t hDevice, ze_device_module_properties_t* pModuleProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetModuleProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCommandQueueGroupPropertiesPrologue( ze_device_handle_t hDevice, uint32_t* pCount, ze_command_queue_group_properties_t* pCommandQueueGroupProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCommandQueueGroupPropertiesEpilogue( ze_device_handle_t hDevice, uint32_t* pCount, ze_command_queue_group_properties_t* pCommandQueueGroupProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetCommandQueueGroupProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetMemoryPropertiesPrologue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_memory_properties_t* pMemProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetMemoryPropertiesEpilogue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_memory_properties_t* pMemProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetMemoryProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetMemoryAccessPropertiesPrologue( ze_device_handle_t hDevice, ze_device_memory_access_properties_t* pMemAccessProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetMemoryAccessPropertiesEpilogue( ze_device_handle_t hDevice, ze_device_memory_access_properties_t* pMemAccessProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetMemoryAccessProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCachePropertiesPrologue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_cache_properties_t* pCacheProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCachePropertiesEpilogue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_cache_properties_t* pCacheProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetCacheProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetImagePropertiesPrologue( ze_device_handle_t hDevice, ze_device_image_properties_t* pImageProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetImagePropertiesEpilogue( ze_device_handle_t hDevice, ze_device_image_properties_t* pImageProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetImageProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetExternalMemoryPropertiesPrologue( ze_device_handle_t hDevice, ze_device_external_memory_properties_t* pExternalMemoryProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetExternalMemoryPropertiesEpilogue( ze_device_handle_t hDevice, ze_device_external_memory_properties_t* pExternalMemoryProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetExternalMemoryProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetP2PPropertiesPrologue( ze_device_handle_t hDevice, ze_device_handle_t hPeerDevice, ze_device_p2p_properties_t* pP2PProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetP2PPropertiesEpilogue( ze_device_handle_t hDevice, ze_device_handle_t hPeerDevice, ze_device_p2p_properties_t* pP2PProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetP2PProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceCanAccessPeerPrologue( ze_device_handle_t hDevice, ze_device_handle_t hPeerDevice, ze_bool_t* value ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceCanAccessPeerEpilogue( ze_device_handle_t hDevice, ze_device_handle_t hPeerDevice, ze_bool_t* value , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceCanAccessPeer");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetStatusPrologue( ze_device_handle_t hDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetStatusEpilogue( ze_device_handle_t hDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetStatus");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetGlobalTimestampsPrologue( ze_device_handle_t hDevice, uint64_t* hostTimestamp, uint64_t* deviceTimestamp ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetGlobalTimestampsEpilogue( ze_device_handle_t hDevice, uint64_t* hostTimestamp, uint64_t* deviceTimestamp , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetGlobalTimestamps");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceSynchronizePrologue( ze_device_handle_t hDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceSynchronizeEpilogue( ze_device_handle_t hDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceSynchronize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetAggregatedCopyOffloadIncrementValuePrologue( ze_device_handle_t hDevice, uint32_t* incrementValue ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetAggregatedCopyOffloadIncrementValueEpilogue( ze_device_handle_t hDevice, uint32_t* incrementValue , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetAggregatedCopyOffloadIncrementValue");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCounterBasedEventMaxValuePrologue( ze_device_handle_t hDevice, uint64_t* maxValue ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCounterBasedEventMaxValueEpilogue( ze_device_handle_t hDevice, uint64_t* maxValue , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetCounterBasedEventMaxValue");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetRuntimeRequirementsPrologue( ze_device_handle_t hDevice, const void* pObjDesc, size_t* pSize, char* pRequirements ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetRuntimeRequirementsEpilogue( ze_device_handle_t hDevice, const void* pObjDesc, size_t* pSize, char* pRequirements , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetRuntimeRequirements");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetRuntimeRequirementsKeyPrologue( ze_device_handle_t hDevice, const char** pKey ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetRuntimeRequirementsKeyEpilogue( ze_device_handle_t hDevice, const char** pKey , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetRuntimeRequirementsKey");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceValidateRuntimeRequirementsPrologue( ze_device_handle_t hDevice, const char* pRequirements, ze_validate_runtime_requirements_output_t* pOut ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceValidateRuntimeRequirementsEpilogue( ze_device_handle_t hDevice, const char* pRequirements, ze_validate_runtime_requirements_output_t* pOut , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceValidateRuntimeRequirements");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextCreatePrologue( ze_driver_handle_t hDriver, const ze_context_desc_t* desc, ze_context_handle_t* phContext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextCreateEpilogue( ze_driver_handle_t hDriver, const ze_context_desc_t* desc, ze_context_handle_t* phContext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextCreateExPrologue( ze_driver_handle_t hDriver, const ze_context_desc_t* desc, uint32_t numDevices, ze_device_handle_t* phDevices, ze_context_handle_t* phContext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextCreateExEpilogue( ze_driver_handle_t hDriver, const ze_context_desc_t* desc, uint32_t numDevices, ze_device_handle_t* phDevices, ze_context_handle_t* phContext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextCreateEx");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextDestroyPrologue( ze_context_handle_t hContext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextDestroyEpilogue( ze_context_handle_t hContext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextGetStatusPrologue( ze_context_handle_t hContext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextGetStatusEpilogue( ze_context_handle_t hContext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextGetStatus");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_command_queue_desc_t* desc, ze_command_queue_handle_t* phCommandQueue ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_command_queue_desc_t* desc, ze_command_queue_handle_t* phCommandQueue , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueDestroyPrologue( ze_command_queue_handle_t hCommandQueue ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueDestroyEpilogue( ze_command_queue_handle_t hCommandQueue , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueExecuteCommandListsPrologue( ze_command_queue_handle_t hCommandQueue, uint32_t numCommandLists, ze_command_list_handle_t* phCommandLists, ze_fence_handle_t hFence ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueExecuteCommandListsEpilogue( ze_command_queue_handle_t hCommandQueue, uint32_t numCommandLists, ze_command_list_handle_t* phCommandLists, ze_fence_handle_t hFence , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueExecuteCommandLists");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSynchronizePrologue( ze_command_queue_handle_t hCommandQueue, uint64_t timeout ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSynchronizeEpilogue( ze_command_queue_handle_t hCommandQueue, uint64_t timeout , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueSynchronize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetOrdinalPrologue( ze_command_queue_handle_t hCommandQueue, uint32_t* pOrdinal ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetOrdinalEpilogue( ze_command_queue_handle_t hCommandQueue, uint32_t* pOrdinal , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueGetOrdinal");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetIndexPrologue( ze_command_queue_handle_t hCommandQueue, uint32_t* pIndex ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetIndexEpilogue( ze_command_queue_handle_t hCommandQueue, uint32_t* pIndex , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueGetIndex");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetFlagsPrologue( ze_command_queue_handle_t hCmdQueue, ze_command_queue_flags_t* pFlags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetFlagsEpilogue( ze_command_queue_handle_t hCmdQueue, ze_command_queue_flags_t* pFlags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueGetFlags");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetModePrologue( ze_command_queue_handle_t hCmdQueue, ze_command_queue_mode_t* pMode ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetModeEpilogue( ze_command_queue_handle_t hCmdQueue, ze_command_queue_mode_t* pMode , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueGetMode");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetPriorityPrologue( ze_command_queue_handle_t hCmdQueue, ze_command_queue_priority_t* pPriority ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetPriorityEpilogue( ze_command_queue_handle_t hCmdQueue, ze_command_queue_priority_t* pPriority , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueGetPriority");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_command_list_desc_t* desc, ze_command_list_handle_t* phCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_command_list_desc_t* desc, ze_command_list_handle_t* phCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCreateImmediatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_command_queue_desc_t* altdesc, ze_command_list_handle_t* phCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCreateImmediateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_command_queue_desc_t* altdesc, ze_command_list_handle_t* phCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListCreateImmediate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListDestroyPrologue( ze_command_list_handle_t hCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListDestroyEpilogue( ze_command_list_handle_t hCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListClosePrologue( ze_command_list_handle_t hCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCloseEpilogue( ze_command_list_handle_t hCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListClose");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListResetPrologue( ze_command_list_handle_t hCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListResetEpilogue( ze_command_list_handle_t hCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListReset");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWriteGlobalTimestampPrologue( ze_command_list_handle_t hCommandList, uint64_t* dstptr, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWriteGlobalTimestampEpilogue( ze_command_list_handle_t hCommandList, uint64_t* dstptr, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendWriteGlobalTimestamp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListHostSynchronizePrologue( ze_command_list_handle_t hCommandList, uint64_t timeout ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListHostSynchronizeEpilogue( ze_command_list_handle_t hCommandList, uint64_t timeout , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListHostSynchronize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetDeviceHandlePrologue( ze_command_list_handle_t hCommandList, ze_device_handle_t* phDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetDeviceHandleEpilogue( ze_command_list_handle_t hCommandList, ze_device_handle_t* phDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetDeviceHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetContextHandlePrologue( ze_command_list_handle_t hCommandList, ze_context_handle_t* phContext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetContextHandleEpilogue( ze_command_list_handle_t hCommandList, ze_context_handle_t* phContext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetContextHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetOrdinalPrologue( ze_command_list_handle_t hCommandList, uint32_t* pOrdinal ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetOrdinalEpilogue( ze_command_list_handle_t hCommandList, uint32_t* pOrdinal , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetOrdinal");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetIndexPrologue( ze_command_list_handle_t hCommandListImmediate, uint32_t* pIndex ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetIndexEpilogue( ze_command_list_handle_t hCommandListImmediate, uint32_t* pIndex , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListImmediateGetIndex");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsImmediatePrologue( ze_command_list_handle_t hCommandList, ze_bool_t* pIsImmediate ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsImmediateEpilogue( ze_command_list_handle_t hCommandList, ze_bool_t* pIsImmediate , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListIsImmediate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetFlagsPrologue( ze_command_list_handle_t hCommandList, ze_command_list_flags_t* pFlags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetFlagsEpilogue( ze_command_list_handle_t hCommandList, ze_command_list_flags_t* pFlags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetFlags");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetFlagsPrologue( ze_command_list_handle_t hCommandList, ze_command_queue_flags_t* pFlags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetFlagsEpilogue( ze_command_list_handle_t hCommandList, ze_command_queue_flags_t* pFlags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListImmediateGetFlags");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetModePrologue( ze_command_list_handle_t hCommandList, ze_command_queue_mode_t* pMode ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetModeEpilogue( ze_command_list_handle_t hCommandList, ze_command_queue_mode_t* pMode , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListImmediateGetMode");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetPriorityPrologue( ze_command_list_handle_t hCommandList, ze_command_queue_priority_t* pPriority ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateGetPriorityEpilogue( ze_command_list_handle_t hCommandList, ze_command_queue_priority_t* pPriority , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListImmediateGetPriority");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendBarrierPrologue( ze_command_list_handle_t hCommandList, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendBarrierEpilogue( ze_command_list_handle_t hCommandList, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendBarrier");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryRangesBarrierPrologue( ze_command_list_handle_t hCommandList, uint32_t numRanges, const size_t* pRangeSizes, const void** pRanges, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryRangesBarrierEpilogue( ze_command_list_handle_t hCommandList, uint32_t numRanges, const size_t* pRangeSizes, const void** pRanges, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryRangesBarrier");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextSystemBarrierPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextSystemBarrierEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextSystemBarrier");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyPrologue( ze_command_list_handle_t hCommandList, void* dstptr, const void* srcptr, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, const void* srcptr, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryCopy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyWithParametersPrologue( ze_command_list_handle_t hCommandList, void* dstptr, const void* srcptr, size_t size, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyWithParametersEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, const void* srcptr, size_t size, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryCopyWithParameters");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryFillPrologue( ze_command_list_handle_t hCommandList, void* ptr, const void* pattern, size_t pattern_size, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryFillEpilogue( ze_command_list_handle_t hCommandList, void* ptr, const void* pattern, size_t pattern_size, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryFill");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryFillWithParametersPrologue( ze_command_list_handle_t hCommandList, void* ptr, const void* pattern, size_t pattern_size, size_t size, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryFillWithParametersEpilogue( ze_command_list_handle_t hCommandList, void* ptr, const void* pattern, size_t pattern_size, size_t size, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryFillWithParameters");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyRegionPrologue( ze_command_list_handle_t hCommandList, void* dstptr, const ze_copy_region_t* dstRegion, uint32_t dstPitch, uint32_t dstSlicePitch, const void* srcptr, const ze_copy_region_t* srcRegion, uint32_t srcPitch, uint32_t srcSlicePitch, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyRegionEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, const ze_copy_region_t* dstRegion, uint32_t dstPitch, uint32_t dstSlicePitch, const void* srcptr, const ze_copy_region_t* srcRegion, uint32_t srcPitch, uint32_t srcSlicePitch, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryCopyRegion");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyFromContextPrologue( ze_command_list_handle_t hCommandList, void* dstptr, ze_context_handle_t hContextSrc, const void* srcptr, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryCopyFromContextEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, ze_context_handle_t hContextSrc, const void* srcptr, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryCopyFromContext");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyPrologue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, ze_image_handle_t hSrcImage, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyEpilogue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, ze_image_handle_t hSrcImage, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendImageCopy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyRegionPrologue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, ze_image_handle_t hSrcImage, const ze_image_region_t* pDstRegion, const ze_image_region_t* pSrcRegion, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyRegionEpilogue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, ze_image_handle_t hSrcImage, const ze_image_region_t* pDstRegion, const ze_image_region_t* pSrcRegion, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendImageCopyRegion");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyToMemoryPrologue( ze_command_list_handle_t hCommandList, void* dstptr, ze_image_handle_t hSrcImage, const ze_image_region_t* pSrcRegion, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyToMemoryEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, ze_image_handle_t hSrcImage, const ze_image_region_t* pSrcRegion, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendImageCopyToMemory");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyFromMemoryPrologue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, const void* srcptr, const ze_image_region_t* pDstRegion, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyFromMemoryEpilogue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, const void* srcptr, const ze_image_region_t* pDstRegion, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendImageCopyFromMemory");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryPrefetchPrologue( ze_command_list_handle_t hCommandList, const void* ptr, size_t size ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemoryPrefetchEpilogue( ze_command_list_handle_t hCommandList, const void* ptr, size_t size , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemoryPrefetch");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemAdvisePrologue( ze_command_list_handle_t hCommandList, ze_device_handle_t hDevice, const void* ptr, size_t size, ze_memory_advice_t advice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendMemAdviseEpilogue( ze_command_list_handle_t hCommandList, ze_device_handle_t hDevice, const void* ptr, size_t size, ze_memory_advice_t advice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendMemAdvise");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolCreatePrologue( ze_context_handle_t hContext, const ze_event_pool_desc_t* desc, uint32_t numDevices, ze_device_handle_t* phDevices, ze_event_pool_handle_t* phEventPool ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolCreateEpilogue( ze_context_handle_t hContext, const ze_event_pool_desc_t* desc, uint32_t numDevices, ze_device_handle_t* phDevices, ze_event_pool_handle_t* phEventPool , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolDestroyPrologue( ze_event_pool_handle_t hEventPool ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolDestroyEpilogue( ze_event_pool_handle_t hEventPool , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCreatePrologue( ze_event_pool_handle_t hEventPool, const ze_event_desc_t* desc, ze_event_handle_t* phEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCreateEpilogue( ze_event_pool_handle_t hEventPool, const ze_event_desc_t* desc, ze_event_handle_t* phEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_event_counter_based_desc_t* desc, ze_event_handle_t* phEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_event_counter_based_desc_t* desc, ze_event_handle_t* phEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventCounterBasedCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventDestroyPrologue( ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventDestroyEpilogue( ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolGetIpcHandlePrologue( ze_event_pool_handle_t hEventPool, ze_ipc_event_pool_handle_t* phIpc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolGetIpcHandleEpilogue( ze_event_pool_handle_t hEventPool, ze_ipc_event_pool_handle_t* phIpc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolGetIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolPutIpcHandlePrologue( ze_context_handle_t hContext, ze_ipc_event_pool_handle_t hIpc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolPutIpcHandleEpilogue( ze_context_handle_t hContext, ze_ipc_event_pool_handle_t hIpc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolPutIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolOpenIpcHandlePrologue( ze_context_handle_t hContext, ze_ipc_event_pool_handle_t hIpc, ze_event_pool_handle_t* phEventPool ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolOpenIpcHandleEpilogue( ze_context_handle_t hContext, ze_ipc_event_pool_handle_t hIpc, ze_event_pool_handle_t* phEventPool , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolOpenIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolCloseIpcHandlePrologue( ze_event_pool_handle_t hEventPool ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolCloseIpcHandleEpilogue( ze_event_pool_handle_t hEventPool , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolCloseIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedGetIpcHandlePrologue( ze_event_handle_t hEvent, ze_ipc_event_counter_based_handle_t* phIpc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedGetIpcHandleEpilogue( ze_event_handle_t hEvent, ze_ipc_event_counter_based_handle_t* phIpc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventCounterBasedGetIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedOpenIpcHandlePrologue( ze_context_handle_t hContext, ze_ipc_event_counter_based_handle_t hIpc, ze_event_handle_t* phEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedOpenIpcHandleEpilogue( ze_context_handle_t hContext, ze_ipc_event_counter_based_handle_t hIpc, ze_event_handle_t* phEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventCounterBasedOpenIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedCloseIpcHandlePrologue( ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedCloseIpcHandleEpilogue( ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventCounterBasedCloseIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedGetDeviceAddressPrologue( ze_event_handle_t hEvent, uint64_t* completionValue, uint64_t* deviceAddress ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventCounterBasedGetDeviceAddressEpilogue( ze_event_handle_t hEvent, uint64_t* completionValue, uint64_t* deviceAddress , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventCounterBasedGetDeviceAddress");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendSignalEventPrologue( ze_command_list_handle_t hCommandList, ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendSignalEventEpilogue( ze_command_list_handle_t hCommandList, ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendSignalEvent");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendSignalEventWithParametersPrologue( ze_command_list_handle_t hCommandList, const void * pNext, ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendSignalEventWithParametersEpilogue( ze_command_list_handle_t hCommandList, const void * pNext, ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendSignalEventWithParameters");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWaitOnEventsPrologue( ze_command_list_handle_t hCommandList, uint32_t numEvents, ze_event_handle_t* phEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWaitOnEventsEpilogue( ze_command_list_handle_t hCommandList, uint32_t numEvents, ze_event_handle_t* phEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendWaitOnEvents");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWaitOnEventsWithParametersPrologue( ze_command_list_handle_t hCommandList, const void * pNext, uint32_t numEvents, ze_event_handle_t* phEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWaitOnEventsWithParametersEpilogue( ze_command_list_handle_t hCommandList, const void * pNext, uint32_t numEvents, ze_event_handle_t* phEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendWaitOnEventsWithParameters");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventHostSignalPrologue( ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventHostSignalEpilogue( ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventHostSignal");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventHostSynchronizePrologue( ze_event_handle_t hEvent, uint64_t timeout ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventHostSynchronizeEpilogue( ze_event_handle_t hEvent, uint64_t timeout , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventHostSynchronize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryStatusPrologue( ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryStatusEpilogue( ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventQueryStatus");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendEventResetPrologue( ze_command_list_handle_t hCommandList, ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendEventResetEpilogue( ze_command_list_handle_t hCommandList, ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendEventReset");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventHostResetPrologue( ze_event_handle_t hEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventHostResetEpilogue( ze_event_handle_t hEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventHostReset");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryKernelTimestampPrologue( ze_event_handle_t hEvent, ze_kernel_timestamp_result_t* dstptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryKernelTimestampEpilogue( ze_event_handle_t hEvent, ze_kernel_timestamp_result_t* dstptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventQueryKernelTimestamp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendQueryKernelTimestampsPrologue( ze_command_list_handle_t hCommandList, uint32_t numEvents, ze_event_handle_t* phEvents, void* dstptr, const size_t* pOffsets, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendQueryKernelTimestampsEpilogue( ze_command_list_handle_t hCommandList, uint32_t numEvents, ze_event_handle_t* phEvents, void* dstptr, const size_t* pOffsets, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendQueryKernelTimestamps");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetEventPoolPrologue( ze_event_handle_t hEvent, ze_event_pool_handle_t* phEventPool ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetEventPoolEpilogue( ze_event_handle_t hEvent, ze_event_pool_handle_t* phEventPool , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventGetEventPool");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetSignalScopePrologue( ze_event_handle_t hEvent, ze_event_scope_flags_t* pSignalScope ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetSignalScopeEpilogue( ze_event_handle_t hEvent, ze_event_scope_flags_t* pSignalScope , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventGetSignalScope");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetWaitScopePrologue( ze_event_handle_t hEvent, ze_event_scope_flags_t* pWaitScope ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetWaitScopeEpilogue( ze_event_handle_t hEvent, ze_event_scope_flags_t* pWaitScope , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventGetWaitScope");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolGetContextHandlePrologue( ze_event_pool_handle_t hEventPool, ze_context_handle_t* phContext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolGetContextHandleEpilogue( ze_event_pool_handle_t hEventPool, ze_context_handle_t* phContext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolGetContextHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolGetFlagsPrologue( ze_event_pool_handle_t hEventPool, ze_event_pool_flags_t* pFlags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventPoolGetFlagsEpilogue( ze_event_pool_handle_t hEventPool, ze_event_pool_flags_t* pFlags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventPoolGetFlags");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetCounterBasedFlagsPrologue( ze_event_handle_t hEvent, ze_event_counter_based_flags_t* pFlags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventGetCounterBasedFlagsEpilogue( ze_event_handle_t hEvent, ze_event_counter_based_flags_t* pFlags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventGetCounterBasedFlags");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceCreatePrologue( ze_command_queue_handle_t hCommandQueue, const ze_fence_desc_t* desc, ze_fence_handle_t* phFence ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceCreateEpilogue( ze_command_queue_handle_t hCommandQueue, const ze_fence_desc_t* desc, ze_fence_handle_t* phFence , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFenceCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceDestroyPrologue( ze_fence_handle_t hFence ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceDestroyEpilogue( ze_fence_handle_t hFence , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFenceDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceHostSynchronizePrologue( ze_fence_handle_t hFence, uint64_t timeout ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceHostSynchronizeEpilogue( ze_fence_handle_t hFence, uint64_t timeout , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFenceHostSynchronize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceQueryStatusPrologue( ze_fence_handle_t hFence ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceQueryStatusEpilogue( ze_fence_handle_t hFence , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFenceQueryStatus");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceResetPrologue( ze_fence_handle_t hFence ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFenceResetEpilogue( ze_fence_handle_t hFence , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFenceReset");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetPropertiesPrologue( ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_properties_t* pImageProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetPropertiesEpilogue( ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_properties_t* pImageProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageGetProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_handle_t* phImage ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_handle_t* phImage , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageDestroyPrologue( ze_image_handle_t hImage ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageDestroyEpilogue( ze_image_handle_t hImage , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemAllocSharedPrologue( ze_context_handle_t hContext, const ze_device_mem_alloc_desc_t* device_desc, const ze_host_mem_alloc_desc_t* host_desc, size_t size, size_t alignment, ze_device_handle_t hDevice, void** pptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemAllocSharedEpilogue( ze_context_handle_t hContext, const ze_device_mem_alloc_desc_t* device_desc, const ze_host_mem_alloc_desc_t* host_desc, size_t size, size_t alignment, ze_device_handle_t hDevice, void** pptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemAllocShared");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemAllocDevicePrologue( ze_context_handle_t hContext, const ze_device_mem_alloc_desc_t* device_desc, size_t size, size_t alignment, ze_device_handle_t hDevice, void** pptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemAllocDeviceEpilogue( ze_context_handle_t hContext, const ze_device_mem_alloc_desc_t* device_desc, size_t size, size_t alignment, ze_device_handle_t hDevice, void** pptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemAllocDevice");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemAllocHostPrologue( ze_context_handle_t hContext, const ze_host_mem_alloc_desc_t* host_desc, size_t size, size_t alignment, void** pptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemAllocHostEpilogue( ze_context_handle_t hContext, const ze_host_mem_alloc_desc_t* host_desc, size_t size, size_t alignment, void** pptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemAllocHost");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemFreePrologue( ze_context_handle_t hContext, void* ptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemFreeEpilogue( ze_context_handle_t hContext, void* ptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemFree");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetAllocPropertiesPrologue( ze_context_handle_t hContext, const void* ptr, ze_memory_allocation_properties_t* pMemAllocProperties, ze_device_handle_t* phDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetAllocPropertiesEpilogue( ze_context_handle_t hContext, const void* ptr, ze_memory_allocation_properties_t* pMemAllocProperties, ze_device_handle_t* phDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetAllocProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetAddressRangePrologue( ze_context_handle_t hContext, const void* ptr, void** pBase, size_t* pSize ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetAddressRangeEpilogue( ze_context_handle_t hContext, const void* ptr, void** pBase, size_t* pSize , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetAddressRange");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetIpcHandlePrologue( ze_context_handle_t hContext, const void* ptr, ze_ipc_mem_handle_t* pIpcHandle ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetIpcHandleEpilogue( ze_context_handle_t hContext, const void* ptr, ze_ipc_mem_handle_t* pIpcHandle , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetIpcHandleFromFileDescriptorExpPrologue( ze_context_handle_t hContext, uint64_t handle, ze_ipc_mem_handle_t* pIpcHandle ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetIpcHandleFromFileDescriptorExpEpilogue( ze_context_handle_t hContext, uint64_t handle, ze_ipc_mem_handle_t* pIpcHandle , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetIpcHandleFromFileDescriptorExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetFileDescriptorFromIpcHandleExpPrologue( ze_context_handle_t hContext, ze_ipc_mem_handle_t ipcHandle, uint64_t* pHandle ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetFileDescriptorFromIpcHandleExpEpilogue( ze_context_handle_t hContext, ze_ipc_mem_handle_t ipcHandle, uint64_t* pHandle , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetFileDescriptorFromIpcHandleExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemPutIpcHandlePrologue( ze_context_handle_t hContext, ze_ipc_mem_handle_t handle ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemPutIpcHandleEpilogue( ze_context_handle_t hContext, ze_ipc_mem_handle_t handle , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemPutIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemOpenIpcHandlePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_ipc_mem_handle_t handle, ze_ipc_memory_flags_t flags, void** pptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemOpenIpcHandleEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_ipc_mem_handle_t handle, ze_ipc_memory_flags_t flags, void** pptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemOpenIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemCloseIpcHandlePrologue( ze_context_handle_t hContext, const void* ptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemCloseIpcHandleEpilogue( ze_context_handle_t hContext, const void* ptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemCloseIpcHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemSetAtomicAccessAttributeExpPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const void* ptr, size_t size, ze_memory_atomic_attr_exp_flags_t attr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemSetAtomicAccessAttributeExpEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const void* ptr, size_t size, ze_memory_atomic_attr_exp_flags_t attr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemSetAtomicAccessAttributeExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetAtomicAccessAttributeExpPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const void* ptr, size_t size, ze_memory_atomic_attr_exp_flags_t* pAttr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetAtomicAccessAttributeExpEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const void* ptr, size_t size, ze_memory_atomic_attr_exp_flags_t* pAttr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetAtomicAccessAttributeExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_module_desc_t* desc, ze_module_handle_t* phModule, ze_module_build_log_handle_t* phBuildLog ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_module_desc_t* desc, ze_module_handle_t* phModule, ze_module_build_log_handle_t* phBuildLog , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleDestroyPrologue( ze_module_handle_t hModule ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleDestroyEpilogue( ze_module_handle_t hModule , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleDynamicLinkPrologue( uint32_t numModules, ze_module_handle_t* phModules, ze_module_build_log_handle_t* phLinkLog ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleDynamicLinkEpilogue( uint32_t numModules, ze_module_handle_t* phModules, ze_module_build_log_handle_t* phLinkLog , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleDynamicLink");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleBuildLogDestroyPrologue( ze_module_build_log_handle_t hModuleBuildLog ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleBuildLogDestroyEpilogue( ze_module_build_log_handle_t hModuleBuildLog , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleBuildLogDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleBuildLogGetStringPrologue( ze_module_build_log_handle_t hModuleBuildLog, size_t* pSize, char* pBuildLog ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleBuildLogGetStringEpilogue( ze_module_build_log_handle_t hModuleBuildLog, size_t* pSize, char* pBuildLog , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleBuildLogGetString");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetNativeBinaryPrologue( ze_module_handle_t hModule, size_t* pSize, uint8_t* pModuleNativeBinary ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetNativeBinaryEpilogue( ze_module_handle_t hModule, size_t* pSize, uint8_t* pModuleNativeBinary , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleGetNativeBinary");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetGlobalPointerPrologue( ze_module_handle_t hModule, const char* pGlobalName, size_t* pSize, void** pptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetGlobalPointerEpilogue( ze_module_handle_t hModule, const char* pGlobalName, size_t* pSize, void** pptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleGetGlobalPointer");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetKernelNamesPrologue( ze_module_handle_t hModule, uint32_t* pCount, const char** pNames ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetKernelNamesEpilogue( ze_module_handle_t hModule, uint32_t* pCount, const char** pNames , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleGetKernelNames");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetPropertiesPrologue( ze_module_handle_t hModule, ze_module_properties_t* pModuleProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetPropertiesEpilogue( ze_module_handle_t hModule, ze_module_properties_t* pModuleProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleGetProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetDeviceHandlePrologue( ze_module_handle_t hModule, ze_device_handle_t* phDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetDeviceHandleEpilogue( ze_module_handle_t hModule, ze_device_handle_t* phDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleGetDeviceHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleCheckCompatibilityPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_module_desc_t* desc, ze_module_compatibility_properties_t* pCompatibilityProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleCheckCompatibilityEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_module_desc_t* desc, ze_module_compatibility_properties_t* pCompatibilityProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleCheckCompatibility");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelCreatePrologue( ze_module_handle_t hModule, const ze_kernel_desc_t* desc, ze_kernel_handle_t* phKernel ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelCreateEpilogue( ze_module_handle_t hModule, const ze_kernel_desc_t* desc, ze_kernel_handle_t* phKernel , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelDestroyPrologue( ze_kernel_handle_t hKernel ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelDestroyEpilogue( ze_kernel_handle_t hKernel , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetFunctionPointerPrologue( ze_module_handle_t hModule, const char* pFunctionName, void** pfnFunction ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleGetFunctionPointerEpilogue( ze_module_handle_t hModule, const char* pFunctionName, void** pfnFunction , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleGetFunctionPointer");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetGroupSizePrologue( ze_kernel_handle_t hKernel, uint32_t groupSizeX, uint32_t groupSizeY, uint32_t groupSizeZ ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetGroupSizeEpilogue( ze_kernel_handle_t hKernel, uint32_t groupSizeX, uint32_t groupSizeY, uint32_t groupSizeZ , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSetGroupSize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSuggestGroupSizePrologue( ze_kernel_handle_t hKernel, uint32_t globalSizeX, uint32_t globalSizeY, uint32_t globalSizeZ, uint32_t* groupSizeX, uint32_t* groupSizeY, uint32_t* groupSizeZ ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSuggestGroupSizeEpilogue( ze_kernel_handle_t hKernel, uint32_t globalSizeX, uint32_t globalSizeY, uint32_t globalSizeZ, uint32_t* groupSizeX, uint32_t* groupSizeY, uint32_t* groupSizeZ , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSuggestGroupSize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSuggestMaxCooperativeGroupCountPrologue( ze_kernel_handle_t hKernel, uint32_t* totalGroupCount ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSuggestMaxCooperativeGroupCountEpilogue( ze_kernel_handle_t hKernel, uint32_t* totalGroupCount , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSuggestMaxCooperativeGroupCount");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetArgumentValuePrologue( ze_kernel_handle_t hKernel, uint32_t argIndex, size_t argSize, const void* pArgValue ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetArgumentValueEpilogue( ze_kernel_handle_t hKernel, uint32_t argIndex, size_t argSize, const void* pArgValue , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSetArgumentValue");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetIndirectAccessPrologue( ze_kernel_handle_t hKernel, ze_kernel_indirect_access_flags_t flags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetIndirectAccessEpilogue( ze_kernel_handle_t hKernel, ze_kernel_indirect_access_flags_t flags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSetIndirectAccess");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetIndirectAccessPrologue( ze_kernel_handle_t hKernel, ze_kernel_indirect_access_flags_t* pFlags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetIndirectAccessEpilogue( ze_kernel_handle_t hKernel, ze_kernel_indirect_access_flags_t* pFlags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetIndirectAccess");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetSourceAttributesPrologue( ze_kernel_handle_t hKernel, uint32_t* pSize, char** pString ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetSourceAttributesEpilogue( ze_kernel_handle_t hKernel, uint32_t* pSize, char** pString , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetSourceAttributes");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetCacheConfigPrologue( ze_kernel_handle_t hKernel, ze_cache_config_flags_t flags ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetCacheConfigEpilogue( ze_kernel_handle_t hKernel, ze_cache_config_flags_t flags , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSetCacheConfig");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetPropertiesPrologue( ze_kernel_handle_t hKernel, ze_kernel_properties_t* pKernelProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetPropertiesEpilogue( ze_kernel_handle_t hKernel, ze_kernel_properties_t* pKernelProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetNamePrologue( ze_kernel_handle_t hKernel, size_t* pSize, char* pName ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetNameEpilogue( ze_kernel_handle_t hKernel, size_t* pSize, char* pName , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetName");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetModuleHandlePrologue( ze_kernel_handle_t hKernel, ze_module_handle_t* phModule ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetModuleHandleEpilogue( ze_kernel_handle_t hKernel, ze_module_handle_t* phModule , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetModuleHandle");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelPrologue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pLaunchFuncArgs, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelEpilogue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pLaunchFuncArgs, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendLaunchKernel");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelWithParametersPrologue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pGroupCounts, const void * pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelWithParametersEpilogue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pGroupCounts, const void * pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendLaunchKernelWithParameters");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelWithArgumentsPrologue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t groupCounts, const ze_group_size_t groupSizes, void ** pArguments, const void * pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelWithArgumentsEpilogue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t groupCounts, const ze_group_size_t groupSizes, void ** pArguments, const void * pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendLaunchKernelWithArguments");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchCooperativeKernelPrologue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pLaunchFuncArgs, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchCooperativeKernelEpilogue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pLaunchFuncArgs, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendLaunchCooperativeKernel");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelIndirectPrologue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pLaunchArgumentsBuffer, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchKernelIndirectEpilogue( ze_command_list_handle_t hCommandList, ze_kernel_handle_t hKernel, const ze_group_count_t* pLaunchArgumentsBuffer, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendLaunchKernelIndirect");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchMultipleKernelsIndirectPrologue( ze_command_list_handle_t hCommandList, uint32_t numKernels, ze_kernel_handle_t* phKernels, const uint32_t* pCountBuffer, const ze_group_count_t* pLaunchArgumentsBuffer, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendLaunchMultipleKernelsIndirectEpilogue( ze_command_list_handle_t hCommandList, uint32_t numKernels, ze_kernel_handle_t* phKernels, const uint32_t* pCountBuffer, const ze_group_count_t* pLaunchArgumentsBuffer, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendLaunchMultipleKernelsIndirect");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextMakeMemoryResidentPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, void* ptr, size_t size ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextMakeMemoryResidentEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, void* ptr, size_t size , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextMakeMemoryResident");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextEvictMemoryPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, void* ptr, size_t size ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextEvictMemoryEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, void* ptr, size_t size , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextEvictMemory");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextMakeImageResidentPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_image_handle_t hImage ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextMakeImageResidentEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_image_handle_t hImage , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextMakeImageResident");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextEvictImagePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_image_handle_t hImage ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeContextEvictImageEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_image_handle_t hImage , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeContextEvictImage");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeSamplerCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_sampler_desc_t* desc, ze_sampler_handle_t* phSampler ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeSamplerCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_sampler_desc_t* desc, ze_sampler_handle_t* phSampler , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeSamplerCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeSamplerDestroyPrologue( ze_sampler_handle_t hSampler ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeSamplerDestroyEpilogue( ze_sampler_handle_t hSampler , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeSamplerDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemReservePrologue( ze_context_handle_t hContext, const void* pStart, size_t size, void** pptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemReserveEpilogue( ze_context_handle_t hContext, const void* pStart, size_t size, void** pptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemReserve");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemFreePrologue( ze_context_handle_t hContext, const void* ptr, size_t size ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemFreeEpilogue( ze_context_handle_t hContext, const void* ptr, size_t size , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemFree");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemQueryPageSizePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, size_t size, size_t* pagesize ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemQueryPageSizeEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, size_t size, size_t* pagesize , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemQueryPageSize");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zePhysicalMemGetPropertiesPrologue( ze_context_handle_t hContext, ze_physical_mem_handle_t hPhysicalMem, ze_physical_mem_properties_t* pMemProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zePhysicalMemGetPropertiesEpilogue( ze_context_handle_t hContext, ze_physical_mem_handle_t hPhysicalMem, ze_physical_mem_properties_t* pMemProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zePhysicalMemGetProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zePhysicalMemCreatePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_physical_mem_desc_t* desc, ze_physical_mem_handle_t* phPhysicalMemory ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zePhysicalMemCreateEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, ze_physical_mem_desc_t* desc, ze_physical_mem_handle_t* phPhysicalMemory , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zePhysicalMemCreate");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zePhysicalMemDestroyPrologue( ze_context_handle_t hContext, ze_physical_mem_handle_t hPhysicalMemory ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zePhysicalMemDestroyEpilogue( ze_context_handle_t hContext, ze_physical_mem_handle_t hPhysicalMemory , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zePhysicalMemDestroy");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemMapPrologue( ze_context_handle_t hContext, const void* ptr, size_t size, ze_physical_mem_handle_t hPhysicalMemory, size_t offset, ze_memory_access_attribute_t access ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemMapEpilogue( ze_context_handle_t hContext, const void* ptr, size_t size, ze_physical_mem_handle_t hPhysicalMemory, size_t offset, ze_memory_access_attribute_t access , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemMap");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemUnmapPrologue( ze_context_handle_t hContext, const void* ptr, size_t size ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemUnmapEpilogue( ze_context_handle_t hContext, const void* ptr, size_t size , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemUnmap");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemSetAccessAttributePrologue( ze_context_handle_t hContext, const void* ptr, size_t size, ze_memory_access_attribute_t access ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemSetAccessAttributeEpilogue( ze_context_handle_t hContext, const void* ptr, size_t size, ze_memory_access_attribute_t access , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemSetAccessAttribute");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemGetAccessAttributePrologue( ze_context_handle_t hContext, const void* ptr, size_t size, ze_memory_access_attribute_t* access, size_t* outSize ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeVirtualMemGetAccessAttributeEpilogue( ze_context_handle_t hContext, const void* ptr, size_t size, ze_memory_access_attribute_t* access, size_t* outSize , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeVirtualMemGetAccessAttribute");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetGlobalOffsetExpPrologue( ze_kernel_handle_t hKernel, uint32_t offsetX, uint32_t offsetY, uint32_t offsetZ ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSetGlobalOffsetExpEpilogue( ze_kernel_handle_t hKernel, uint32_t offsetX, uint32_t offsetY, uint32_t offsetZ , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSetGlobalOffsetExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceReserveCacheExtPrologue( ze_device_handle_t hDevice, size_t cacheLevel, size_t cacheReservationSize ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceReserveCacheExtEpilogue( ze_device_handle_t hDevice, size_t cacheLevel, size_t cacheReservationSize , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceReserveCacheExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceSetCacheAdviceExtPrologue( ze_device_handle_t hDevice, void* ptr, size_t regionSize, ze_cache_ext_region_t cacheRegion ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceSetCacheAdviceExtEpilogue( ze_device_handle_t hDevice, void* ptr, size_t regionSize, ze_cache_ext_region_t cacheRegion , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceSetCacheAdviceExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryTimestampsExpPrologue( ze_event_handle_t hEvent, ze_device_handle_t hDevice, uint32_t* pCount, ze_kernel_timestamp_result_t* pTimestamps ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryTimestampsExpEpilogue( ze_event_handle_t hEvent, ze_device_handle_t hDevice, uint32_t* pCount, ze_kernel_timestamp_result_t* pTimestamps , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventQueryTimestampsExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetMemoryPropertiesExpPrologue( ze_image_handle_t hImage, ze_image_memory_properties_exp_t* pMemoryProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetMemoryPropertiesExpEpilogue( ze_image_handle_t hImage, ze_image_memory_properties_exp_t* pMemoryProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageGetMemoryPropertiesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageViewCreateExtPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_handle_t hImage, ze_image_handle_t* phImageView ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageViewCreateExtEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_handle_t hImage, ze_image_handle_t* phImageView , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageViewCreateExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageViewCreateExpPrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_handle_t hImage, ze_image_handle_t* phImageView ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageViewCreateExpEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const ze_image_desc_t* desc, ze_image_handle_t hImage, ze_image_handle_t* phImageView , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageViewCreateExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSchedulingHintExpPrologue( ze_kernel_handle_t hKernel, ze_scheduling_hint_exp_desc_t* pHint ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelSchedulingHintExpEpilogue( ze_kernel_handle_t hKernel, ze_scheduling_hint_exp_desc_t* pHint , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelSchedulingHintExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDevicePciGetPropertiesExtPrologue( ze_device_handle_t hDevice, ze_pci_ext_properties_t* pPciProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDevicePciGetPropertiesExtEpilogue( ze_device_handle_t hDevice, ze_pci_ext_properties_t* pPciProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDevicePciGetPropertiesExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyToMemoryExtPrologue( ze_command_list_handle_t hCommandList, void* dstptr, ze_image_handle_t hSrcImage, const ze_image_region_t* pSrcRegion, uint32_t destRowPitch, uint32_t destSlicePitch, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyToMemoryExtEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, ze_image_handle_t hSrcImage, const ze_image_region_t* pSrcRegion, uint32_t destRowPitch, uint32_t destSlicePitch, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendImageCopyToMemoryExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyFromMemoryExtPrologue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, const void* srcptr, const ze_image_region_t* pDstRegion, uint32_t srcRowPitch, uint32_t srcSlicePitch, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendImageCopyFromMemoryExtEpilogue( ze_command_list_handle_t hCommandList, ze_image_handle_t hDstImage, const void* srcptr, const ze_image_region_t* pDstRegion, uint32_t srcRowPitch, uint32_t srcSlicePitch, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendImageCopyFromMemoryExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetAllocPropertiesExtPrologue( ze_context_handle_t hContext, ze_image_handle_t hImage, ze_image_allocation_ext_properties_t* pImageAllocProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetAllocPropertiesExtEpilogue( ze_context_handle_t hContext, ze_image_handle_t hImage, ze_image_allocation_ext_properties_t* pImageAllocProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageGetAllocPropertiesExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleInspectLinkageExtPrologue( ze_linkage_inspection_ext_desc_t* pInspectDesc, uint32_t numModules, ze_module_handle_t* phModules, ze_module_build_log_handle_t* phLog ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeModuleInspectLinkageExtEpilogue( ze_linkage_inspection_ext_desc_t* pInspectDesc, uint32_t numModules, ze_module_handle_t* phModules, ze_module_build_log_handle_t* phLog , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeModuleInspectLinkageExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemFreeExtPrologue( ze_context_handle_t hContext, const ze_memory_free_ext_desc_t* pMemFreeDesc, void* ptr ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemFreeExtEpilogue( ze_context_handle_t hContext, const ze_memory_free_ext_desc_t* pMemFreeDesc, void* ptr , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemFreeExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetExpPrologue( ze_driver_handle_t hDriver, uint32_t* pCount, ze_fabric_vertex_handle_t* phVertices ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetExpEpilogue( ze_driver_handle_t hDriver, uint32_t* pCount, ze_fabric_vertex_handle_t* phVertices , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricVertexGetExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetSubVerticesExpPrologue( ze_fabric_vertex_handle_t hVertex, uint32_t* pCount, ze_fabric_vertex_handle_t* phSubvertices ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetSubVerticesExpEpilogue( ze_fabric_vertex_handle_t hVertex, uint32_t* pCount, ze_fabric_vertex_handle_t* phSubvertices , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricVertexGetSubVerticesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetPropertiesExpPrologue( ze_fabric_vertex_handle_t hVertex, ze_fabric_vertex_exp_properties_t* pVertexProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetPropertiesExpEpilogue( ze_fabric_vertex_handle_t hVertex, ze_fabric_vertex_exp_properties_t* pVertexProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricVertexGetPropertiesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetDeviceExpPrologue( ze_fabric_vertex_handle_t hVertex, ze_device_handle_t* phDevice ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricVertexGetDeviceExpEpilogue( ze_fabric_vertex_handle_t hVertex, ze_device_handle_t* phDevice , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricVertexGetDeviceExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetFabricVertexExpPrologue( ze_device_handle_t hDevice, ze_fabric_vertex_handle_t* phVertex ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetFabricVertexExpEpilogue( ze_device_handle_t hDevice, ze_fabric_vertex_handle_t* phVertex , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetFabricVertexExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricEdgeGetExpPrologue( ze_fabric_vertex_handle_t hVertexA, ze_fabric_vertex_handle_t hVertexB, uint32_t* pCount, ze_fabric_edge_handle_t* phEdges ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricEdgeGetExpEpilogue( ze_fabric_vertex_handle_t hVertexA, ze_fabric_vertex_handle_t hVertexB, uint32_t* pCount, ze_fabric_edge_handle_t* phEdges , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricEdgeGetExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricEdgeGetVerticesExpPrologue( ze_fabric_edge_handle_t hEdge, ze_fabric_vertex_handle_t* phVertexA, ze_fabric_vertex_handle_t* phVertexB ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricEdgeGetVerticesExpEpilogue( ze_fabric_edge_handle_t hEdge, ze_fabric_vertex_handle_t* phVertexA, ze_fabric_vertex_handle_t* phVertexB , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricEdgeGetVerticesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricEdgeGetPropertiesExpPrologue( ze_fabric_edge_handle_t hEdge, ze_fabric_edge_exp_properties_t* pEdgeProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeFabricEdgeGetPropertiesExpEpilogue( ze_fabric_edge_handle_t hEdge, ze_fabric_edge_exp_properties_t* pEdgeProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeFabricEdgeGetPropertiesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryKernelTimestampsExtPrologue( ze_event_handle_t hEvent, ze_device_handle_t hDevice, uint32_t* pCount, ze_event_query_kernel_timestamps_results_ext_properties_t* pResults ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeEventQueryKernelTimestampsExtEpilogue( ze_event_handle_t hEvent, ze_device_handle_t hDevice, uint32_t* pCount, ze_event_query_kernel_timestamps_results_ext_properties_t* pResults , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeEventQueryKernelTimestampsExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderCreateExpPrologue( ze_driver_handle_t hDriver, const ze_rtas_builder_exp_desc_t* pDescriptor, ze_rtas_builder_exp_handle_t* phBuilder ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderCreateExpEpilogue( ze_driver_handle_t hDriver, const ze_rtas_builder_exp_desc_t* pDescriptor, ze_rtas_builder_exp_handle_t* phBuilder , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderCreateExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderGetBuildPropertiesExpPrologue( ze_rtas_builder_exp_handle_t hBuilder, const ze_rtas_builder_build_op_exp_desc_t* pBuildOpDescriptor, ze_rtas_builder_exp_properties_t* pProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderGetBuildPropertiesExpEpilogue( ze_rtas_builder_exp_handle_t hBuilder, const ze_rtas_builder_build_op_exp_desc_t* pBuildOpDescriptor, ze_rtas_builder_exp_properties_t* pProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderGetBuildPropertiesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverRTASFormatCompatibilityCheckExpPrologue( ze_driver_handle_t hDriver, ze_rtas_format_exp_t rtasFormatA, ze_rtas_format_exp_t rtasFormatB ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverRTASFormatCompatibilityCheckExpEpilogue( ze_driver_handle_t hDriver, ze_rtas_format_exp_t rtasFormatA, ze_rtas_format_exp_t rtasFormatB , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverRTASFormatCompatibilityCheckExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderBuildExpPrologue( ze_rtas_builder_exp_handle_t hBuilder, const ze_rtas_builder_build_op_exp_desc_t* pBuildOpDescriptor, void* pScratchBuffer, size_t scratchBufferSizeBytes, void* pRtasBuffer, size_t rtasBufferSizeBytes, ze_rtas_parallel_operation_exp_handle_t hParallelOperation, void* pBuildUserPtr, ze_rtas_aabb_exp_t* pBounds, size_t* pRtasBufferSizeBytes ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderBuildExpEpilogue( ze_rtas_builder_exp_handle_t hBuilder, const ze_rtas_builder_build_op_exp_desc_t* pBuildOpDescriptor, void* pScratchBuffer, size_t scratchBufferSizeBytes, void* pRtasBuffer, size_t rtasBufferSizeBytes, ze_rtas_parallel_operation_exp_handle_t hParallelOperation, void* pBuildUserPtr, ze_rtas_aabb_exp_t* pBounds, size_t* pRtasBufferSizeBytes , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderBuildExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderDestroyExpPrologue( ze_rtas_builder_exp_handle_t hBuilder ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderDestroyExpEpilogue( ze_rtas_builder_exp_handle_t hBuilder , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderDestroyExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationCreateExpPrologue( ze_driver_handle_t hDriver, ze_rtas_parallel_operation_exp_handle_t* phParallelOperation ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationCreateExpEpilogue( ze_driver_handle_t hDriver, ze_rtas_parallel_operation_exp_handle_t* phParallelOperation , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationCreateExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationGetPropertiesExpPrologue( ze_rtas_parallel_operation_exp_handle_t hParallelOperation, ze_rtas_parallel_operation_exp_properties_t* pProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationGetPropertiesExpEpilogue( ze_rtas_parallel_operation_exp_handle_t hParallelOperation, ze_rtas_parallel_operation_exp_properties_t* pProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationGetPropertiesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationJoinExpPrologue( ze_rtas_parallel_operation_exp_handle_t hParallelOperation ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationJoinExpEpilogue( ze_rtas_parallel_operation_exp_handle_t hParallelOperation , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationJoinExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationDestroyExpPrologue( ze_rtas_parallel_operation_exp_handle_t hParallelOperation ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationDestroyExpEpilogue( ze_rtas_parallel_operation_exp_handle_t hParallelOperation , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationDestroyExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetPitchFor2dImagePrologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, size_t imageWidth, size_t imageHeight, unsigned int elementSizeInBytes, size_t * rowPitch ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetPitchFor2dImageEpilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, size_t imageWidth, size_t imageHeight, unsigned int elementSizeInBytes, size_t * rowPitch , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetPitchFor2dImage");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetDeviceOffsetExpPrologue( ze_image_handle_t hImage, uint64_t* pDeviceOffset ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeImageGetDeviceOffsetExpEpilogue( ze_image_handle_t hImage, uint64_t* pDeviceOffset , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeImageGetDeviceOffsetExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCreateCloneExpPrologue( ze_command_list_handle_t hCommandList, ze_command_list_handle_t* phClonedCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListCreateCloneExpEpilogue( ze_command_list_handle_t hCommandList, ze_command_list_handle_t* phClonedCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListCreateCloneExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateAppendCommandListsExpPrologue( ze_command_list_handle_t hCommandListImmediate, uint32_t numCommandLists, ze_command_list_handle_t* phCommandLists, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateAppendCommandListsExpEpilogue( ze_command_list_handle_t hCommandListImmediate, uint32_t numCommandLists, ze_command_list_handle_t* phCommandLists, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListImmediateAppendCommandListsExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateAppendCommandListsWithParametersPrologue( ze_command_list_handle_t hCommandListImmediate, uint32_t numCommandLists, ze_command_list_handle_t* phCommandLists, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListImmediateAppendCommandListsWithParametersEpilogue( ze_command_list_handle_t hCommandListImmediate, uint32_t numCommandLists, ze_command_list_handle_t* phCommandLists, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListImmediateAppendCommandListsWithParameters");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdExpPrologue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_exp_desc_t* desc, uint64_t* pCommandId ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdExpEpilogue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_exp_desc_t* desc, uint64_t* pCommandId , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetNextCommandIdExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdWithKernelsExpPrologue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_exp_desc_t* desc, uint32_t numKernels, ze_kernel_handle_t* phKernels, uint64_t* pCommandId ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdWithKernelsExpEpilogue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_exp_desc_t* desc, uint32_t numKernels, ze_kernel_handle_t* phKernels, uint64_t* pCommandId , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetNextCommandIdWithKernelsExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandsExpPrologue( ze_command_list_handle_t hCommandList, const ze_mutable_commands_exp_desc_t* desc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandsExpEpilogue( ze_command_list_handle_t hCommandList, const ze_mutable_commands_exp_desc_t* desc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandsExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsMutableExpPrologue( ze_command_list_handle_t hCommandList, ze_bool_t* pIsMutable ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsMutableExpEpilogue( ze_command_list_handle_t hCommandList, ze_bool_t* pIsMutable , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListIsMutableExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandSignalEventExpPrologue( ze_command_list_handle_t hCommandList, uint64_t commandId, ze_event_handle_t hSignalEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandSignalEventExpEpilogue( ze_command_list_handle_t hCommandList, uint64_t commandId, ze_event_handle_t hSignalEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandSignalEventExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandWaitEventsExpPrologue( ze_command_list_handle_t hCommandList, uint64_t commandId, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandWaitEventsExpEpilogue( ze_command_list_handle_t hCommandList, uint64_t commandId, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandWaitEventsExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandKernelsExpPrologue( ze_command_list_handle_t hCommandList, uint32_t numKernels, uint64_t* pCommandId, ze_kernel_handle_t* phKernels ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandKernelsExpEpilogue( ze_command_list_handle_t hCommandList, uint32_t numKernels, uint64_t* pCommandId, ze_kernel_handle_t* phKernels , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandKernelsExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetBinaryExpPrologue( ze_kernel_handle_t hKernel, size_t* pSize, uint8_t* pKernelBinary ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetBinaryExpEpilogue( ze_kernel_handle_t hKernel, size_t* pSize, uint8_t* pKernelBinary , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetBinaryExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceImportExternalSemaphoreExtPrologue( ze_device_handle_t hDevice, const ze_external_semaphore_ext_desc_t* desc, ze_external_semaphore_ext_handle_t* phSemaphore ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceImportExternalSemaphoreExtEpilogue( ze_device_handle_t hDevice, const ze_external_semaphore_ext_desc_t* desc, ze_external_semaphore_ext_handle_t* phSemaphore , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceImportExternalSemaphoreExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceReleaseExternalSemaphoreExtPrologue( ze_external_semaphore_ext_handle_t hSemaphore ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceReleaseExternalSemaphoreExtEpilogue( ze_external_semaphore_ext_handle_t hSemaphore , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceReleaseExternalSemaphoreExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendSignalExternalSemaphoreExtPrologue( ze_command_list_handle_t hCommandList, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_signal_params_ext_t* signalParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendSignalExternalSemaphoreExtEpilogue( ze_command_list_handle_t hCommandList, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_signal_params_ext_t* signalParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendSignalExternalSemaphoreExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWaitExternalSemaphoreExtPrologue( ze_command_list_handle_t hCommandList, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_wait_params_ext_t* waitParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendWaitExternalSemaphoreExtEpilogue( ze_command_list_handle_t hCommandList, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_wait_params_ext_t* waitParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendWaitExternalSemaphoreExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSignalExternalSemaphoreExtPrologue( ze_command_queue_handle_t hCommandQueue, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_signal_params_ext_t* signalParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSignalExternalSemaphoreExtEpilogue( ze_command_queue_handle_t hCommandQueue, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_signal_params_ext_t* signalParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueSignalExternalSemaphoreExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueWaitExternalSemaphoreExtPrologue( ze_command_queue_handle_t hCommandQueue, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_wait_params_ext_t* waitParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueWaitExternalSemaphoreExtEpilogue( ze_command_queue_handle_t hCommandQueue, uint32_t numSemaphores, ze_external_semaphore_ext_handle_t* phSemaphores, ze_external_semaphore_wait_params_ext_t* waitParams, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueWaitExternalSemaphoreExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderCreateExtPrologue( ze_driver_handle_t hDriver, const ze_rtas_builder_ext_desc_t* pDescriptor, ze_rtas_builder_ext_handle_t* phBuilder ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderCreateExtEpilogue( ze_driver_handle_t hDriver, const ze_rtas_builder_ext_desc_t* pDescriptor, ze_rtas_builder_ext_handle_t* phBuilder , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderCreateExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderGetBuildPropertiesExtPrologue( ze_rtas_builder_ext_handle_t hBuilder, const ze_rtas_builder_build_op_ext_desc_t* pBuildOpDescriptor, ze_rtas_builder_ext_properties_t* pProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderGetBuildPropertiesExtEpilogue( ze_rtas_builder_ext_handle_t hBuilder, const ze_rtas_builder_build_op_ext_desc_t* pBuildOpDescriptor, ze_rtas_builder_ext_properties_t* pProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderGetBuildPropertiesExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverRTASFormatCompatibilityCheckExtPrologue( ze_driver_handle_t hDriver, ze_rtas_format_ext_t rtasFormatA, ze_rtas_format_ext_t rtasFormatB ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDriverRTASFormatCompatibilityCheckExtEpilogue( ze_driver_handle_t hDriver, ze_rtas_format_ext_t rtasFormatA, ze_rtas_format_ext_t rtasFormatB , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDriverRTASFormatCompatibilityCheckExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderBuildExtPrologue( ze_rtas_builder_ext_handle_t hBuilder, const ze_rtas_builder_build_op_ext_desc_t* pBuildOpDescriptor, void* pScratchBuffer, size_t scratchBufferSizeBytes, void* pRtasBuffer, size_t rtasBufferSizeBytes, ze_rtas_parallel_operation_ext_handle_t hParallelOperation, void* pBuildUserPtr, ze_rtas_aabb_ext_t* pBounds, size_t* pRtasBufferSizeBytes ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderBuildExtEpilogue( ze_rtas_builder_ext_handle_t hBuilder, const ze_rtas_builder_build_op_ext_desc_t* pBuildOpDescriptor, void* pScratchBuffer, size_t scratchBufferSizeBytes, void* pRtasBuffer, size_t rtasBufferSizeBytes, ze_rtas_parallel_operation_ext_handle_t hParallelOperation, void* pBuildUserPtr, ze_rtas_aabb_ext_t* pBounds, size_t* pRtasBufferSizeBytes , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderBuildExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderCommandListAppendCopyExtPrologue( ze_command_list_handle_t hCommandList, void* dstptr, const void* srcptr, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderCommandListAppendCopyExtEpilogue( ze_command_list_handle_t hCommandList, void* dstptr, const void* srcptr, size_t size, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderCommandListAppendCopyExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderDestroyExtPrologue( ze_rtas_builder_ext_handle_t hBuilder ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASBuilderDestroyExtEpilogue( ze_rtas_builder_ext_handle_t hBuilder , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASBuilderDestroyExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationCreateExtPrologue( ze_driver_handle_t hDriver, ze_rtas_parallel_operation_ext_handle_t* phParallelOperation ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationCreateExtEpilogue( ze_driver_handle_t hDriver, ze_rtas_parallel_operation_ext_handle_t* phParallelOperation , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationCreateExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationGetPropertiesExtPrologue( ze_rtas_parallel_operation_ext_handle_t hParallelOperation, ze_rtas_parallel_operation_ext_properties_t* pProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationGetPropertiesExtEpilogue( ze_rtas_parallel_operation_ext_handle_t hParallelOperation, ze_rtas_parallel_operation_ext_properties_t* pProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationGetPropertiesExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationJoinExtPrologue( ze_rtas_parallel_operation_ext_handle_t hParallelOperation ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationJoinExtEpilogue( ze_rtas_parallel_operation_ext_handle_t hParallelOperation , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationJoinExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationDestroyExtPrologue( ze_rtas_parallel_operation_ext_handle_t hParallelOperation ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeRTASParallelOperationDestroyExtEpilogue( ze_rtas_parallel_operation_ext_handle_t hParallelOperation , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeRTASParallelOperationDestroyExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetVectorWidthPropertiesExtPrologue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_vector_width_properties_ext_t* pVectorWidthProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetVectorWidthPropertiesExtEpilogue( ze_device_handle_t hDevice, uint32_t* pCount, ze_device_vector_width_properties_ext_t* pVectorWidthProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetVectorWidthPropertiesExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetAllocationPropertiesExpPrologue( ze_kernel_handle_t hKernel, uint32_t* pCount, ze_kernel_allocation_exp_properties_t* pAllocationProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeKernelGetAllocationPropertiesExpEpilogue( ze_kernel_handle_t hKernel, uint32_t* pCount, ze_kernel_allocation_exp_properties_t* pAllocationProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeKernelGetAllocationPropertiesExp");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetIpcHandleWithPropertiesPrologue( ze_context_handle_t hContext, const void* ptr, void* pNext, ze_ipc_mem_handle_t* pIpcHandle ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeMemGetIpcHandleWithPropertiesEpilogue( ze_context_handle_t hContext, const void* ptr, void* pNext, ze_ipc_mem_handle_t* pIpcHandle , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeMemGetIpcHandleWithProperties");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphCreateExtPrologue( ze_context_handle_t hContext, const void* pNext, ze_graph_handle_t* phGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphCreateExtEpilogue( ze_context_handle_t hContext, const void* pNext, ze_graph_handle_t* phGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphCreateExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListBeginGraphCaptureExtPrologue( ze_command_list_handle_t hCommandList, const void* pNext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListBeginGraphCaptureExtEpilogue( ze_command_list_handle_t hCommandList, const void* pNext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListBeginGraphCaptureExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListBeginCaptureIntoGraphExtPrologue( ze_command_list_handle_t hCommandList, ze_graph_handle_t hGraph, const void* pNext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListBeginCaptureIntoGraphExtEpilogue( ze_command_list_handle_t hCommandList, ze_graph_handle_t hGraph, const void* pNext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListBeginCaptureIntoGraphExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsGraphCaptureEnabledExtPrologue( ze_command_list_handle_t hCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsGraphCaptureEnabledExtEpilogue( ze_command_list_handle_t hCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListIsGraphCaptureEnabledExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListEndGraphCaptureExtPrologue( ze_command_list_handle_t hCommandList, const void* pNext, ze_graph_handle_t* phGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListEndGraphCaptureExtEpilogue( ze_command_list_handle_t hCommandList, const void* pNext, ze_graph_handle_t* phGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListEndGraphCaptureExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetGraphExtPrologue( ze_command_list_handle_t hCommandList, ze_graph_handle_t* phGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetGraphExtEpilogue( ze_command_list_handle_t hCommandList, ze_graph_handle_t* phGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetGraphExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphGetPrimaryCommandListExtPrologue( ze_graph_handle_t hGraph, ze_command_list_handle_t* phCommandList ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphGetPrimaryCommandListExtEpilogue( ze_graph_handle_t hGraph, ze_command_list_handle_t* phCommandList , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphGetPrimaryCommandListExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphSetDestructionCallbackExtPrologue( ze_graph_handle_t hGraph, zex_mem_graph_free_callback_fn_t pfnCallback, void* pUserData, const void* pNext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphSetDestructionCallbackExtEpilogue( ze_graph_handle_t hGraph, zex_mem_graph_free_callback_fn_t pfnCallback, void* pUserData, const void* pNext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphSetDestructionCallbackExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphInstantiateExtPrologue( ze_graph_handle_t hGraph, const void* pNext, ze_executable_graph_handle_t* phExecutableGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphInstantiateExtEpilogue( ze_graph_handle_t hGraph, const void* pNext, ze_executable_graph_handle_t* phExecutableGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphInstantiateExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendGraphExtPrologue( ze_command_list_handle_t hCommandList, ze_executable_graph_handle_t hGraph, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendGraphExtEpilogue( ze_command_list_handle_t hCommandList, ze_executable_graph_handle_t hGraph, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendGraphExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeExecutableGraphGetSourceGraphExtPrologue( ze_executable_graph_handle_t hGraph, ze_graph_handle_t* phSourceGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeExecutableGraphGetSourceGraphExtEpilogue( ze_executable_graph_handle_t hGraph, ze_graph_handle_t* phSourceGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeExecutableGraphGetSourceGraphExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphIsEmptyExtPrologue( ze_graph_handle_t hGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphIsEmptyExtEpilogue( ze_graph_handle_t hGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphIsEmptyExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphDumpContentsExtPrologue( ze_graph_handle_t hGraph, const char* filePath, const void* pNext ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphDumpContentsExtEpilogue( ze_graph_handle_t hGraph, const char* filePath, const void* pNext , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphDumpContentsExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeExecutableGraphDestroyExtPrologue( ze_executable_graph_handle_t hGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeExecutableGraphDestroyExtEpilogue( ze_executable_graph_handle_t hGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeExecutableGraphDestroyExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphDestroyExtPrologue( ze_graph_handle_t hGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphDestroyExtEpilogue( ze_graph_handle_t hGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphDestroyExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphPauseCaptureExtPrologue( ze_graph_handle_t hGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphPauseCaptureExtEpilogue( ze_graph_handle_t hGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphPauseCaptureExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphResumeCaptureExtPrologue( ze_graph_handle_t hGraph ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphResumeCaptureExtEpilogue( ze_graph_handle_t hGraph , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphResumeCaptureExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphGetIdExtPrologue( ze_graph_handle_t hGraph, uint64_t* pGraphId ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphGetIdExtEpilogue( ze_graph_handle_t hGraph, uint64_t* pGraphId , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphGetIdExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendHostFunctionPrologue( ze_command_list_handle_t hCommandList, ze_host_function_callback_t pfnHostFunction, void* pUserData, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListAppendHostFunctionEpilogue( ze_command_list_handle_t hCommandList, ze_host_function_callback_t pfnHostFunction, void* pUserData, const void* pNext, ze_event_handle_t hSignalEvent, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListAppendHostFunction");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSetPriorityExtPrologue( ze_command_queue_handle_t hCommandQueue, ze_command_queue_priority_t priority ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSetPriorityExtEpilogue( ze_command_queue_handle_t hCommandQueue, ze_command_queue_priority_t priority , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueSetPriorityExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCompilerInfoPrologue( ze_device_handle_t hDevice, ze_device_compiler_info_t paramName, const void* pNext, size_t* pSize, void* pData ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCompilerInfoEpilogue( ze_device_handle_t hDevice, ze_device_compiler_info_t paramName, const void* pNext, size_t* pSize, void* pData , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetCompilerInfo");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCompilerInfoSupportedPrologue( ze_device_handle_t hDevice, ze_device_compiler_info_t paramName, const void* pNext, const void* pElement, const char* pValue, ze_bool_t* pSupported ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeDeviceGetCompilerInfoSupportedEpilogue( ze_device_handle_t hDevice, ze_device_compiler_info_t paramName, const void* pNext, const void* pElement, const char* pValue, ze_bool_t* pSupported , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeDeviceGetCompilerInfoSupported");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSetQosExtPrologue( ze_command_queue_handle_t hCommandQueue, const ze_command_queue_qos_ext_desc_t* desc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueSetQosExtEpilogue( ze_command_queue_handle_t hCommandQueue, const ze_command_queue_qos_ext_desc_t* desc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueSetQosExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetQosExtPrologue( ze_command_queue_handle_t hCommandQueue, ze_command_queue_qos_ext_properties_t* pProperties ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandQueueGetQosExtEpilogue( ze_command_queue_handle_t hCommandQueue, ze_command_queue_qos_ext_properties_t* pProperties , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandQueueGetQosExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListVisitExtPrologue( ze_command_list_handle_t hCommandList, const ze_command_visit_ext_desc_t* pDesc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListVisitExtEpilogue( ze_command_list_handle_t hCommandList, const ze_command_visit_ext_desc_t* pDesc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListVisitExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphVisitExtPrologue( ze_graph_handle_t hGraph, const ze_command_visit_ext_desc_t* pDesc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeGraphVisitExtEpilogue( ze_graph_handle_t hGraph, const ze_command_visit_ext_desc_t* pDesc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeGraphVisitExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdExtPrologue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_ext_desc_t* desc, uint64_t* pCommandId ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdExtEpilogue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_ext_desc_t* desc, uint64_t* pCommandId , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetNextCommandIdExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdWithKernelsExtPrologue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_ext_desc_t* desc, uint32_t numKernels, ze_kernel_handle_t* phKernels, uint64_t* pCommandId ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListGetNextCommandIdWithKernelsExtEpilogue( ze_command_list_handle_t hCommandList, const ze_mutable_command_id_ext_desc_t* desc, uint32_t numKernels, ze_kernel_handle_t* phKernels, uint64_t* pCommandId , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListGetNextCommandIdWithKernelsExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandsExtPrologue( ze_command_list_handle_t hCommandList, const ze_mutable_commands_ext_desc_t* desc ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandsExtEpilogue( ze_command_list_handle_t hCommandList, const ze_mutable_commands_ext_desc_t* desc , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandsExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsMutableExtPrologue( ze_command_list_handle_t hCommandList, ze_bool_t* pIsMutable ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListIsMutableExtEpilogue( ze_command_list_handle_t hCommandList, ze_bool_t* pIsMutable , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListIsMutableExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandSignalEventExtPrologue( ze_command_list_handle_t hCommandList, uint64_t commandId, ze_event_handle_t hSignalEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandSignalEventExtEpilogue( ze_command_list_handle_t hCommandList, uint64_t commandId, ze_event_handle_t hSignalEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandSignalEventExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandWaitEventsExtPrologue( ze_command_list_handle_t hCommandList, uint64_t commandId, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandWaitEventsExtEpilogue( ze_command_list_handle_t hCommandList, uint64_t commandId, uint32_t numWaitEvents, ze_event_handle_t* phWaitEvents , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandWaitEventsExt");
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandKernelsExtPrologue( ze_command_list_handle_t hCommandList, uint32_t numKernels, uint64_t* pCommandId, ze_kernel_handle_t* phKernels ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zeCommandListUpdateMutableCommandKernelsExtEpilogue( ze_command_list_handle_t hCommandList, uint32_t numKernels, uint64_t* pCommandId, ze_kernel_handle_t* phKernels , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zeCommandListUpdateMutableCommandKernelsExt");
        return ZE_RESULT_SUCCESS;
    }
    // Experimental Intel extension for counter-based events
    virtual ze_result_t zexCounterBasedEventCreate2Prologue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const void* desc, ze_event_handle_t* phEvent ) override {
        GlobalTimingState::getInstance().recordStart();
        return ZE_RESULT_SUCCESS;
    }
    virtual ze_result_t zexCounterBasedEventCreate2Epilogue( ze_context_handle_t hContext, ze_device_handle_t hDevice, const void* desc, ze_event_handle_t* phEvent , ze_result_t result) override {
        GlobalTimingState::getInstance().recordEnd("zexCounterBasedEventCreate2");
        return ZE_RESULT_SUCCESS;
    }
};
} // namespace validation_layer
