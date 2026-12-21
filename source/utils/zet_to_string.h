/*
 * ***THIS FILE IS GENERATED. ***
 * See to_string.h.mako for modifications
 *
 * Copyright (C) 2025-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file zet_to_string.h
 * 
 * to_string functions for Level Zero types
 */

#ifndef _ZET_TO_STRING_H
#define _ZET_TO_STRING_H

#include "zet_api.h"
#include <cctype>
#include <cstdint>
#include <string>
#include <sstream>
#include <iomanip>

// Include ze_to_string.h for common definitions
#include "ze_to_string.h"

namespace loader {
// Enum to_string functions; flags are plain integer typedefs, so they get named functions
inline std::string to_string(zet_structure_type_t value) {
    if (value == ZET_STRUCTURE_TYPE_METRIC_GROUP_PROPERTIES) return "ZET_STRUCTURE_TYPE_METRIC_GROUP_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_METRIC_PROPERTIES) return "ZET_STRUCTURE_TYPE_METRIC_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_METRIC_STREAMER_DESC) return "ZET_STRUCTURE_TYPE_METRIC_STREAMER_DESC";
    if (value == ZET_STRUCTURE_TYPE_METRIC_QUERY_POOL_DESC) return "ZET_STRUCTURE_TYPE_METRIC_QUERY_POOL_DESC";
    if (value == ZET_STRUCTURE_TYPE_PROFILE_PROPERTIES) return "ZET_STRUCTURE_TYPE_PROFILE_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_DEVICE_DEBUG_PROPERTIES) return "ZET_STRUCTURE_TYPE_DEVICE_DEBUG_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_DEBUG_MEMORY_SPACE_DESC) return "ZET_STRUCTURE_TYPE_DEBUG_MEMORY_SPACE_DESC";
    if (value == ZET_STRUCTURE_TYPE_DEBUG_REGSET_PROPERTIES) return "ZET_STRUCTURE_TYPE_DEBUG_REGSET_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_GLOBAL_METRICS_TIMESTAMPS_EXP_PROPERTIES) return "ZET_STRUCTURE_TYPE_GLOBAL_METRICS_TIMESTAMPS_EXP_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_METRIC_GLOBAL_TIMESTAMPS_RESOLUTION_EXP) return "ZET_STRUCTURE_TYPE_METRIC_GLOBAL_TIMESTAMPS_RESOLUTION_EXP";
    if (value == ZET_STRUCTURE_TYPE_TRACER_EXP_DESC) return "ZET_STRUCTURE_TYPE_TRACER_EXP_DESC";
    if (value == ZET_STRUCTURE_TYPE_METRICS_CALCULATE_EXP_DESC) return "ZET_STRUCTURE_TYPE_METRICS_CALCULATE_EXP_DESC";
    if (value == ZET_STRUCTURE_TYPE_METRIC_CALCULATE_EXP_DESC) return "ZET_STRUCTURE_TYPE_METRIC_CALCULATE_EXP_DESC";
    if (value == ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_EXP_PROPERTIES) return "ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_EXP_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_PARAM_INFO_EXP) return "ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_PARAM_INFO_EXP";
    if (value == ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_PARAM_VALUE_INFO_EXP) return "ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_PARAM_VALUE_INFO_EXP";
    if (value == ZET_STRUCTURE_TYPE_METRIC_GROUP_TYPE_EXP) return "ZET_STRUCTURE_TYPE_METRIC_GROUP_TYPE_EXP";
    if (value == ZET_STRUCTURE_TYPE_EXPORT_DMA_EXP_PROPERTIES) return "ZET_STRUCTURE_TYPE_EXPORT_DMA_EXP_PROPERTIES";
    if (value == ZET_STRUCTURE_TYPE_METRIC_TRACER_EXP_DESC) return "ZET_STRUCTURE_TYPE_METRIC_TRACER_EXP_DESC";
    if (value == ZET_STRUCTURE_TYPE_METRIC_SOURCE_ID_EXP) return "ZET_STRUCTURE_TYPE_METRIC_SOURCE_ID_EXP";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_value_type_t value) {
    if (value == ZET_VALUE_TYPE_UINT32) return "ZET_VALUE_TYPE_UINT32";
    if (value == ZET_VALUE_TYPE_UINT64) return "ZET_VALUE_TYPE_UINT64";
    if (value == ZET_VALUE_TYPE_FLOAT32) return "ZET_VALUE_TYPE_FLOAT32";
    if (value == ZET_VALUE_TYPE_FLOAT64) return "ZET_VALUE_TYPE_FLOAT64";
    if (value == ZET_VALUE_TYPE_BOOL8) return "ZET_VALUE_TYPE_BOOL8";
    if (value == ZET_VALUE_TYPE_STRING) return "ZET_VALUE_TYPE_STRING";
    if (value == ZET_VALUE_TYPE_UINT8) return "ZET_VALUE_TYPE_UINT8";
    if (value == ZET_VALUE_TYPE_UINT16) return "ZET_VALUE_TYPE_UINT16";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_module_debug_info_format_t value) {
    if (value == ZET_MODULE_DEBUG_INFO_FORMAT_ELF_DWARF) return "ZET_MODULE_DEBUG_INFO_FORMAT_ELF_DWARF";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zet_device_debug_property_flags_to_string(zet_device_debug_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZET_DEVICE_DEBUG_PROPERTY_FLAG_ATTACH), "ZET_DEVICE_DEBUG_PROPERTY_FLAG_ATTACH", out);
    return flags_finish(bits, out);
}

inline std::string zet_debug_event_flags_to_string(zet_debug_event_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZET_DEBUG_EVENT_FLAG_NEED_ACK), "ZET_DEBUG_EVENT_FLAG_NEED_ACK", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zet_debug_event_type_t value) {
    if (value == ZET_DEBUG_EVENT_TYPE_INVALID) return "ZET_DEBUG_EVENT_TYPE_INVALID";
    if (value == ZET_DEBUG_EVENT_TYPE_DETACHED) return "ZET_DEBUG_EVENT_TYPE_DETACHED";
    if (value == ZET_DEBUG_EVENT_TYPE_PROCESS_ENTRY) return "ZET_DEBUG_EVENT_TYPE_PROCESS_ENTRY";
    if (value == ZET_DEBUG_EVENT_TYPE_PROCESS_EXIT) return "ZET_DEBUG_EVENT_TYPE_PROCESS_EXIT";
    if (value == ZET_DEBUG_EVENT_TYPE_MODULE_LOAD) return "ZET_DEBUG_EVENT_TYPE_MODULE_LOAD";
    if (value == ZET_DEBUG_EVENT_TYPE_MODULE_UNLOAD) return "ZET_DEBUG_EVENT_TYPE_MODULE_UNLOAD";
    if (value == ZET_DEBUG_EVENT_TYPE_THREAD_STOPPED) return "ZET_DEBUG_EVENT_TYPE_THREAD_STOPPED";
    if (value == ZET_DEBUG_EVENT_TYPE_THREAD_UNAVAILABLE) return "ZET_DEBUG_EVENT_TYPE_THREAD_UNAVAILABLE";
    if (value == ZET_DEBUG_EVENT_TYPE_PAGE_FAULT) return "ZET_DEBUG_EVENT_TYPE_PAGE_FAULT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_debug_detach_reason_t value) {
    if (value == ZET_DEBUG_DETACH_REASON_INVALID) return "ZET_DEBUG_DETACH_REASON_INVALID";
    if (value == ZET_DEBUG_DETACH_REASON_HOST_EXIT) return "ZET_DEBUG_DETACH_REASON_HOST_EXIT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_debug_page_fault_reason_t value) {
    if (value == ZET_DEBUG_PAGE_FAULT_REASON_INVALID) return "ZET_DEBUG_PAGE_FAULT_REASON_INVALID";
    if (value == ZET_DEBUG_PAGE_FAULT_REASON_MAPPING_ERROR) return "ZET_DEBUG_PAGE_FAULT_REASON_MAPPING_ERROR";
    if (value == ZET_DEBUG_PAGE_FAULT_REASON_PERMISSION_ERROR) return "ZET_DEBUG_PAGE_FAULT_REASON_PERMISSION_ERROR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_debug_memory_space_type_t value) {
    if (value == ZET_DEBUG_MEMORY_SPACE_TYPE_DEFAULT) return "ZET_DEBUG_MEMORY_SPACE_TYPE_DEFAULT";
    if (value == ZET_DEBUG_MEMORY_SPACE_TYPE_SLM) return "ZET_DEBUG_MEMORY_SPACE_TYPE_SLM";
    if (value == ZET_DEBUG_MEMORY_SPACE_TYPE_ELF) return "ZET_DEBUG_MEMORY_SPACE_TYPE_ELF";
    if (value == ZET_DEBUG_MEMORY_SPACE_TYPE_BARRIER) return "ZET_DEBUG_MEMORY_SPACE_TYPE_BARRIER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zet_debug_regset_flags_to_string(zet_debug_regset_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZET_DEBUG_REGSET_FLAG_READABLE), "ZET_DEBUG_REGSET_FLAG_READABLE", out);
    flags_append(bits, static_cast<uint64_t>(ZET_DEBUG_REGSET_FLAG_WRITEABLE), "ZET_DEBUG_REGSET_FLAG_WRITEABLE", out);
    return flags_finish(bits, out);
}

inline std::string zet_metric_group_sampling_type_flags_to_string(zet_metric_group_sampling_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_SAMPLING_TYPE_FLAG_EVENT_BASED), "ZET_METRIC_GROUP_SAMPLING_TYPE_FLAG_EVENT_BASED", out);
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_SAMPLING_TYPE_FLAG_TIME_BASED), "ZET_METRIC_GROUP_SAMPLING_TYPE_FLAG_TIME_BASED", out);
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_SAMPLING_TYPE_FLAG_EXP_TRACER_BASED), "ZET_METRIC_GROUP_SAMPLING_TYPE_FLAG_EXP_TRACER_BASED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zet_metric_type_t value) {
    if (value == ZET_METRIC_TYPE_DURATION) return "ZET_METRIC_TYPE_DURATION";
    if (value == ZET_METRIC_TYPE_EVENT) return "ZET_METRIC_TYPE_EVENT";
    if (value == ZET_METRIC_TYPE_EVENT_WITH_RANGE) return "ZET_METRIC_TYPE_EVENT_WITH_RANGE";
    if (value == ZET_METRIC_TYPE_THROUGHPUT) return "ZET_METRIC_TYPE_THROUGHPUT";
    if (value == ZET_METRIC_TYPE_TIMESTAMP) return "ZET_METRIC_TYPE_TIMESTAMP";
    if (value == ZET_METRIC_TYPE_FLAG) return "ZET_METRIC_TYPE_FLAG";
    if (value == ZET_METRIC_TYPE_RATIO) return "ZET_METRIC_TYPE_RATIO";
    if (value == ZET_METRIC_TYPE_RAW) return "ZET_METRIC_TYPE_RAW";
    if (value == ZET_METRIC_TYPE_EVENT_EXP_TIMESTAMP) return "ZET_METRIC_TYPE_EVENT_EXP_TIMESTAMP";
    if (value == ZET_METRIC_TYPE_EVENT_EXP_START) return "ZET_METRIC_TYPE_EVENT_EXP_START";
    if (value == ZET_METRIC_TYPE_EVENT_EXP_END) return "ZET_METRIC_TYPE_EVENT_EXP_END";
    if (value == ZET_METRIC_TYPE_EVENT_EXP_MONOTONIC_WRAPS_VALUE) return "ZET_METRIC_TYPE_EVENT_EXP_MONOTONIC_WRAPS_VALUE";
    if (value == ZET_METRIC_TYPE_EXP_EXPORT_DMA_BUF) return "ZET_METRIC_TYPE_EXP_EXPORT_DMA_BUF";
    if (value == ZET_METRIC_TYPE_IP_EXP) return "ZET_METRIC_TYPE_IP_EXP";
    if (value == ZET_METRIC_TYPE_IP) return "ZET_METRIC_TYPE_IP";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_group_calculation_type_t value) {
    if (value == ZET_METRIC_GROUP_CALCULATION_TYPE_METRIC_VALUES) return "ZET_METRIC_GROUP_CALCULATION_TYPE_METRIC_VALUES";
    if (value == ZET_METRIC_GROUP_CALCULATION_TYPE_MAX_METRIC_VALUES) return "ZET_METRIC_GROUP_CALCULATION_TYPE_MAX_METRIC_VALUES";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_query_pool_type_t value) {
    if (value == ZET_METRIC_QUERY_POOL_TYPE_PERFORMANCE) return "ZET_METRIC_QUERY_POOL_TYPE_PERFORMANCE";
    if (value == ZET_METRIC_QUERY_POOL_TYPE_EXECUTION) return "ZET_METRIC_QUERY_POOL_TYPE_EXECUTION";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zet_profile_flags_to_string(zet_profile_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZET_PROFILE_FLAG_REGISTER_REALLOCATION), "ZET_PROFILE_FLAG_REGISTER_REALLOCATION", out);
    flags_append(bits, static_cast<uint64_t>(ZET_PROFILE_FLAG_FREE_REGISTER_INFO), "ZET_PROFILE_FLAG_FREE_REGISTER_INFO", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zet_profile_token_type_t value) {
    if (value == ZET_PROFILE_TOKEN_TYPE_FREE_REGISTER) return "ZET_PROFILE_TOKEN_TYPE_FREE_REGISTER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_api_tracing_exp_version_t value) {
    if (value == ZET_API_TRACING_EXP_VERSION_1_0) return "ZET_API_TRACING_EXP_VERSION_1_0";
    if (value == ZET_API_TRACING_EXP_VERSION_CURRENT) return "ZET_API_TRACING_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_calculate_multiple_metrics_exp_version_t value) {
    if (value == ZE_CALCULATE_MULTIPLE_METRICS_EXP_VERSION_1_0) return "ZE_CALCULATE_MULTIPLE_METRICS_EXP_VERSION_1_0";
    if (value == ZE_CALCULATE_MULTIPLE_METRICS_EXP_VERSION_1_1) return "ZE_CALCULATE_MULTIPLE_METRICS_EXP_VERSION_1_1";
    if (value == ZE_CALCULATE_MULTIPLE_METRICS_EXP_VERSION_CURRENT) return "ZE_CALCULATE_MULTIPLE_METRICS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_metric_global_timestamps_exp_version_t value) {
    if (value == ZE_METRIC_GLOBAL_TIMESTAMPS_EXP_VERSION_1_0) return "ZE_METRIC_GLOBAL_TIMESTAMPS_EXP_VERSION_1_0";
    if (value == ZE_METRIC_GLOBAL_TIMESTAMPS_EXP_VERSION_CURRENT) return "ZE_METRIC_GLOBAL_TIMESTAMPS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_export_metric_data_exp_version_t value) {
    if (value == ZET_EXPORT_METRIC_DATA_EXP_VERSION_1_0) return "ZET_EXPORT_METRIC_DATA_EXP_VERSION_1_0";
    if (value == ZET_EXPORT_METRIC_DATA_EXP_VERSION_CURRENT) return "ZET_EXPORT_METRIC_DATA_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_programmable_exp_version_t value) {
    if (value == ZET_METRIC_PROGRAMMABLE_EXP_VERSION_1_1) return "ZET_METRIC_PROGRAMMABLE_EXP_VERSION_1_1";
    if (value == ZET_METRIC_PROGRAMMABLE_EXP_VERSION_CURRENT) return "ZET_METRIC_PROGRAMMABLE_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_programmable_param_type_exp_t value) {
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_DISAGGREGATION) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_DISAGGREGATION";
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_LATENCY) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_LATENCY";
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_UTILIZATION) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_UTILIZATION";
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_AVERAGE) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_AVERAGE";
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_RATE) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_RATE";
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_BYTES) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_NORMALIZATION_BYTES";
    if (value == ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_GENERIC) return "ZET_METRIC_PROGRAMMABLE_PARAM_TYPE_EXP_GENERIC";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_value_info_type_exp_t value) {
    if (value == ZET_VALUE_INFO_TYPE_EXP_UINT32) return "ZET_VALUE_INFO_TYPE_EXP_UINT32";
    if (value == ZET_VALUE_INFO_TYPE_EXP_UINT64) return "ZET_VALUE_INFO_TYPE_EXP_UINT64";
    if (value == ZET_VALUE_INFO_TYPE_EXP_FLOAT32) return "ZET_VALUE_INFO_TYPE_EXP_FLOAT32";
    if (value == ZET_VALUE_INFO_TYPE_EXP_FLOAT64) return "ZET_VALUE_INFO_TYPE_EXP_FLOAT64";
    if (value == ZET_VALUE_INFO_TYPE_EXP_BOOL8) return "ZET_VALUE_INFO_TYPE_EXP_BOOL8";
    if (value == ZET_VALUE_INFO_TYPE_EXP_UINT8) return "ZET_VALUE_INFO_TYPE_EXP_UINT8";
    if (value == ZET_VALUE_INFO_TYPE_EXP_UINT16) return "ZET_VALUE_INFO_TYPE_EXP_UINT16";
    if (value == ZET_VALUE_INFO_TYPE_EXP_UINT64_RANGE) return "ZET_VALUE_INFO_TYPE_EXP_UINT64_RANGE";
    if (value == ZET_VALUE_INFO_TYPE_EXP_FLOAT64_RANGE) return "ZET_VALUE_INFO_TYPE_EXP_FLOAT64_RANGE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_concurrent_metric_groups_exp_version_t value) {
    if (value == ZET_CONCURRENT_METRIC_GROUPS_EXP_VERSION_1_0) return "ZET_CONCURRENT_METRIC_GROUPS_EXP_VERSION_1_0";
    if (value == ZET_CONCURRENT_METRIC_GROUPS_EXP_VERSION_CURRENT) return "ZET_CONCURRENT_METRIC_GROUPS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_tracer_exp_version_t value) {
    if (value == ZET_METRIC_TRACER_EXP_VERSION_1_0) return "ZET_METRIC_TRACER_EXP_VERSION_1_0";
    if (value == ZET_METRIC_TRACER_EXP_VERSION_CURRENT) return "ZET_METRIC_TRACER_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_export_memory_exp_version_t value) {
    if (value == ZET_METRIC_EXPORT_MEMORY_EXP_VERSION_1_0) return "ZET_METRIC_EXPORT_MEMORY_EXP_VERSION_1_0";
    if (value == ZET_METRIC_EXPORT_MEMORY_EXP_VERSION_CURRENT) return "ZET_METRIC_EXPORT_MEMORY_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zet_metric_group_type_exp_flags_to_string(zet_metric_group_type_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_TYPE_EXP_FLAG_EXPORT_DMA_BUF), "ZET_METRIC_GROUP_TYPE_EXP_FLAG_EXPORT_DMA_BUF", out);
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_TYPE_EXP_FLAG_USER_CREATED), "ZET_METRIC_GROUP_TYPE_EXP_FLAG_USER_CREATED", out);
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_TYPE_EXP_FLAG_OTHER), "ZET_METRIC_GROUP_TYPE_EXP_FLAG_OTHER", out);
    flags_append(bits, static_cast<uint64_t>(ZET_METRIC_GROUP_TYPE_EXP_FLAG_MARKER), "ZET_METRIC_GROUP_TYPE_EXP_FLAG_MARKER", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zet_metric_group_marker_exp_version_t value) {
    if (value == ZET_METRIC_GROUP_MARKER_EXP_VERSION_1_0) return "ZET_METRIC_GROUP_MARKER_EXP_VERSION_1_0";
    if (value == ZET_METRIC_GROUP_MARKER_EXP_VERSION_CURRENT) return "ZET_METRIC_GROUP_MARKER_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metrics_runtime_enable_disable_exp_version_t value) {
    if (value == ZET_METRICS_RUNTIME_ENABLE_DISABLE_EXP_VERSION_1_0) return "ZET_METRICS_RUNTIME_ENABLE_DISABLE_EXP_VERSION_1_0";
    if (value == ZET_METRICS_RUNTIME_ENABLE_DISABLE_EXP_VERSION_CURRENT) return "ZET_METRICS_RUNTIME_ENABLE_DISABLE_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zet_metric_source_id_exp_version_t value) {
    if (value == ZET_METRIC_SOURCE_ID_EXP_VERSION_1_0) return "ZET_METRIC_SOURCE_ID_EXP_VERSION_1_0";
    if (value == ZET_METRIC_SOURCE_ID_EXP_VERSION_CURRENT) return "ZET_METRIC_SOURCE_ID_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

// Struct to_string forward declarations (members and pNext chains may reference any struct)
inline std::string to_string(const zet_base_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_base_properties_t& desc);
inline std::string to_string(const zet_base_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_base_desc_t& desc);
inline std::string to_string(const zet_typed_value_t* desc, int depth = 0);
inline std::string to_string(const zet_typed_value_t& desc);
inline std::string to_string(const zet_device_debug_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_device_debug_properties_t& desc);
inline std::string to_string(const zet_debug_config_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_config_t& desc);
inline std::string to_string(const zet_debug_event_info_detached_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_event_info_detached_t& desc);
inline std::string to_string(const zet_debug_event_info_module_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_event_info_module_t& desc);
inline std::string to_string(const zet_debug_event_info_thread_stopped_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_event_info_thread_stopped_t& desc);
inline std::string to_string(const zet_debug_event_info_page_fault_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_event_info_page_fault_t& desc);
inline std::string to_string(const zet_debug_event_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_event_t& desc);
inline std::string to_string(const zet_debug_memory_space_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_memory_space_desc_t& desc);
inline std::string to_string(const zet_debug_regset_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_debug_regset_properties_t& desc);
inline std::string to_string(const zet_metric_group_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_group_properties_t& desc);
inline std::string to_string(const zet_metric_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_properties_t& desc);
inline std::string to_string(const zet_metric_streamer_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_streamer_desc_t& desc);
inline std::string to_string(const zet_metric_query_pool_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_query_pool_desc_t& desc);
inline std::string to_string(const zet_profile_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_profile_properties_t& desc);
inline std::string to_string(const zet_profile_free_register_token_t* desc, int depth = 0);
inline std::string to_string(const zet_profile_free_register_token_t& desc);
inline std::string to_string(const zet_profile_register_sequence_t* desc, int depth = 0);
inline std::string to_string(const zet_profile_register_sequence_t& desc);
inline std::string to_string(const zet_tracer_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_tracer_exp_desc_t& desc);
inline std::string to_string(const zet_metric_global_timestamps_resolution_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_global_timestamps_resolution_exp_t& desc);
inline std::string to_string(const zet_metric_calculate_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_calculate_exp_desc_t& desc);
inline std::string to_string(const zet_metric_programmable_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_programmable_exp_properties_t& desc);
inline std::string to_string(const zet_value_uint64_range_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_value_uint64_range_exp_t& desc);
inline std::string to_string(const zet_value_fp64_range_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_value_fp64_range_exp_t& desc);
inline std::string to_string(const zet_metric_programmable_param_info_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_programmable_param_info_exp_t& desc);
inline std::string to_string(const zet_metric_programmable_param_value_info_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_programmable_param_value_info_exp_t& desc);
inline std::string to_string(const zet_metric_programmable_param_value_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_programmable_param_value_exp_t& desc);
inline std::string to_string(const zet_metric_tracer_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_tracer_exp_desc_t& desc);
inline std::string to_string(const zet_metric_entry_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_entry_exp_t& desc);
inline std::string to_string(const zet_metric_group_type_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_group_type_exp_t& desc);
inline std::string to_string(const zet_export_dma_buf_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const zet_export_dma_buf_exp_properties_t& desc);
inline std::string to_string(const zet_metric_source_id_exp_t* desc, int depth = 0);
inline std::string to_string(const zet_metric_source_id_exp_t& desc);
inline std::string zet_pnext_to_string(const void* pNext, int depth);

// Struct to_string functions
inline std::string to_string(const zet_base_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_base_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_base_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_base_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_typed_value_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "type=" << to_string(desc->type);
    oss << ", value=" << to_string(&desc->value);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_typed_value_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_device_debug_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << zet_device_debug_property_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_device_debug_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_config_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "pid=" << to_string(desc->pid);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_config_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_event_info_detached_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "reason=" << to_string(desc->reason);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_event_info_detached_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_event_info_module_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "format=" << to_string(desc->format);
    oss << ", moduleBegin=" << to_string(desc->moduleBegin);
    oss << ", moduleEnd=" << to_string(desc->moduleEnd);
    oss << ", load=" << to_string(desc->load);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_event_info_module_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_event_info_thread_stopped_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "thread=" << to_string(&desc->thread);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_event_info_thread_stopped_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_event_info_page_fault_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "address=" << to_string(desc->address);
    oss << ", mask=" << to_string(desc->mask);
    oss << ", reason=" << to_string(desc->reason);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_event_info_page_fault_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_event_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "type=" << to_string(desc->type);
    oss << ", flags=" << zet_debug_event_flags_to_string(desc->flags);
    oss << ", info=" << to_string(&desc->info);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_event_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_memory_space_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", address=" << to_string(desc->address);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_memory_space_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_debug_regset_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", version=" << to_string(desc->version);
    oss << ", generalFlags=" << zet_debug_regset_flags_to_string(desc->generalFlags);
    oss << ", deviceFlags=" << to_string(desc->deviceFlags);
    oss << ", count=" << to_string(desc->count);
    oss << ", bitSize=" << to_string(desc->bitSize);
    oss << ", byteSize=" << to_string(desc->byteSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_debug_regset_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_group_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", name=" << to_string_chars(desc->name, ZET_MAX_METRIC_GROUP_NAME);
    oss << ", description=" << to_string_chars(desc->description, ZET_MAX_METRIC_GROUP_DESCRIPTION);
    oss << ", samplingType=" << zet_metric_group_sampling_type_flags_to_string(desc->samplingType);
    oss << ", domain=" << to_string(desc->domain);
    oss << ", metricCount=" << to_string(desc->metricCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_group_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", name=" << to_string_chars(desc->name, ZET_MAX_METRIC_NAME);
    oss << ", description=" << to_string_chars(desc->description, ZET_MAX_METRIC_DESCRIPTION);
    oss << ", component=" << to_string_chars(desc->component, ZET_MAX_METRIC_COMPONENT);
    oss << ", tierNumber=" << to_string(desc->tierNumber);
    oss << ", metricType=" << to_string(desc->metricType);
    oss << ", resultType=" << to_string(desc->resultType);
    oss << ", resultUnits=" << to_string_chars(desc->resultUnits, ZET_MAX_METRIC_RESULT_UNITS);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_streamer_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", notifyEveryNReports=" << to_string(desc->notifyEveryNReports);
    oss << ", samplingPeriod=" << to_string(desc->samplingPeriod);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_streamer_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_query_pool_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", count=" << to_string(desc->count);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_query_pool_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_profile_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << zet_profile_flags_to_string(desc->flags);
    oss << ", numTokens=" << to_string(desc->numTokens);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_profile_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_profile_free_register_token_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "type=" << to_string(desc->type);
    oss << ", size=" << to_string(desc->size);
    oss << ", count=" << to_string(desc->count);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_profile_free_register_token_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_profile_register_sequence_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "start=" << to_string(desc->start);
    oss << ", count=" << to_string(desc->count);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_profile_register_sequence_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_tracer_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", pUserData=" << to_string(desc->pUserData);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_tracer_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_global_timestamps_resolution_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", timerResolution=" << to_string(desc->timerResolution);
    oss << ", timestampValidBits=" << to_string(desc->timestampValidBits);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_global_timestamps_resolution_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_calculate_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", rawReportSkipCount=" << to_string(desc->rawReportSkipCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_calculate_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_programmable_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", name=" << to_string_chars(desc->name, ZET_MAX_METRIC_PROGRAMMABLE_NAME_EXP);
    oss << ", description=" << to_string_chars(desc->description, ZET_MAX_METRIC_PROGRAMMABLE_DESCRIPTION_EXP);
    oss << ", component=" << to_string_chars(desc->component, ZET_MAX_METRIC_PROGRAMMABLE_COMPONENT_EXP);
    oss << ", tierNumber=" << to_string(desc->tierNumber);
    oss << ", domain=" << to_string(desc->domain);
    oss << ", parameterCount=" << to_string(desc->parameterCount);
    oss << ", samplingType=" << zet_metric_group_sampling_type_flags_to_string(desc->samplingType);
    oss << ", sourceId=" << to_string(desc->sourceId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_programmable_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_value_uint64_range_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "ui64Min=" << to_string(desc->ui64Min);
    oss << ", ui64Max=" << to_string(desc->ui64Max);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_value_uint64_range_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_value_fp64_range_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "fp64Min=" << to_string(desc->fp64Min);
    oss << ", fp64Max=" << to_string(desc->fp64Max);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_value_fp64_range_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_programmable_param_info_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", name=" << to_string_chars(desc->name, ZET_MAX_METRIC_PROGRAMMABLE_PARAMETER_NAME_EXP);
    oss << ", valueInfoType=" << to_string(desc->valueInfoType);
    oss << ", defaultValue=" << to_string(&desc->defaultValue);
    oss << ", valueInfoCount=" << to_string(desc->valueInfoCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_programmable_param_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_programmable_param_value_info_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", valueInfo=" << to_string(&desc->valueInfo);
    oss << ", description=" << to_string_chars(desc->description, ZET_MAX_METRIC_PROGRAMMABLE_VALUE_DESCRIPTION_EXP);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_programmable_param_value_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_programmable_param_value_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "value=" << to_string(&desc->value);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_programmable_param_value_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_tracer_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", notifyEveryNBytes=" << to_string(desc->notifyEveryNBytes);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_tracer_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_entry_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "value=" << to_string(&desc->value);
    oss << ", timeStamp=" << to_string(desc->timeStamp);
    oss << ", metricIndex=" << to_string(desc->metricIndex);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_entry_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_group_type_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << zet_metric_group_type_exp_flags_to_string(desc->type);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_group_type_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_export_dma_buf_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", fd=" << to_string(desc->fd);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_export_dma_buf_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zet_metric_source_id_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zet_pnext_to_string(desc->pNext, depth);
    oss << ", sourceId=" << to_string(desc->sourceId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zet_metric_source_id_exp_t& desc) {
    return to_string(&desc);
}

// pNext chain: decode each element by its stype; unknown stypes print in hex and the walk continues
inline std::string zet_pnext_to_string(const void* pNext, int depth) {
    if (!pNext) return "nullptr";
    if (depth >= 32) return to_string(pNext) + " (chain too deep)";
    const auto* base = static_cast<const zet_base_desc_t*>(pNext);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_GROUP_PROPERTIES) return to_string(static_cast<const zet_metric_group_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_PROPERTIES) return to_string(static_cast<const zet_metric_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_STREAMER_DESC) return to_string(static_cast<const zet_metric_streamer_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_QUERY_POOL_DESC) return to_string(static_cast<const zet_metric_query_pool_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_PROFILE_PROPERTIES) return to_string(static_cast<const zet_profile_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_DEVICE_DEBUG_PROPERTIES) return to_string(static_cast<const zet_device_debug_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_DEBUG_MEMORY_SPACE_DESC) return to_string(static_cast<const zet_debug_memory_space_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_DEBUG_REGSET_PROPERTIES) return to_string(static_cast<const zet_debug_regset_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_GLOBAL_METRICS_TIMESTAMPS_EXP_PROPERTIES) return to_string(static_cast<const zet_metric_global_timestamps_resolution_exp_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_GLOBAL_TIMESTAMPS_RESOLUTION_EXP) return to_string(static_cast<const zet_metric_global_timestamps_resolution_exp_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_TRACER_EXP_DESC) return to_string(static_cast<const zet_tracer_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRICS_CALCULATE_EXP_DESC) return to_string(static_cast<const zet_metric_calculate_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_CALCULATE_EXP_DESC) return to_string(static_cast<const zet_metric_calculate_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_EXP_PROPERTIES) return to_string(static_cast<const zet_metric_programmable_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_PARAM_INFO_EXP) return to_string(static_cast<const zet_metric_programmable_param_info_exp_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_PROGRAMMABLE_PARAM_VALUE_INFO_EXP) return to_string(static_cast<const zet_metric_programmable_param_value_info_exp_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_GROUP_TYPE_EXP) return to_string(static_cast<const zet_metric_group_type_exp_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_EXPORT_DMA_EXP_PROPERTIES) return to_string(static_cast<const zet_export_dma_buf_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_TRACER_EXP_DESC) return to_string(static_cast<const zet_metric_tracer_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZET_STRUCTURE_TYPE_METRIC_SOURCE_ID_EXP) return to_string(static_cast<const zet_metric_source_id_exp_t*>(pNext), depth + 1);
    return "{stype=" + to_string(base->stype) + ", pNext=" + zet_pnext_to_string(base->pNext, depth + 1) + "}";
}

} // namespace loader

#endif // _ZET_TO_STRING_H
