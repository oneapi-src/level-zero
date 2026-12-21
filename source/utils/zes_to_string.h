/*
 * ***THIS FILE IS GENERATED. ***
 * See to_string.h.mako for modifications
 *
 * Copyright (C) 2025-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file zes_to_string.h
 * 
 * to_string functions for Level Zero types
 */

#ifndef _ZES_TO_STRING_H
#define _ZES_TO_STRING_H

#include "zes_api.h"
#include <cctype>
#include <cstdint>
#include <string>
#include <sstream>
#include <iomanip>

// Include ze_to_string.h for common definitions
#include "ze_to_string.h"

namespace loader {
// Enum to_string functions; flags are plain integer typedefs, so they get named functions
inline std::string to_string(zes_structure_type_t value) {
    if (value == ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_PCI_PROPERTIES) return "ZES_STRUCTURE_TYPE_PCI_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_PCI_BAR_PROPERTIES) return "ZES_STRUCTURE_TYPE_PCI_BAR_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DIAG_PROPERTIES) return "ZES_STRUCTURE_TYPE_DIAG_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_ENGINE_PROPERTIES) return "ZES_STRUCTURE_TYPE_ENGINE_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_FABRIC_PORT_PROPERTIES) return "ZES_STRUCTURE_TYPE_FABRIC_PORT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_FAN_PROPERTIES) return "ZES_STRUCTURE_TYPE_FAN_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_FIRMWARE_PROPERTIES) return "ZES_STRUCTURE_TYPE_FIRMWARE_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_FREQ_PROPERTIES) return "ZES_STRUCTURE_TYPE_FREQ_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_LED_PROPERTIES) return "ZES_STRUCTURE_TYPE_LED_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_MEM_PROPERTIES) return "ZES_STRUCTURE_TYPE_MEM_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_PERF_PROPERTIES) return "ZES_STRUCTURE_TYPE_PERF_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_POWER_PROPERTIES) return "ZES_STRUCTURE_TYPE_POWER_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_PSU_PROPERTIES) return "ZES_STRUCTURE_TYPE_PSU_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_RAS_PROPERTIES) return "ZES_STRUCTURE_TYPE_RAS_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_SCHED_PROPERTIES) return "ZES_STRUCTURE_TYPE_SCHED_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_SCHED_TIMEOUT_PROPERTIES) return "ZES_STRUCTURE_TYPE_SCHED_TIMEOUT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_SCHED_TIMESLICE_PROPERTIES) return "ZES_STRUCTURE_TYPE_SCHED_TIMESLICE_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_STANDBY_PROPERTIES) return "ZES_STRUCTURE_TYPE_STANDBY_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_TEMP_PROPERTIES) return "ZES_STRUCTURE_TYPE_TEMP_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_STATE) return "ZES_STRUCTURE_TYPE_DEVICE_STATE";
    if (value == ZES_STRUCTURE_TYPE_PROCESS_STATE) return "ZES_STRUCTURE_TYPE_PROCESS_STATE";
    if (value == ZES_STRUCTURE_TYPE_PCI_STATE) return "ZES_STRUCTURE_TYPE_PCI_STATE";
    if (value == ZES_STRUCTURE_TYPE_FABRIC_PORT_CONFIG) return "ZES_STRUCTURE_TYPE_FABRIC_PORT_CONFIG";
    if (value == ZES_STRUCTURE_TYPE_FABRIC_PORT_STATE) return "ZES_STRUCTURE_TYPE_FABRIC_PORT_STATE";
    if (value == ZES_STRUCTURE_TYPE_FAN_CONFIG) return "ZES_STRUCTURE_TYPE_FAN_CONFIG";
    if (value == ZES_STRUCTURE_TYPE_FREQ_STATE) return "ZES_STRUCTURE_TYPE_FREQ_STATE";
    if (value == ZES_STRUCTURE_TYPE_OC_CAPABILITIES) return "ZES_STRUCTURE_TYPE_OC_CAPABILITIES";
    if (value == ZES_STRUCTURE_TYPE_LED_STATE) return "ZES_STRUCTURE_TYPE_LED_STATE";
    if (value == ZES_STRUCTURE_TYPE_MEM_STATE) return "ZES_STRUCTURE_TYPE_MEM_STATE";
    if (value == ZES_STRUCTURE_TYPE_PSU_STATE) return "ZES_STRUCTURE_TYPE_PSU_STATE";
    if (value == ZES_STRUCTURE_TYPE_BASE_STATE) return "ZES_STRUCTURE_TYPE_BASE_STATE";
    if (value == ZES_STRUCTURE_TYPE_RAS_CONFIG) return "ZES_STRUCTURE_TYPE_RAS_CONFIG";
    if (value == ZES_STRUCTURE_TYPE_RAS_STATE) return "ZES_STRUCTURE_TYPE_RAS_STATE";
    if (value == ZES_STRUCTURE_TYPE_TEMP_CONFIG) return "ZES_STRUCTURE_TYPE_TEMP_CONFIG";
    if (value == ZES_STRUCTURE_TYPE_PCI_BAR_PROPERTIES_1_2) return "ZES_STRUCTURE_TYPE_PCI_BAR_PROPERTIES_1_2";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_ECC_DESC) return "ZES_STRUCTURE_TYPE_DEVICE_ECC_DESC";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_ECC_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_ECC_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_POWER_LIMIT_EXT_DESC) return "ZES_STRUCTURE_TYPE_POWER_LIMIT_EXT_DESC";
    if (value == ZES_STRUCTURE_TYPE_POWER_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_POWER_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_OVERCLOCK_PROPERTIES) return "ZES_STRUCTURE_TYPE_OVERCLOCK_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_FABRIC_PORT_ERROR_COUNTERS) return "ZES_STRUCTURE_TYPE_FABRIC_PORT_ERROR_COUNTERS";
    if (value == ZES_STRUCTURE_TYPE_ENGINE_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_ENGINE_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_RESET_PROPERTIES) return "ZES_STRUCTURE_TYPE_RESET_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_UUID) return "ZES_STRUCTURE_TYPE_DEVICE_UUID";
    if (value == ZES_STRUCTURE_TYPE_DRIVER_PROPERTIES) return "ZES_STRUCTURE_TYPE_DRIVER_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_SAMPLE_PROPERTIES) return "ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_SAMPLE_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_SAMPLE_RESULT) return "ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_SAMPLE_RESULT";
    if (value == ZES_STRUCTURE_TYPE_POWER_DOMAIN_EXP_PROPERTIES) return "ZES_STRUCTURE_TYPE_POWER_DOMAIN_EXP_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_COUNTER_BITS_EXP_PROPERTIES) return "ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_COUNTER_BITS_EXP_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_STATE_EXP) return "ZES_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_STATE_EXP";
    if (value == ZES_STRUCTURE_TYPE_SUBDEVICE_EXP_PROPERTIES) return "ZES_STRUCTURE_TYPE_SUBDEVICE_EXP_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_VF_EXP_PROPERTIES) return "ZES_STRUCTURE_TYPE_VF_EXP_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP) return "ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP";
    if (value == ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP) return "ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP";
    if (value == ZES_STRUCTURE_TYPE_VF_EXP_CAPABILITIES) return "ZES_STRUCTURE_TYPE_VF_EXP_CAPABILITIES";
    if (value == ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP2) return "ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP2";
    if (value == ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP2) return "ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP2";
    if (value == ZES_STRUCTURE_TYPE_VF_EXP2_CAPABILITIES) return "ZES_STRUCTURE_TYPE_VF_EXP2_CAPABILITIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_ECC_DEFAULT_PROPERTIES_EXT) return "ZES_STRUCTURE_TYPE_DEVICE_ECC_DEFAULT_PROPERTIES_EXT";
    if (value == ZES_STRUCTURE_TYPE_PCI_LINK_SPEED_DOWNGRADE_EXT_STATE) return "ZES_STRUCTURE_TYPE_PCI_LINK_SPEED_DOWNGRADE_EXT_STATE";
    if (value == ZES_STRUCTURE_TYPE_PCI_LINK_SPEED_DOWNGRADE_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_PCI_LINK_SPEED_DOWNGRADE_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_RAS_STATE_EXP2) return "ZES_STRUCTURE_TYPE_RAS_STATE_EXP2";
    if (value == ZES_STRUCTURE_TYPE_RAS_CONFIG_EXP) return "ZES_STRUCTURE_TYPE_RAS_CONFIG_EXP";
    if (value == ZES_STRUCTURE_TYPE_OEM_SERIAL_ID_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_OEM_SERIAL_ID_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_EXT_STATE) return "ZES_STRUCTURE_TYPE_DEVICE_EXT_STATE";
    if (value == ZES_STRUCTURE_TYPE_MEMORY_VENDOR_INFO_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_MEMORY_VENDOR_INFO_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_INFO_LOG_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_INFO_LOG_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_INFO_LOG_INSTANCE_EXT_DESC) return "ZES_STRUCTURE_TYPE_INFO_LOG_INSTANCE_EXT_DESC";
    if (value == ZES_STRUCTURE_TYPE_INFO_LOG_METADATA_EXT) return "ZES_STRUCTURE_TYPE_INFO_LOG_METADATA_EXT";
    if (value == ZES_STRUCTURE_TYPE_INFO_LOG_READ_STATUS_EXT) return "ZES_STRUCTURE_TYPE_INFO_LOG_READ_STATUS_EXT";
    if (value == ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES) return "ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DRIVER_PCI_DEVICE_PROPERTIES) return "ZES_STRUCTURE_TYPE_DRIVER_PCI_DEVICE_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_INDEX_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_INDEX_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_GPU_TOPOLOGY_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_GPU_TOPOLOGY_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_SOC_UID_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_SOC_UID_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_INFO_LOG_DECODABLE_FIELD_INFO_EXT) return "ZES_STRUCTURE_TYPE_INFO_LOG_DECODABLE_FIELD_INFO_EXT";
    if (value == ZES_STRUCTURE_TYPE_PCI_CONFIG_EXT_STATE) return "ZES_STRUCTURE_TYPE_PCI_CONFIG_EXT_STATE";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_PAGE_INFO_EXT) return "ZES_STRUCTURE_TYPE_DEVICE_PAGE_INFO_EXT";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_PAGE_OFFLINE_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_DEVICE_PAGE_OFFLINE_EXT_PROPERTIES";
    if (value == ZES_STRUCTURE_TYPE_MEM_HOST_VISIBLE_EXT_STATE) return "ZES_STRUCTURE_TYPE_MEM_HOST_VISIBLE_EXT_STATE";
    if (value == ZES_STRUCTURE_TYPE_DEVICE_POWER_EVENT_REASON_EXT) return "ZES_STRUCTURE_TYPE_DEVICE_POWER_EVENT_REASON_EXT";
    if (value == ZES_STRUCTURE_TYPE_MEM_CRITICAL_TEMP_EXT_PROPERTIES) return "ZES_STRUCTURE_TYPE_MEM_CRITICAL_TEMP_EXT_PROPERTIES";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_init_flags_to_string(zes_init_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_INIT_FLAG_GPU_ONLY), "ZES_INIT_FLAG_GPU_ONLY", out);
    flags_append(bits, static_cast<uint64_t>(ZES_INIT_FLAG_VPU_ONLY), "ZES_INIT_FLAG_VPU_ONLY", out);
    flags_append(bits, static_cast<uint64_t>(ZES_INIT_FLAG_NO_DEVICES), "ZES_INIT_FLAG_NO_DEVICES", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_api_version_t value) {
    if (value == ZES_API_VERSION_1_0) return "ZES_API_VERSION_1_0";
    if (value == ZES_API_VERSION_1_1) return "ZES_API_VERSION_1_1";
    if (value == ZES_API_VERSION_1_2) return "ZES_API_VERSION_1_2";
    if (value == ZES_API_VERSION_1_3) return "ZES_API_VERSION_1_3";
    if (value == ZES_API_VERSION_1_4) return "ZES_API_VERSION_1_4";
    if (value == ZES_API_VERSION_1_5) return "ZES_API_VERSION_1_5";
    if (value == ZES_API_VERSION_1_6) return "ZES_API_VERSION_1_6";
    if (value == ZES_API_VERSION_1_7) return "ZES_API_VERSION_1_7";
    if (value == ZES_API_VERSION_1_8) return "ZES_API_VERSION_1_8";
    if (value == ZES_API_VERSION_1_9) return "ZES_API_VERSION_1_9";
    if (value == ZES_API_VERSION_1_10) return "ZES_API_VERSION_1_10";
    if (value == ZES_API_VERSION_1_11) return "ZES_API_VERSION_1_11";
    if (value == ZES_API_VERSION_1_12) return "ZES_API_VERSION_1_12";
    if (value == ZES_API_VERSION_1_13) return "ZES_API_VERSION_1_13";
    if (value == ZES_API_VERSION_1_14) return "ZES_API_VERSION_1_14";
    if (value == ZES_API_VERSION_1_15) return "ZES_API_VERSION_1_15";
    if (value == ZES_API_VERSION_1_16) return "ZES_API_VERSION_1_16";
    if (value == ZES_API_VERSION_1_17) return "ZES_API_VERSION_1_17";
    if (value == ZES_API_VERSION_1_18) return "ZES_API_VERSION_1_18";
    if (value == ZES_API_VERSION_1_19) return "ZES_API_VERSION_1_19";
    if (value == ZES_API_VERSION_1_20) return "ZES_API_VERSION_1_20";
    if (value == ZES_API_VERSION_1_21) return "ZES_API_VERSION_1_21";
    if (value == ZES_API_VERSION_1_22) return "ZES_API_VERSION_1_22";
    if (value == ZES_API_VERSION_CURRENT) return "ZES_API_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_engine_type_flags_to_string(zes_engine_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_ENGINE_TYPE_FLAG_OTHER), "ZES_ENGINE_TYPE_FLAG_OTHER", out);
    flags_append(bits, static_cast<uint64_t>(ZES_ENGINE_TYPE_FLAG_COMPUTE), "ZES_ENGINE_TYPE_FLAG_COMPUTE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_ENGINE_TYPE_FLAG_3D), "ZES_ENGINE_TYPE_FLAG_3D", out);
    flags_append(bits, static_cast<uint64_t>(ZES_ENGINE_TYPE_FLAG_MEDIA), "ZES_ENGINE_TYPE_FLAG_MEDIA", out);
    flags_append(bits, static_cast<uint64_t>(ZES_ENGINE_TYPE_FLAG_DMA), "ZES_ENGINE_TYPE_FLAG_DMA", out);
    flags_append(bits, static_cast<uint64_t>(ZES_ENGINE_TYPE_FLAG_RENDER), "ZES_ENGINE_TYPE_FLAG_RENDER", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_repair_status_t value) {
    if (value == ZES_REPAIR_STATUS_UNSUPPORTED) return "ZES_REPAIR_STATUS_UNSUPPORTED";
    if (value == ZES_REPAIR_STATUS_NOT_PERFORMED) return "ZES_REPAIR_STATUS_NOT_PERFORMED";
    if (value == ZES_REPAIR_STATUS_PERFORMED) return "ZES_REPAIR_STATUS_PERFORMED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_reset_reason_flags_to_string(zes_reset_reason_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_RESET_REASON_FLAG_WEDGED), "ZES_RESET_REASON_FLAG_WEDGED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_RESET_REASON_FLAG_REPAIR), "ZES_RESET_REASON_FLAG_REPAIR", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_reset_type_t value) {
    if (value == ZES_RESET_TYPE_WARM) return "ZES_RESET_TYPE_WARM";
    if (value == ZES_RESET_TYPE_COLD) return "ZES_RESET_TYPE_COLD";
    if (value == ZES_RESET_TYPE_FLR) return "ZES_RESET_TYPE_FLR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_type_t value) {
    if (value == ZES_DEVICE_TYPE_GPU) return "ZES_DEVICE_TYPE_GPU";
    if (value == ZES_DEVICE_TYPE_CPU) return "ZES_DEVICE_TYPE_CPU";
    if (value == ZES_DEVICE_TYPE_FPGA) return "ZES_DEVICE_TYPE_FPGA";
    if (value == ZES_DEVICE_TYPE_MCA) return "ZES_DEVICE_TYPE_MCA";
    if (value == ZES_DEVICE_TYPE_VPU) return "ZES_DEVICE_TYPE_VPU";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_device_property_flags_to_string(zes_device_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_PROPERTY_FLAG_INTEGRATED), "ZES_DEVICE_PROPERTY_FLAG_INTEGRATED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_PROPERTY_FLAG_SUBDEVICE), "ZES_DEVICE_PROPERTY_FLAG_SUBDEVICE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_PROPERTY_FLAG_ECC), "ZES_DEVICE_PROPERTY_FLAG_ECC", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_PROPERTY_FLAG_ONDEMANDPAGING), "ZES_DEVICE_PROPERTY_FLAG_ONDEMANDPAGING", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_device_index_ext_version_t value) {
    if (value == ZES_DEVICE_INDEX_EXT_VERSION_1_0) return "ZES_DEVICE_INDEX_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_INDEX_EXT_VERSION_CURRENT) return "ZES_DEVICE_INDEX_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_pci_link_status_t value) {
    if (value == ZES_PCI_LINK_STATUS_UNKNOWN) return "ZES_PCI_LINK_STATUS_UNKNOWN";
    if (value == ZES_PCI_LINK_STATUS_GOOD) return "ZES_PCI_LINK_STATUS_GOOD";
    if (value == ZES_PCI_LINK_STATUS_QUALITY_ISSUES) return "ZES_PCI_LINK_STATUS_QUALITY_ISSUES";
    if (value == ZES_PCI_LINK_STATUS_STABILITY_ISSUES) return "ZES_PCI_LINK_STATUS_STABILITY_ISSUES";
    if (value == ZES_PCI_LINK_STATUS_LINK_ERROR) return "ZES_PCI_LINK_STATUS_LINK_ERROR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_pci_link_qual_issue_flags_to_string(zes_pci_link_qual_issue_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_QUAL_ISSUE_FLAG_REPLAYS), "ZES_PCI_LINK_QUAL_ISSUE_FLAG_REPLAYS", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_QUAL_ISSUE_FLAG_SPEED), "ZES_PCI_LINK_QUAL_ISSUE_FLAG_SPEED", out);
    return flags_finish(bits, out);
}

inline std::string zes_pci_link_stab_issue_flags_to_string(zes_pci_link_stab_issue_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_STAB_ISSUE_FLAG_RETRAINING), "ZES_PCI_LINK_STAB_ISSUE_FLAG_RETRAINING", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_pci_bar_type_t value) {
    if (value == ZES_PCI_BAR_TYPE_MMIO) return "ZES_PCI_BAR_TYPE_MMIO";
    if (value == ZES_PCI_BAR_TYPE_ROM) return "ZES_PCI_BAR_TYPE_ROM";
    if (value == ZES_PCI_BAR_TYPE_MEM) return "ZES_PCI_BAR_TYPE_MEM";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_overclock_domain_t value) {
    if (value == ZES_OVERCLOCK_DOMAIN_CARD) return "ZES_OVERCLOCK_DOMAIN_CARD";
    if (value == ZES_OVERCLOCK_DOMAIN_PACKAGE) return "ZES_OVERCLOCK_DOMAIN_PACKAGE";
    if (value == ZES_OVERCLOCK_DOMAIN_GPU_ALL) return "ZES_OVERCLOCK_DOMAIN_GPU_ALL";
    if (value == ZES_OVERCLOCK_DOMAIN_GPU_RENDER_COMPUTE) return "ZES_OVERCLOCK_DOMAIN_GPU_RENDER_COMPUTE";
    if (value == ZES_OVERCLOCK_DOMAIN_GPU_RENDER) return "ZES_OVERCLOCK_DOMAIN_GPU_RENDER";
    if (value == ZES_OVERCLOCK_DOMAIN_GPU_COMPUTE) return "ZES_OVERCLOCK_DOMAIN_GPU_COMPUTE";
    if (value == ZES_OVERCLOCK_DOMAIN_GPU_MEDIA) return "ZES_OVERCLOCK_DOMAIN_GPU_MEDIA";
    if (value == ZES_OVERCLOCK_DOMAIN_VRAM) return "ZES_OVERCLOCK_DOMAIN_VRAM";
    if (value == ZES_OVERCLOCK_DOMAIN_ADM) return "ZES_OVERCLOCK_DOMAIN_ADM";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_overclock_control_t value) {
    if (value == ZES_OVERCLOCK_CONTROL_VF) return "ZES_OVERCLOCK_CONTROL_VF";
    if (value == ZES_OVERCLOCK_CONTROL_FREQ_OFFSET) return "ZES_OVERCLOCK_CONTROL_FREQ_OFFSET";
    if (value == ZES_OVERCLOCK_CONTROL_VMAX_OFFSET) return "ZES_OVERCLOCK_CONTROL_VMAX_OFFSET";
    if (value == ZES_OVERCLOCK_CONTROL_FREQ) return "ZES_OVERCLOCK_CONTROL_FREQ";
    if (value == ZES_OVERCLOCK_CONTROL_VOLT_LIMIT) return "ZES_OVERCLOCK_CONTROL_VOLT_LIMIT";
    if (value == ZES_OVERCLOCK_CONTROL_POWER_SUSTAINED_LIMIT) return "ZES_OVERCLOCK_CONTROL_POWER_SUSTAINED_LIMIT";
    if (value == ZES_OVERCLOCK_CONTROL_POWER_BURST_LIMIT) return "ZES_OVERCLOCK_CONTROL_POWER_BURST_LIMIT";
    if (value == ZES_OVERCLOCK_CONTROL_POWER_PEAK_LIMIT) return "ZES_OVERCLOCK_CONTROL_POWER_PEAK_LIMIT";
    if (value == ZES_OVERCLOCK_CONTROL_ICCMAX_LIMIT) return "ZES_OVERCLOCK_CONTROL_ICCMAX_LIMIT";
    if (value == ZES_OVERCLOCK_CONTROL_TEMP_LIMIT) return "ZES_OVERCLOCK_CONTROL_TEMP_LIMIT";
    if (value == ZES_OVERCLOCK_CONTROL_ITD_DISABLE) return "ZES_OVERCLOCK_CONTROL_ITD_DISABLE";
    if (value == ZES_OVERCLOCK_CONTROL_ACM_DISABLE) return "ZES_OVERCLOCK_CONTROL_ACM_DISABLE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_overclock_mode_t value) {
    if (value == ZES_OVERCLOCK_MODE_MODE_OFF) return "ZES_OVERCLOCK_MODE_MODE_OFF";
    if (value == ZES_OVERCLOCK_MODE_MODE_STOCK) return "ZES_OVERCLOCK_MODE_MODE_STOCK";
    if (value == ZES_OVERCLOCK_MODE_MODE_ON) return "ZES_OVERCLOCK_MODE_MODE_ON";
    if (value == ZES_OVERCLOCK_MODE_MODE_UNAVAILABLE) return "ZES_OVERCLOCK_MODE_MODE_UNAVAILABLE";
    if (value == ZES_OVERCLOCK_MODE_MODE_DISABLED) return "ZES_OVERCLOCK_MODE_MODE_DISABLED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_control_state_t value) {
    if (value == ZES_CONTROL_STATE_STATE_UNSET) return "ZES_CONTROL_STATE_STATE_UNSET";
    if (value == ZES_CONTROL_STATE_STATE_ACTIVE) return "ZES_CONTROL_STATE_STATE_ACTIVE";
    if (value == ZES_CONTROL_STATE_STATE_DISABLED) return "ZES_CONTROL_STATE_STATE_DISABLED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_pending_action_t value) {
    if (value == ZES_PENDING_ACTION_PENDING_NONE) return "ZES_PENDING_ACTION_PENDING_NONE";
    if (value == ZES_PENDING_ACTION_PENDING_IMMINENT) return "ZES_PENDING_ACTION_PENDING_IMMINENT";
    if (value == ZES_PENDING_ACTION_PENDING_COLD_RESET) return "ZES_PENDING_ACTION_PENDING_COLD_RESET";
    if (value == ZES_PENDING_ACTION_PENDING_WARM_RESET) return "ZES_PENDING_ACTION_PENDING_WARM_RESET";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_vf_program_type_t value) {
    if (value == ZES_VF_PROGRAM_TYPE_VF_ARBITRARY) return "ZES_VF_PROGRAM_TYPE_VF_ARBITRARY";
    if (value == ZES_VF_PROGRAM_TYPE_VF_FREQ_FIXED) return "ZES_VF_PROGRAM_TYPE_VF_FREQ_FIXED";
    if (value == ZES_VF_PROGRAM_TYPE_VF_VOLT_FIXED) return "ZES_VF_PROGRAM_TYPE_VF_VOLT_FIXED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_vf_type_t value) {
    if (value == ZES_VF_TYPE_VOLT) return "ZES_VF_TYPE_VOLT";
    if (value == ZES_VF_TYPE_FREQ) return "ZES_VF_TYPE_FREQ";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_vf_array_type_t value) {
    if (value == ZES_VF_ARRAY_TYPE_USER_VF_ARRAY) return "ZES_VF_ARRAY_TYPE_USER_VF_ARRAY";
    if (value == ZES_VF_ARRAY_TYPE_DEFAULT_VF_ARRAY) return "ZES_VF_ARRAY_TYPE_DEFAULT_VF_ARRAY";
    if (value == ZES_VF_ARRAY_TYPE_LIVE_VF_ARRAY) return "ZES_VF_ARRAY_TYPE_LIVE_VF_ARRAY";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_diag_result_t value) {
    if (value == ZES_DIAG_RESULT_NO_ERRORS) return "ZES_DIAG_RESULT_NO_ERRORS";
    if (value == ZES_DIAG_RESULT_ABORT) return "ZES_DIAG_RESULT_ABORT";
    if (value == ZES_DIAG_RESULT_FAIL_CANT_REPAIR) return "ZES_DIAG_RESULT_FAIL_CANT_REPAIR";
    if (value == ZES_DIAG_RESULT_REBOOT_FOR_REPAIR) return "ZES_DIAG_RESULT_REBOOT_FOR_REPAIR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_ecc_state_t value) {
    if (value == ZES_DEVICE_ECC_STATE_UNAVAILABLE) return "ZES_DEVICE_ECC_STATE_UNAVAILABLE";
    if (value == ZES_DEVICE_ECC_STATE_ENABLED) return "ZES_DEVICE_ECC_STATE_ENABLED";
    if (value == ZES_DEVICE_ECC_STATE_DISABLED) return "ZES_DEVICE_ECC_STATE_DISABLED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_action_t value) {
    if (value == ZES_DEVICE_ACTION_NONE) return "ZES_DEVICE_ACTION_NONE";
    if (value == ZES_DEVICE_ACTION_WARM_CARD_RESET) return "ZES_DEVICE_ACTION_WARM_CARD_RESET";
    if (value == ZES_DEVICE_ACTION_COLD_CARD_RESET) return "ZES_DEVICE_ACTION_COLD_CARD_RESET";
    if (value == ZES_DEVICE_ACTION_COLD_SYSTEM_REBOOT) return "ZES_DEVICE_ACTION_COLD_SYSTEM_REBOOT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_engine_group_t value) {
    if (value == ZES_ENGINE_GROUP_ALL) return "ZES_ENGINE_GROUP_ALL";
    if (value == ZES_ENGINE_GROUP_COMPUTE_ALL) return "ZES_ENGINE_GROUP_COMPUTE_ALL";
    if (value == ZES_ENGINE_GROUP_MEDIA_ALL) return "ZES_ENGINE_GROUP_MEDIA_ALL";
    if (value == ZES_ENGINE_GROUP_COPY_ALL) return "ZES_ENGINE_GROUP_COPY_ALL";
    if (value == ZES_ENGINE_GROUP_COMPUTE_SINGLE) return "ZES_ENGINE_GROUP_COMPUTE_SINGLE";
    if (value == ZES_ENGINE_GROUP_RENDER_SINGLE) return "ZES_ENGINE_GROUP_RENDER_SINGLE";
    if (value == ZES_ENGINE_GROUP_MEDIA_DECODE_SINGLE) return "ZES_ENGINE_GROUP_MEDIA_DECODE_SINGLE";
    if (value == ZES_ENGINE_GROUP_MEDIA_ENCODE_SINGLE) return "ZES_ENGINE_GROUP_MEDIA_ENCODE_SINGLE";
    if (value == ZES_ENGINE_GROUP_COPY_SINGLE) return "ZES_ENGINE_GROUP_COPY_SINGLE";
    if (value == ZES_ENGINE_GROUP_MEDIA_ENHANCEMENT_SINGLE) return "ZES_ENGINE_GROUP_MEDIA_ENHANCEMENT_SINGLE";
    if (value == ZES_ENGINE_GROUP_3D_SINGLE) return "ZES_ENGINE_GROUP_3D_SINGLE";
    if (value == ZES_ENGINE_GROUP_3D_RENDER_COMPUTE_ALL) return "ZES_ENGINE_GROUP_3D_RENDER_COMPUTE_ALL";
    if (value == ZES_ENGINE_GROUP_RENDER_ALL) return "ZES_ENGINE_GROUP_RENDER_ALL";
    if (value == ZES_ENGINE_GROUP_3D_ALL) return "ZES_ENGINE_GROUP_3D_ALL";
    if (value == ZES_ENGINE_GROUP_MEDIA_CODEC_SINGLE) return "ZES_ENGINE_GROUP_MEDIA_CODEC_SINGLE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_event_type_flags_to_string(zes_event_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_DEVICE_DETACH), "ZES_EVENT_TYPE_FLAG_DEVICE_DETACH", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_DEVICE_ATTACH), "ZES_EVENT_TYPE_FLAG_DEVICE_ATTACH", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_ENTER), "ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_ENTER", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_EXIT), "ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_EXIT", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_FREQ_THROTTLED), "ZES_EVENT_TYPE_FLAG_FREQ_THROTTLED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_ENERGY_THRESHOLD_CROSSED), "ZES_EVENT_TYPE_FLAG_ENERGY_THRESHOLD_CROSSED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_TEMP_CRITICAL), "ZES_EVENT_TYPE_FLAG_TEMP_CRITICAL", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD1), "ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD1", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD2), "ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD2", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_MEM_HEALTH), "ZES_EVENT_TYPE_FLAG_MEM_HEALTH", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_FABRIC_PORT_HEALTH), "ZES_EVENT_TYPE_FLAG_FABRIC_PORT_HEALTH", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_PCI_LINK_HEALTH), "ZES_EVENT_TYPE_FLAG_PCI_LINK_HEALTH", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_RAS_CORRECTABLE_ERRORS), "ZES_EVENT_TYPE_FLAG_RAS_CORRECTABLE_ERRORS", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_RAS_UNCORRECTABLE_ERRORS), "ZES_EVENT_TYPE_FLAG_RAS_UNCORRECTABLE_ERRORS", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_DEVICE_RESET_REQUIRED), "ZES_EVENT_TYPE_FLAG_DEVICE_RESET_REQUIRED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_SURVIVABILITY_MODE_DETECTED), "ZES_EVENT_TYPE_FLAG_SURVIVABILITY_MODE_DETECTED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT), "ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT", out);
    flags_append(bits, static_cast<uint64_t>(ZES_EVENT_TYPE_FLAG_DEVICE_POWER_EVENT_PENDING_EXT), "ZES_EVENT_TYPE_FLAG_DEVICE_POWER_EVENT_PENDING_EXT", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_fabric_port_status_t value) {
    if (value == ZES_FABRIC_PORT_STATUS_UNKNOWN) return "ZES_FABRIC_PORT_STATUS_UNKNOWN";
    if (value == ZES_FABRIC_PORT_STATUS_HEALTHY) return "ZES_FABRIC_PORT_STATUS_HEALTHY";
    if (value == ZES_FABRIC_PORT_STATUS_DEGRADED) return "ZES_FABRIC_PORT_STATUS_DEGRADED";
    if (value == ZES_FABRIC_PORT_STATUS_FAILED) return "ZES_FABRIC_PORT_STATUS_FAILED";
    if (value == ZES_FABRIC_PORT_STATUS_DISABLED) return "ZES_FABRIC_PORT_STATUS_DISABLED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_fabric_port_qual_issue_flags_to_string(zes_fabric_port_qual_issue_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_FABRIC_PORT_QUAL_ISSUE_FLAG_LINK_ERRORS), "ZES_FABRIC_PORT_QUAL_ISSUE_FLAG_LINK_ERRORS", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FABRIC_PORT_QUAL_ISSUE_FLAG_SPEED), "ZES_FABRIC_PORT_QUAL_ISSUE_FLAG_SPEED", out);
    return flags_finish(bits, out);
}

inline std::string zes_fabric_port_failure_flags_to_string(zes_fabric_port_failure_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_FABRIC_PORT_FAILURE_FLAG_FAILED), "ZES_FABRIC_PORT_FAILURE_FLAG_FAILED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FABRIC_PORT_FAILURE_FLAG_TRAINING_TIMEOUT), "ZES_FABRIC_PORT_FAILURE_FLAG_TRAINING_TIMEOUT", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FABRIC_PORT_FAILURE_FLAG_FLAPPING), "ZES_FABRIC_PORT_FAILURE_FLAG_FLAPPING", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_fan_speed_mode_t value) {
    if (value == ZES_FAN_SPEED_MODE_DEFAULT) return "ZES_FAN_SPEED_MODE_DEFAULT";
    if (value == ZES_FAN_SPEED_MODE_FIXED) return "ZES_FAN_SPEED_MODE_FIXED";
    if (value == ZES_FAN_SPEED_MODE_TABLE) return "ZES_FAN_SPEED_MODE_TABLE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_fan_speed_units_t value) {
    if (value == ZES_FAN_SPEED_UNITS_RPM) return "ZES_FAN_SPEED_UNITS_RPM";
    if (value == ZES_FAN_SPEED_UNITS_PERCENT) return "ZES_FAN_SPEED_UNITS_PERCENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_freq_domain_t value) {
    if (value == ZES_FREQ_DOMAIN_GPU) return "ZES_FREQ_DOMAIN_GPU";
    if (value == ZES_FREQ_DOMAIN_MEMORY) return "ZES_FREQ_DOMAIN_MEMORY";
    if (value == ZES_FREQ_DOMAIN_MEDIA) return "ZES_FREQ_DOMAIN_MEDIA";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_freq_throttle_reason_flags_to_string(zes_freq_throttle_reason_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_AVE_PWR_CAP), "ZES_FREQ_THROTTLE_REASON_FLAG_AVE_PWR_CAP", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_BURST_PWR_CAP), "ZES_FREQ_THROTTLE_REASON_FLAG_BURST_PWR_CAP", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_CURRENT_LIMIT), "ZES_FREQ_THROTTLE_REASON_FLAG_CURRENT_LIMIT", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL_LIMIT), "ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL_LIMIT", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_PSU_ALERT), "ZES_FREQ_THROTTLE_REASON_FLAG_PSU_ALERT", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_SW_RANGE), "ZES_FREQ_THROTTLE_REASON_FLAG_SW_RANGE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_HW_RANGE), "ZES_FREQ_THROTTLE_REASON_FLAG_HW_RANGE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_VOLTAGE), "ZES_FREQ_THROTTLE_REASON_FLAG_VOLTAGE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL), "ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL", out);
    flags_append(bits, static_cast<uint64_t>(ZES_FREQ_THROTTLE_REASON_FLAG_POWER), "ZES_FREQ_THROTTLE_REASON_FLAG_POWER", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_oc_mode_t value) {
    if (value == ZES_OC_MODE_OFF) return "ZES_OC_MODE_OFF";
    if (value == ZES_OC_MODE_OVERRIDE) return "ZES_OC_MODE_OVERRIDE";
    if (value == ZES_OC_MODE_INTERPOLATIVE) return "ZES_OC_MODE_INTERPOLATIVE";
    if (value == ZES_OC_MODE_FIXED) return "ZES_OC_MODE_FIXED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_type_t value) {
    if (value == ZES_MEM_TYPE_HBM) return "ZES_MEM_TYPE_HBM";
    if (value == ZES_MEM_TYPE_DDR) return "ZES_MEM_TYPE_DDR";
    if (value == ZES_MEM_TYPE_DDR3) return "ZES_MEM_TYPE_DDR3";
    if (value == ZES_MEM_TYPE_DDR4) return "ZES_MEM_TYPE_DDR4";
    if (value == ZES_MEM_TYPE_DDR5) return "ZES_MEM_TYPE_DDR5";
    if (value == ZES_MEM_TYPE_LPDDR) return "ZES_MEM_TYPE_LPDDR";
    if (value == ZES_MEM_TYPE_LPDDR3) return "ZES_MEM_TYPE_LPDDR3";
    if (value == ZES_MEM_TYPE_LPDDR4) return "ZES_MEM_TYPE_LPDDR4";
    if (value == ZES_MEM_TYPE_LPDDR5) return "ZES_MEM_TYPE_LPDDR5";
    if (value == ZES_MEM_TYPE_SRAM) return "ZES_MEM_TYPE_SRAM";
    if (value == ZES_MEM_TYPE_L1) return "ZES_MEM_TYPE_L1";
    if (value == ZES_MEM_TYPE_L3) return "ZES_MEM_TYPE_L3";
    if (value == ZES_MEM_TYPE_GRF) return "ZES_MEM_TYPE_GRF";
    if (value == ZES_MEM_TYPE_SLM) return "ZES_MEM_TYPE_SLM";
    if (value == ZES_MEM_TYPE_GDDR4) return "ZES_MEM_TYPE_GDDR4";
    if (value == ZES_MEM_TYPE_GDDR5) return "ZES_MEM_TYPE_GDDR5";
    if (value == ZES_MEM_TYPE_GDDR5X) return "ZES_MEM_TYPE_GDDR5X";
    if (value == ZES_MEM_TYPE_GDDR6) return "ZES_MEM_TYPE_GDDR6";
    if (value == ZES_MEM_TYPE_GDDR6X) return "ZES_MEM_TYPE_GDDR6X";
    if (value == ZES_MEM_TYPE_GDDR7) return "ZES_MEM_TYPE_GDDR7";
    if (value == ZES_MEM_TYPE_LPDDR5X) return "ZES_MEM_TYPE_LPDDR5X";
    if (value == ZES_MEM_TYPE_HBM2) return "ZES_MEM_TYPE_HBM2";
    if (value == ZES_MEM_TYPE_DDR2) return "ZES_MEM_TYPE_DDR2";
    if (value == ZES_MEM_TYPE_HBM2E) return "ZES_MEM_TYPE_HBM2E";
    if (value == ZES_MEM_TYPE_HBM3) return "ZES_MEM_TYPE_HBM3";
    if (value == ZES_MEM_TYPE_HBM3E) return "ZES_MEM_TYPE_HBM3E";
    if (value == ZES_MEM_TYPE_HBM4) return "ZES_MEM_TYPE_HBM4";
    if (value == ZES_MEM_TYPE_LPDDR6) return "ZES_MEM_TYPE_LPDDR6";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_loc_t value) {
    if (value == ZES_MEM_LOC_SYSTEM) return "ZES_MEM_LOC_SYSTEM";
    if (value == ZES_MEM_LOC_DEVICE) return "ZES_MEM_LOC_DEVICE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_health_t value) {
    if (value == ZES_MEM_HEALTH_UNKNOWN) return "ZES_MEM_HEALTH_UNKNOWN";
    if (value == ZES_MEM_HEALTH_OK) return "ZES_MEM_HEALTH_OK";
    if (value == ZES_MEM_HEALTH_DEGRADED) return "ZES_MEM_HEALTH_DEGRADED";
    if (value == ZES_MEM_HEALTH_CRITICAL) return "ZES_MEM_HEALTH_CRITICAL";
    if (value == ZES_MEM_HEALTH_REPLACE) return "ZES_MEM_HEALTH_REPLACE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_power_domain_t value) {
    if (value == ZES_POWER_DOMAIN_UNKNOWN) return "ZES_POWER_DOMAIN_UNKNOWN";
    if (value == ZES_POWER_DOMAIN_CARD) return "ZES_POWER_DOMAIN_CARD";
    if (value == ZES_POWER_DOMAIN_PACKAGE) return "ZES_POWER_DOMAIN_PACKAGE";
    if (value == ZES_POWER_DOMAIN_STACK) return "ZES_POWER_DOMAIN_STACK";
    if (value == ZES_POWER_DOMAIN_MEMORY) return "ZES_POWER_DOMAIN_MEMORY";
    if (value == ZES_POWER_DOMAIN_GPU) return "ZES_POWER_DOMAIN_GPU";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_power_level_t value) {
    if (value == ZES_POWER_LEVEL_UNKNOWN) return "ZES_POWER_LEVEL_UNKNOWN";
    if (value == ZES_POWER_LEVEL_SUSTAINED) return "ZES_POWER_LEVEL_SUSTAINED";
    if (value == ZES_POWER_LEVEL_BURST) return "ZES_POWER_LEVEL_BURST";
    if (value == ZES_POWER_LEVEL_PEAK) return "ZES_POWER_LEVEL_PEAK";
    if (value == ZES_POWER_LEVEL_INSTANTANEOUS) return "ZES_POWER_LEVEL_INSTANTANEOUS";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_power_source_t value) {
    if (value == ZES_POWER_SOURCE_ANY) return "ZES_POWER_SOURCE_ANY";
    if (value == ZES_POWER_SOURCE_MAINS) return "ZES_POWER_SOURCE_MAINS";
    if (value == ZES_POWER_SOURCE_BATTERY) return "ZES_POWER_SOURCE_BATTERY";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_limit_unit_t value) {
    if (value == ZES_LIMIT_UNIT_UNKNOWN) return "ZES_LIMIT_UNIT_UNKNOWN";
    if (value == ZES_LIMIT_UNIT_CURRENT) return "ZES_LIMIT_UNIT_CURRENT";
    if (value == ZES_LIMIT_UNIT_POWER) return "ZES_LIMIT_UNIT_POWER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_psu_voltage_status_t value) {
    if (value == ZES_PSU_VOLTAGE_STATUS_UNKNOWN) return "ZES_PSU_VOLTAGE_STATUS_UNKNOWN";
    if (value == ZES_PSU_VOLTAGE_STATUS_NORMAL) return "ZES_PSU_VOLTAGE_STATUS_NORMAL";
    if (value == ZES_PSU_VOLTAGE_STATUS_OVER) return "ZES_PSU_VOLTAGE_STATUS_OVER";
    if (value == ZES_PSU_VOLTAGE_STATUS_UNDER) return "ZES_PSU_VOLTAGE_STATUS_UNDER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_ras_error_type_t value) {
    if (value == ZES_RAS_ERROR_TYPE_CORRECTABLE) return "ZES_RAS_ERROR_TYPE_CORRECTABLE";
    if (value == ZES_RAS_ERROR_TYPE_UNCORRECTABLE) return "ZES_RAS_ERROR_TYPE_UNCORRECTABLE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_ras_error_cat_t value) {
    if (value == ZES_RAS_ERROR_CAT_RESET) return "ZES_RAS_ERROR_CAT_RESET";
    if (value == ZES_RAS_ERROR_CAT_PROGRAMMING_ERRORS) return "ZES_RAS_ERROR_CAT_PROGRAMMING_ERRORS";
    if (value == ZES_RAS_ERROR_CAT_DRIVER_ERRORS) return "ZES_RAS_ERROR_CAT_DRIVER_ERRORS";
    if (value == ZES_RAS_ERROR_CAT_COMPUTE_ERRORS) return "ZES_RAS_ERROR_CAT_COMPUTE_ERRORS";
    if (value == ZES_RAS_ERROR_CAT_NON_COMPUTE_ERRORS) return "ZES_RAS_ERROR_CAT_NON_COMPUTE_ERRORS";
    if (value == ZES_RAS_ERROR_CAT_CACHE_ERRORS) return "ZES_RAS_ERROR_CAT_CACHE_ERRORS";
    if (value == ZES_RAS_ERROR_CAT_DISPLAY_ERRORS) return "ZES_RAS_ERROR_CAT_DISPLAY_ERRORS";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_sched_mode_t value) {
    if (value == ZES_SCHED_MODE_TIMEOUT) return "ZES_SCHED_MODE_TIMEOUT";
    if (value == ZES_SCHED_MODE_TIMESLICE) return "ZES_SCHED_MODE_TIMESLICE";
    if (value == ZES_SCHED_MODE_EXCLUSIVE) return "ZES_SCHED_MODE_EXCLUSIVE";
    if (value == ZES_SCHED_MODE_COMPUTE_UNIT_DEBUG) return "ZES_SCHED_MODE_COMPUTE_UNIT_DEBUG";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_standby_type_t value) {
    if (value == ZES_STANDBY_TYPE_GLOBAL) return "ZES_STANDBY_TYPE_GLOBAL";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_standby_promo_mode_t value) {
    if (value == ZES_STANDBY_PROMO_MODE_DEFAULT) return "ZES_STANDBY_PROMO_MODE_DEFAULT";
    if (value == ZES_STANDBY_PROMO_MODE_NEVER) return "ZES_STANDBY_PROMO_MODE_NEVER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_temp_sensors_t value) {
    if (value == ZES_TEMP_SENSORS_GLOBAL) return "ZES_TEMP_SENSORS_GLOBAL";
    if (value == ZES_TEMP_SENSORS_GPU) return "ZES_TEMP_SENSORS_GPU";
    if (value == ZES_TEMP_SENSORS_MEMORY) return "ZES_TEMP_SENSORS_MEMORY";
    if (value == ZES_TEMP_SENSORS_GLOBAL_MIN) return "ZES_TEMP_SENSORS_GLOBAL_MIN";
    if (value == ZES_TEMP_SENSORS_GPU_MIN) return "ZES_TEMP_SENSORS_GPU_MIN";
    if (value == ZES_TEMP_SENSORS_MEMORY_MIN) return "ZES_TEMP_SENSORS_MEMORY_MIN";
    if (value == ZES_TEMP_SENSORS_GPU_BOARD) return "ZES_TEMP_SENSORS_GPU_BOARD";
    if (value == ZES_TEMP_SENSORS_GPU_BOARD_MIN) return "ZES_TEMP_SENSORS_GPU_BOARD_MIN";
    if (value == ZES_TEMP_SENSORS_VOLTAGE_REGULATOR) return "ZES_TEMP_SENSORS_VOLTAGE_REGULATOR";
    if (value == ZES_TEMP_SENSORS_COMPOSITE) return "ZES_TEMP_SENSORS_COMPOSITE";
    if (value == ZES_TEMP_SENSORS_GPU_BOARD_SINGLE) return "ZES_TEMP_SENSORS_GPU_BOARD_SINGLE";
    if (value == ZES_TEMP_SENSORS_VOLTAGE_REGULATOR_SINGLE) return "ZES_TEMP_SENSORS_VOLTAGE_REGULATOR_SINGLE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_power_limits_ext_version_t value) {
    if (value == ZES_POWER_LIMITS_EXT_VERSION_1_0) return "ZES_POWER_LIMITS_EXT_VERSION_1_0";
    if (value == ZES_POWER_LIMITS_EXT_VERSION_CURRENT) return "ZES_POWER_LIMITS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_engine_activity_ext_version_t value) {
    if (value == ZES_ENGINE_ACTIVITY_EXT_VERSION_1_0) return "ZES_ENGINE_ACTIVITY_EXT_VERSION_1_0";
    if (value == ZES_ENGINE_ACTIVITY_EXT_VERSION_CURRENT) return "ZES_ENGINE_ACTIVITY_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_ras_state_exp_version_t value) {
    if (value == ZES_RAS_STATE_EXP_VERSION_1_0) return "ZES_RAS_STATE_EXP_VERSION_1_0";
    if (value == ZES_RAS_STATE_EXP_VERSION_1_1) return "ZES_RAS_STATE_EXP_VERSION_1_1";
    if (value == ZES_RAS_STATE_EXP_VERSION_CURRENT) return "ZES_RAS_STATE_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_ras_error_category_exp_t value) {
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_RESET) return "ZES_RAS_ERROR_CATEGORY_EXP_RESET";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_PROGRAMMING_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_PROGRAMMING_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_DRIVER_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_DRIVER_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_COMPUTE_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_COMPUTE_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_NON_COMPUTE_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_NON_COMPUTE_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_CACHE_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_CACHE_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_DISPLAY_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_DISPLAY_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_MEMORY_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_MEMORY_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_SCALE_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_SCALE_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_L3FABRIC_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_L3FABRIC_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_PCIE_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_PCIE_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_FABRIC_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_FABRIC_ERRORS";
    if (value == ZES_RAS_ERROR_CATEGORY_EXP_SOC_INTERNAL_ERRORS) return "ZES_RAS_ERROR_CATEGORY_EXP_SOC_INTERNAL_ERRORS";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_page_offline_state_exp_version_t value) {
    if (value == ZES_MEM_PAGE_OFFLINE_STATE_EXP_VERSION_1_0) return "ZES_MEM_PAGE_OFFLINE_STATE_EXP_VERSION_1_0";
    if (value == ZES_MEM_PAGE_OFFLINE_STATE_EXP_VERSION_CURRENT) return "ZES_MEM_PAGE_OFFLINE_STATE_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_bandwidth_counter_bits_exp_version_t value) {
    if (value == ZES_MEM_BANDWIDTH_COUNTER_BITS_EXP_VERSION_1_0) return "ZES_MEM_BANDWIDTH_COUNTER_BITS_EXP_VERSION_1_0";
    if (value == ZES_MEM_BANDWIDTH_COUNTER_BITS_EXP_VERSION_CURRENT) return "ZES_MEM_BANDWIDTH_COUNTER_BITS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_power_domain_properties_exp_version_t value) {
    if (value == ZES_POWER_DOMAIN_PROPERTIES_EXP_VERSION_1_0) return "ZES_POWER_DOMAIN_PROPERTIES_EXP_VERSION_1_0";
    if (value == ZES_POWER_DOMAIN_PROPERTIES_EXP_VERSION_CURRENT) return "ZES_POWER_DOMAIN_PROPERTIES_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_firmware_security_exp_version_t value) {
    if (value == ZES_FIRMWARE_SECURITY_EXP_VERSION_1_0) return "ZES_FIRMWARE_SECURITY_EXP_VERSION_1_0";
    if (value == ZES_FIRMWARE_SECURITY_EXP_VERSION_CURRENT) return "ZES_FIRMWARE_SECURITY_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_sysman_device_mapping_exp_version_t value) {
    if (value == ZES_SYSMAN_DEVICE_MAPPING_EXP_VERSION_1_0) return "ZES_SYSMAN_DEVICE_MAPPING_EXP_VERSION_1_0";
    if (value == ZES_SYSMAN_DEVICE_MAPPING_EXP_VERSION_CURRENT) return "ZES_SYSMAN_DEVICE_MAPPING_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_vf_management_exp_version_t value) {
    if (value == ZES_VF_MANAGEMENT_EXP_VERSION_1_0) return "ZES_VF_MANAGEMENT_EXP_VERSION_1_0";
    if (value == ZES_VF_MANAGEMENT_EXP_VERSION_1_1) return "ZES_VF_MANAGEMENT_EXP_VERSION_1_1";
    if (value == ZES_VF_MANAGEMENT_EXP_VERSION_1_2) return "ZES_VF_MANAGEMENT_EXP_VERSION_1_2";
    if (value == ZES_VF_MANAGEMENT_EXP_VERSION_CURRENT) return "ZES_VF_MANAGEMENT_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_vf_info_mem_type_exp_flags_to_string(zes_vf_info_mem_type_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_VF_INFO_MEM_TYPE_EXP_FLAG_MEM_TYPE_SYSTEM), "ZES_VF_INFO_MEM_TYPE_EXP_FLAG_MEM_TYPE_SYSTEM", out);
    flags_append(bits, static_cast<uint64_t>(ZES_VF_INFO_MEM_TYPE_EXP_FLAG_MEM_TYPE_DEVICE), "ZES_VF_INFO_MEM_TYPE_EXP_FLAG_MEM_TYPE_DEVICE", out);
    return flags_finish(bits, out);
}

inline std::string zes_vf_info_util_exp_flags_to_string(zes_vf_info_util_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_VF_INFO_UTIL_EXP_FLAG_INFO_NONE), "ZES_VF_INFO_UTIL_EXP_FLAG_INFO_NONE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_VF_INFO_UTIL_EXP_FLAG_INFO_MEM_CPU), "ZES_VF_INFO_UTIL_EXP_FLAG_INFO_MEM_CPU", out);
    flags_append(bits, static_cast<uint64_t>(ZES_VF_INFO_UTIL_EXP_FLAG_INFO_MEM_GPU), "ZES_VF_INFO_UTIL_EXP_FLAG_INFO_MEM_GPU", out);
    flags_append(bits, static_cast<uint64_t>(ZES_VF_INFO_UTIL_EXP_FLAG_INFO_ENGINE), "ZES_VF_INFO_UTIL_EXP_FLAG_INFO_ENGINE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_device_ecc_default_properties_ext_version_t value) {
    if (value == ZES_DEVICE_ECC_DEFAULT_PROPERTIES_EXT_VERSION_1_0) return "ZES_DEVICE_ECC_DEFAULT_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_ECC_DEFAULT_PROPERTIES_EXT_VERSION_CURRENT) return "ZES_DEVICE_ECC_DEFAULT_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_pci_link_speed_downgrade_ext_version_t value) {
    if (value == ZES_PCI_LINK_SPEED_DOWNGRADE_EXT_VERSION_1_0) return "ZES_PCI_LINK_SPEED_DOWNGRADE_EXT_VERSION_1_0";
    if (value == ZES_PCI_LINK_SPEED_DOWNGRADE_EXT_VERSION_CURRENT) return "ZES_PCI_LINK_SPEED_DOWNGRADE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_ext_state_version_t value) {
    if (value == ZES_DEVICE_EXT_STATE_VERSION_1_0) return "ZES_DEVICE_EXT_STATE_VERSION_1_0";
    if (value == ZES_DEVICE_EXT_STATE_VERSION_1_1) return "ZES_DEVICE_EXT_STATE_VERSION_1_1";
    if (value == ZES_DEVICE_EXT_STATE_VERSION_CURRENT) return "ZES_DEVICE_EXT_STATE_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_device_state_ext_flags_to_string(zes_device_state_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_NORMAL), "ZES_DEVICE_STATE_EXT_FLAG_NORMAL", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_WEDGED), "ZES_DEVICE_STATE_EXT_FLAG_WEDGED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_SURVIVABILITY), "ZES_DEVICE_STATE_EXT_FLAG_SURVIVABILITY", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_FLASH_OVERRIDE), "ZES_DEVICE_STATE_EXT_FLAG_FLASH_OVERRIDE", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_GPU_LOST), "ZES_DEVICE_STATE_EXT_FLAG_GPU_LOST", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_DRIVER_NOT_LOADED), "ZES_DEVICE_STATE_EXT_FLAG_DRIVER_NOT_LOADED", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_STATE_EXT_FLAG_POWER_EVENT_PENDING), "ZES_DEVICE_STATE_EXT_FLAG_POWER_EVENT_PENDING", out);
    return flags_finish(bits, out);
}

inline std::string zes_device_power_event_reason_ext_flags_to_string(zes_device_power_event_reason_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_FIRMWARE_DOWNLOAD), "ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_FIRMWARE_DOWNLOAD", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_THERMAL_TRIP), "ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_THERMAL_TRIP", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_OOB_REQUEST), "ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_OOB_REQUEST", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_OOB_RESET), "ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_OOB_RESET", out);
    flags_append(bits, static_cast<uint64_t>(ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_CATASTROPHIC_ERROR), "ZES_DEVICE_POWER_EVENT_REASON_EXT_FLAG_CATASTROPHIC_ERROR", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_oem_serial_id_ext_version_t value) {
    if (value == ZES_OEM_SERIAL_ID_EXT_VERSION_1_0) return "ZES_OEM_SERIAL_ID_EXT_VERSION_1_0";
    if (value == ZES_OEM_SERIAL_ID_EXT_VERSION_CURRENT) return "ZES_OEM_SERIAL_ID_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_health_ext_version_t value) {
    if (value == ZES_DEVICE_HEALTH_EXT_VERSION_1_0) return "ZES_DEVICE_HEALTH_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_HEALTH_EXT_VERSION_CURRENT) return "ZES_DEVICE_HEALTH_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_health_status_ext_t value) {
    if (value == ZES_DEVICE_HEALTH_STATUS_EXT_OK) return "ZES_DEVICE_HEALTH_STATUS_EXT_OK";
    if (value == ZES_DEVICE_HEALTH_STATUS_EXT_WARNING) return "ZES_DEVICE_HEALTH_STATUS_EXT_WARNING";
    if (value == ZES_DEVICE_HEALTH_STATUS_EXT_CRITICAL) return "ZES_DEVICE_HEALTH_STATUS_EXT_CRITICAL";
    if (value == ZES_DEVICE_HEALTH_STATUS_EXT_FAILED) return "ZES_DEVICE_HEALTH_STATUS_EXT_FAILED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_memory_vendor_info_ext_version_t value) {
    if (value == ZES_MEMORY_VENDOR_INFO_EXT_VERSION_1_0) return "ZES_MEMORY_VENDOR_INFO_EXT_VERSION_1_0";
    if (value == ZES_MEMORY_VENDOR_INFO_EXT_VERSION_CURRENT) return "ZES_MEMORY_VENDOR_INFO_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_info_logs_ext_version_t value) {
    if (value == ZES_INFO_LOGS_EXT_VERSION_1_0) return "ZES_INFO_LOGS_EXT_VERSION_1_0";
    if (value == ZES_INFO_LOGS_EXT_VERSION_1_1) return "ZES_INFO_LOGS_EXT_VERSION_1_1";
    if (value == ZES_INFO_LOGS_EXT_VERSION_CURRENT) return "ZES_INFO_LOGS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_info_log_type_ext_t value) {
    if (value == ZES_INFO_LOG_TYPE_EXT_DEVICE) return "ZES_INFO_LOG_TYPE_EXT_DEVICE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_info_log_format_ext_t value) {
    if (value == ZES_INFO_LOG_FORMAT_EXT_CPER) return "ZES_INFO_LOG_FORMAT_EXT_CPER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_info_log_record_type_ext_t value) {
    if (value == ZES_INFO_LOG_RECORD_TYPE_EXT_UNKNOWN) return "ZES_INFO_LOG_RECORD_TYPE_EXT_UNKNOWN";
    if (value == ZES_INFO_LOG_RECORD_TYPE_EXT_INFORMATIONAL) return "ZES_INFO_LOG_RECORD_TYPE_EXT_INFORMATIONAL";
    if (value == ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_CORRECTED) return "ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_CORRECTED";
    if (value == ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_RECOVERABLE) return "ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_RECOVERABLE";
    if (value == ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_FATAL) return "ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_FATAL";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_info_log_field_type_ext_t value) {
    if (value == ZES_INFO_LOG_FIELD_TYPE_EXT_UINT32) return "ZES_INFO_LOG_FIELD_TYPE_EXT_UINT32";
    if (value == ZES_INFO_LOG_FIELD_TYPE_EXT_INT64) return "ZES_INFO_LOG_FIELD_TYPE_EXT_INT64";
    if (value == ZES_INFO_LOG_FIELD_TYPE_EXT_DOUBLE) return "ZES_INFO_LOG_FIELD_TYPE_EXT_DOUBLE";
    if (value == ZES_INFO_LOG_FIELD_TYPE_EXT_STRING) return "ZES_INFO_LOG_FIELD_TYPE_EXT_STRING";
    if (value == ZES_INFO_LOG_FIELD_TYPE_EXT_RAW_BYTES) return "ZES_INFO_LOG_FIELD_TYPE_EXT_RAW_BYTES";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_gpu_topology_ext_version_t value) {
    if (value == ZES_DEVICE_GPU_TOPOLOGY_EXT_VERSION_1_0) return "ZES_DEVICE_GPU_TOPOLOGY_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_GPU_TOPOLOGY_EXT_VERSION_CURRENT) return "ZES_DEVICE_GPU_TOPOLOGY_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string zes_pci_link_speed_flags_to_string(zes_pci_link_speed_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN1), "ZES_PCI_LINK_SPEED_FLAG_GEN1", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN2), "ZES_PCI_LINK_SPEED_FLAG_GEN2", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN3), "ZES_PCI_LINK_SPEED_FLAG_GEN3", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN4), "ZES_PCI_LINK_SPEED_FLAG_GEN4", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN5), "ZES_PCI_LINK_SPEED_FLAG_GEN5", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN6), "ZES_PCI_LINK_SPEED_FLAG_GEN6", out);
    flags_append(bits, static_cast<uint64_t>(ZES_PCI_LINK_SPEED_FLAG_GEN7), "ZES_PCI_LINK_SPEED_FLAG_GEN7", out);
    return flags_finish(bits, out);
}

inline std::string to_string(zes_device_soc_uid_ext_version_t value) {
    if (value == ZES_DEVICE_SOC_UID_EXT_VERSION_1_0) return "ZES_DEVICE_SOC_UID_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_SOC_UID_EXT_VERSION_CURRENT) return "ZES_DEVICE_SOC_UID_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_page_offline_ext_version_t value) {
    if (value == ZES_DEVICE_PAGE_OFFLINE_EXT_VERSION_1_0) return "ZES_DEVICE_PAGE_OFFLINE_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_PAGE_OFFLINE_EXT_VERSION_CURRENT) return "ZES_DEVICE_PAGE_OFFLINE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_page_status_ext_t value) {
    if (value == ZES_DEVICE_PAGE_STATUS_EXT_UNKNOWN) return "ZES_DEVICE_PAGE_STATUS_EXT_UNKNOWN";
    if (value == ZES_DEVICE_PAGE_STATUS_EXT_OFFLINE) return "ZES_DEVICE_PAGE_STATUS_EXT_OFFLINE";
    if (value == ZES_DEVICE_PAGE_STATUS_EXT_PENDING_OFFLINE) return "ZES_DEVICE_PAGE_STATUS_EXT_PENDING_OFFLINE";
    if (value == ZES_DEVICE_PAGE_STATUS_EXT_ERROR_OFFLINE) return "ZES_DEVICE_PAGE_STATUS_EXT_ERROR_OFFLINE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_page_offline_cause_ext_t value) {
    if (value == ZES_DEVICE_PAGE_OFFLINE_CAUSE_EXT_UNKNOWN) return "ZES_DEVICE_PAGE_OFFLINE_CAUSE_EXT_UNKNOWN";
    if (value == ZES_DEVICE_PAGE_OFFLINE_CAUSE_EXT_SINGLE_BIT_ECC_ERROR) return "ZES_DEVICE_PAGE_OFFLINE_CAUSE_EXT_SINGLE_BIT_ECC_ERROR";
    if (value == ZES_DEVICE_PAGE_OFFLINE_CAUSE_EXT_DOUBLE_BIT_ECC_ERROR) return "ZES_DEVICE_PAGE_OFFLINE_CAUSE_EXT_DOUBLE_BIT_ECC_ERROR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_device_ras_cper_on_query_ext_version_t value) {
    if (value == ZES_DEVICE_RAS_CPER_ON_QUERY_EXT_VERSION_1_0) return "ZES_DEVICE_RAS_CPER_ON_QUERY_EXT_VERSION_1_0";
    if (value == ZES_DEVICE_RAS_CPER_ON_QUERY_EXT_VERSION_CURRENT) return "ZES_DEVICE_RAS_CPER_ON_QUERY_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_critical_temp_ext_version_t value) {
    if (value == ZES_MEM_CRITICAL_TEMP_EXT_VERSION_1_0) return "ZES_MEM_CRITICAL_TEMP_EXT_VERSION_1_0";
    if (value == ZES_MEM_CRITICAL_TEMP_EXT_VERSION_CURRENT) return "ZES_MEM_CRITICAL_TEMP_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_mem_host_visible_state_ext_version_t value) {
    if (value == ZES_MEM_HOST_VISIBLE_STATE_EXT_VERSION_1_0) return "ZES_MEM_HOST_VISIBLE_STATE_EXT_VERSION_1_0";
    if (value == ZES_MEM_HOST_VISIBLE_STATE_EXT_VERSION_CURRENT) return "ZES_MEM_HOST_VISIBLE_STATE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(zes_pci_config_ext_version_t value) {
    if (value == ZES_PCI_CONFIG_EXT_VERSION_1_0) return "ZES_PCI_CONFIG_EXT_VERSION_1_0";
    if (value == ZES_PCI_CONFIG_EXT_VERSION_CURRENT) return "ZES_PCI_CONFIG_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

// Struct to_string forward declarations (members and pNext chains may reference any struct)
inline std::string to_string(const zes_base_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_base_properties_t& desc);
inline std::string to_string(const zes_base_desc_t* desc, int depth = 0);
inline std::string to_string(const zes_base_desc_t& desc);
inline std::string to_string(const zes_base_state_t* desc, int depth = 0);
inline std::string to_string(const zes_base_state_t& desc);
inline std::string to_string(const zes_base_config_t* desc, int depth = 0);
inline std::string to_string(const zes_base_config_t& desc);
inline std::string to_string(const zes_base_capability_t* desc, int depth = 0);
inline std::string to_string(const zes_base_capability_t& desc);
inline std::string to_string(const zes_uuid_t* desc, int depth = 0);
inline std::string to_string(const zes_uuid_t& desc);
inline std::string to_string(const zes_driver_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_driver_properties_t& desc);
inline std::string to_string(const zes_driver_extension_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_driver_extension_properties_t& desc);
inline std::string to_string(const zes_device_state_t* desc, int depth = 0);
inline std::string to_string(const zes_device_state_t& desc);
inline std::string to_string(const zes_reset_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_reset_properties_t& desc);
inline std::string to_string(const zes_device_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_properties_t& desc);
inline std::string to_string(const zes_device_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_ext_properties_t& desc);
inline std::string to_string(const zes_device_index_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_index_ext_properties_t& desc);
inline std::string to_string(const zes_process_state_t* desc, int depth = 0);
inline std::string to_string(const zes_process_state_t& desc);
inline std::string to_string(const zes_pci_address_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_address_t& desc);
inline std::string to_string(const zes_pci_speed_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_speed_t& desc);
inline std::string to_string(const zes_pci_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_properties_t& desc);
inline std::string to_string(const zes_pci_state_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_state_t& desc);
inline std::string to_string(const zes_pci_bar_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_bar_properties_t& desc);
inline std::string to_string(const zes_pci_bar_properties_1_2_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_bar_properties_1_2_t& desc);
inline std::string to_string(const zes_pci_stats_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_stats_t& desc);
inline std::string to_string(const zes_overclock_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_overclock_properties_t& desc);
inline std::string to_string(const zes_control_property_t* desc, int depth = 0);
inline std::string to_string(const zes_control_property_t& desc);
inline std::string to_string(const zes_vf_property_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_property_t& desc);
inline std::string to_string(const zes_diag_test_t* desc, int depth = 0);
inline std::string to_string(const zes_diag_test_t& desc);
inline std::string to_string(const zes_diag_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_diag_properties_t& desc);
inline std::string to_string(const zes_device_ecc_desc_t* desc, int depth = 0);
inline std::string to_string(const zes_device_ecc_desc_t& desc);
inline std::string to_string(const zes_device_ecc_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_ecc_properties_t& desc);
inline std::string to_string(const zes_engine_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_engine_properties_t& desc);
inline std::string to_string(const zes_engine_stats_t* desc, int depth = 0);
inline std::string to_string(const zes_engine_stats_t& desc);
inline std::string to_string(const zes_fabric_port_id_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_id_t& desc);
inline std::string to_string(const zes_fabric_port_speed_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_speed_t& desc);
inline std::string to_string(const zes_fabric_port_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_properties_t& desc);
inline std::string to_string(const zes_fabric_link_type_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_link_type_t& desc);
inline std::string to_string(const zes_fabric_port_config_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_config_t& desc);
inline std::string to_string(const zes_fabric_port_state_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_state_t& desc);
inline std::string to_string(const zes_fabric_port_throughput_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_throughput_t& desc);
inline std::string to_string(const zes_fabric_port_error_counters_t* desc, int depth = 0);
inline std::string to_string(const zes_fabric_port_error_counters_t& desc);
inline std::string to_string(const zes_fan_speed_t* desc, int depth = 0);
inline std::string to_string(const zes_fan_speed_t& desc);
inline std::string to_string(const zes_fan_temp_speed_t* desc, int depth = 0);
inline std::string to_string(const zes_fan_temp_speed_t& desc);
inline std::string to_string(const zes_fan_speed_table_t* desc, int depth = 0);
inline std::string to_string(const zes_fan_speed_table_t& desc);
inline std::string to_string(const zes_fan_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_fan_properties_t& desc);
inline std::string to_string(const zes_fan_config_t* desc, int depth = 0);
inline std::string to_string(const zes_fan_config_t& desc);
inline std::string to_string(const zes_firmware_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_firmware_properties_t& desc);
inline std::string to_string(const zes_freq_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_freq_properties_t& desc);
inline std::string to_string(const zes_freq_range_t* desc, int depth = 0);
inline std::string to_string(const zes_freq_range_t& desc);
inline std::string to_string(const zes_freq_state_t* desc, int depth = 0);
inline std::string to_string(const zes_freq_state_t& desc);
inline std::string to_string(const zes_freq_throttle_time_t* desc, int depth = 0);
inline std::string to_string(const zes_freq_throttle_time_t& desc);
inline std::string to_string(const zes_oc_capabilities_t* desc, int depth = 0);
inline std::string to_string(const zes_oc_capabilities_t& desc);
inline std::string to_string(const zes_led_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_led_properties_t& desc);
inline std::string to_string(const zes_led_color_t* desc, int depth = 0);
inline std::string to_string(const zes_led_color_t& desc);
inline std::string to_string(const zes_led_state_t* desc, int depth = 0);
inline std::string to_string(const zes_led_state_t& desc);
inline std::string to_string(const zes_mem_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_properties_t& desc);
inline std::string to_string(const zes_mem_state_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_state_t& desc);
inline std::string to_string(const zes_mem_bandwidth_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_bandwidth_t& desc);
inline std::string to_string(const zes_mem_ext_bandwidth_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_ext_bandwidth_t& desc);
inline std::string to_string(const zes_mem_bandwidth_sample_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_bandwidth_sample_properties_t& desc);
inline std::string to_string(const zes_mem_bandwidth_sample_result_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_bandwidth_sample_result_t& desc);
inline std::string to_string(const zes_perf_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_perf_properties_t& desc);
inline std::string to_string(const zes_power_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_power_properties_t& desc);
inline std::string to_string(const zes_power_energy_counter_t* desc, int depth = 0);
inline std::string to_string(const zes_power_energy_counter_t& desc);
inline std::string to_string(const zes_power_sustained_limit_t* desc, int depth = 0);
inline std::string to_string(const zes_power_sustained_limit_t& desc);
inline std::string to_string(const zes_power_burst_limit_t* desc, int depth = 0);
inline std::string to_string(const zes_power_burst_limit_t& desc);
inline std::string to_string(const zes_power_peak_limit_t* desc, int depth = 0);
inline std::string to_string(const zes_power_peak_limit_t& desc);
inline std::string to_string(const zes_energy_threshold_t* desc, int depth = 0);
inline std::string to_string(const zes_energy_threshold_t& desc);
inline std::string to_string(const zes_psu_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_psu_properties_t& desc);
inline std::string to_string(const zes_psu_state_t* desc, int depth = 0);
inline std::string to_string(const zes_psu_state_t& desc);
inline std::string to_string(const zes_ras_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_ras_properties_t& desc);
inline std::string to_string(const zes_ras_state_t* desc, int depth = 0);
inline std::string to_string(const zes_ras_state_t& desc);
inline std::string to_string(const zes_ras_config_t* desc, int depth = 0);
inline std::string to_string(const zes_ras_config_t& desc);
inline std::string to_string(const zes_sched_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_sched_properties_t& desc);
inline std::string to_string(const zes_sched_timeout_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_sched_timeout_properties_t& desc);
inline std::string to_string(const zes_sched_timeslice_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_sched_timeslice_properties_t& desc);
inline std::string to_string(const zes_standby_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_standby_properties_t& desc);
inline std::string to_string(const zes_temp_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_temp_properties_t& desc);
inline std::string to_string(const zes_temp_threshold_t* desc, int depth = 0);
inline std::string to_string(const zes_temp_threshold_t& desc);
inline std::string to_string(const zes_temp_config_t* desc, int depth = 0);
inline std::string to_string(const zes_temp_config_t& desc);
inline std::string to_string(const zes_power_limit_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const zes_power_limit_ext_desc_t& desc);
inline std::string to_string(const zes_power_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_power_ext_properties_t& desc);
inline std::string to_string(const zes_engine_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_engine_ext_properties_t& desc);
inline std::string to_string(const zes_ras_state_exp_t* desc, int depth = 0);
inline std::string to_string(const zes_ras_state_exp_t& desc);
inline std::string to_string(const zes_ras_state_exp2_t* desc, int depth = 0);
inline std::string to_string(const zes_ras_state_exp2_t& desc);
inline std::string to_string(const zes_ras_config_exp_t* desc, int depth = 0);
inline std::string to_string(const zes_ras_config_exp_t& desc);
inline std::string to_string(const zes_mem_page_offline_state_exp_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_page_offline_state_exp_t& desc);
inline std::string to_string(const zes_mem_bandwidth_counter_bits_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_bandwidth_counter_bits_exp_properties_t& desc);
inline std::string to_string(const zes_power_domain_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_power_domain_exp_properties_t& desc);
inline std::string to_string(const zes_subdevice_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_subdevice_exp_properties_t& desc);
inline std::string to_string(const zes_vf_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_exp_properties_t& desc);
inline std::string to_string(const zes_vf_util_mem_exp_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_util_mem_exp_t& desc);
inline std::string to_string(const zes_vf_util_engine_exp_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_util_engine_exp_t& desc);
inline std::string to_string(const zes_vf_exp_capabilities_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_exp_capabilities_t& desc);
inline std::string to_string(const zes_vf_exp2_capabilities_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_exp2_capabilities_t& desc);
inline std::string to_string(const zes_vf_util_mem_exp2_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_util_mem_exp2_t& desc);
inline std::string to_string(const zes_vf_util_engine_exp2_t* desc, int depth = 0);
inline std::string to_string(const zes_vf_util_engine_exp2_t& desc);
inline std::string to_string(const zes_device_ecc_default_properties_ext_t* desc, int depth = 0);
inline std::string to_string(const zes_device_ecc_default_properties_ext_t& desc);
inline std::string to_string(const zes_pci_link_speed_downgrade_ext_state_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_link_speed_downgrade_ext_state_t& desc);
inline std::string to_string(const zes_pci_link_speed_downgrade_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_link_speed_downgrade_ext_properties_t& desc);
inline std::string to_string(const zes_device_ext_state_t* desc, int depth = 0);
inline std::string to_string(const zes_device_ext_state_t& desc);
inline std::string to_string(const zes_device_power_event_reason_ext_t* desc, int depth = 0);
inline std::string to_string(const zes_device_power_event_reason_ext_t& desc);
inline std::string to_string(const zes_oem_serial_id_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_oem_serial_id_ext_properties_t& desc);
inline std::string to_string(const zes_memory_vendor_info_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_memory_vendor_info_ext_properties_t& desc);
inline std::string to_string(const zes_info_log_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_info_log_ext_properties_t& desc);
inline std::string to_string(const zes_info_log_instance_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const zes_info_log_instance_ext_desc_t& desc);
inline std::string to_string(const zes_info_log_metadata_ext_t* desc, int depth = 0);
inline std::string to_string(const zes_info_log_metadata_ext_t& desc);
inline std::string to_string(const zes_info_log_read_status_ext_t* desc, int depth = 0);
inline std::string to_string(const zes_info_log_read_status_ext_t& desc);
inline std::string to_string(const zes_info_log_decodable_field_info_ext_t* desc, int depth = 0);
inline std::string to_string(const zes_info_log_decodable_field_info_ext_t& desc);
inline std::string to_string(const zes_device_gpu_topology_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_gpu_topology_ext_properties_t& desc);
inline std::string to_string(const zes_pci_config_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_config_properties_t& desc);
inline std::string to_string(const zes_driver_pci_device_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_driver_pci_device_properties_t& desc);
inline std::string to_string(const zes_device_soc_uid_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_soc_uid_ext_properties_t& desc);
inline std::string to_string(const zes_device_page_info_ext_t* desc, int depth = 0);
inline std::string to_string(const zes_device_page_info_ext_t& desc);
inline std::string to_string(const zes_device_page_offline_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_device_page_offline_ext_properties_t& desc);
inline std::string to_string(const zes_mem_critical_temp_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_critical_temp_ext_properties_t& desc);
inline std::string to_string(const zes_mem_host_visible_ext_state_t* desc, int depth = 0);
inline std::string to_string(const zes_mem_host_visible_ext_state_t& desc);
inline std::string to_string(const zes_pci_config_ext_state_t* desc, int depth = 0);
inline std::string to_string(const zes_pci_config_ext_state_t& desc);
inline std::string zes_pnext_to_string(const void* pNext, int depth);

// Struct to_string functions
inline std::string to_string(const zes_base_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_base_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_base_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_base_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_base_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_base_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_base_config_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_base_config_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_base_capability_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_base_capability_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_uuid_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "id=" << to_string_bytes(desc->id, ZES_MAX_UUID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_uuid_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_driver_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", driverVersion=" << to_string(desc->driverVersion);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_driver_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_driver_extension_properties_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "name=" << to_string_chars(desc->name, ZES_MAX_EXTENSION_NAME);
    oss << ", version=" << to_string(desc->version);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_driver_extension_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", reset=" << zes_reset_reason_flags_to_string(desc->reset);
    oss << ", repaired=" << to_string(desc->repaired);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_reset_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", force=" << to_string_bool(desc->force);
    oss << ", resetType=" << to_string(desc->resetType);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_reset_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", core=" << to_string(&desc->core);
    oss << ", numSubdevices=" << to_string(desc->numSubdevices);
    oss << ", serialNumber=" << to_string_chars(desc->serialNumber, ZES_STRING_PROPERTY_SIZE);
    oss << ", boardNumber=" << to_string_chars(desc->boardNumber, ZES_STRING_PROPERTY_SIZE);
    oss << ", brandName=" << to_string_chars(desc->brandName, ZES_STRING_PROPERTY_SIZE);
    oss << ", modelName=" << to_string_chars(desc->modelName, ZES_STRING_PROPERTY_SIZE);
    oss << ", vendorName=" << to_string_chars(desc->vendorName, ZES_STRING_PROPERTY_SIZE);
    oss << ", driverVersion=" << to_string_chars(desc->driverVersion, ZES_STRING_PROPERTY_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", type=" << to_string(desc->type);
    oss << ", flags=" << zes_device_property_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_index_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", deviceIndex=" << to_string(desc->deviceIndex);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_index_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_process_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", processId=" << to_string(desc->processId);
    oss << ", memSize=" << to_string(desc->memSize);
    oss << ", sharedSize=" << to_string(desc->sharedSize);
    oss << ", engines=" << zes_engine_type_flags_to_string(desc->engines);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_process_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_address_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "domain=" << to_string(desc->domain);
    oss << ", bus=" << to_string(desc->bus);
    oss << ", device=" << to_string(desc->device);
    oss << ", function=" << to_string(desc->function);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_address_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_speed_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "gen=" << to_string(desc->gen);
    oss << ", width=" << to_string(desc->width);
    oss << ", maxBandwidth=" << to_string(desc->maxBandwidth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_speed_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", maxSpeed=" << to_string(&desc->maxSpeed);
    oss << ", haveBandwidthCounters=" << to_string_bool(desc->haveBandwidthCounters);
    oss << ", havePacketCounters=" << to_string_bool(desc->havePacketCounters);
    oss << ", haveReplayCounters=" << to_string_bool(desc->haveReplayCounters);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", status=" << to_string(desc->status);
    oss << ", qualityIssues=" << zes_pci_link_qual_issue_flags_to_string(desc->qualityIssues);
    oss << ", stabilityIssues=" << zes_pci_link_stab_issue_flags_to_string(desc->stabilityIssues);
    oss << ", speed=" << to_string(&desc->speed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_bar_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", index=" << to_string(desc->index);
    oss << ", base=" << to_string(desc->base);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_bar_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_bar_properties_1_2_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", index=" << to_string(desc->index);
    oss << ", base=" << to_string(desc->base);
    oss << ", size=" << to_string(desc->size);
    oss << ", resizableBarSupported=" << to_string_bool(desc->resizableBarSupported);
    oss << ", resizableBarEnabled=" << to_string_bool(desc->resizableBarEnabled);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_bar_properties_1_2_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_stats_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "timestamp=" << to_string(desc->timestamp);
    oss << ", replayCounter=" << to_string(desc->replayCounter);
    oss << ", packetCounter=" << to_string(desc->packetCounter);
    oss << ", rxCounter=" << to_string(desc->rxCounter);
    oss << ", txCounter=" << to_string(desc->txCounter);
    oss << ", speed=" << to_string(&desc->speed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_stats_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_overclock_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", domainType=" << to_string(desc->domainType);
    oss << ", AvailableControls=" << to_string(desc->AvailableControls);
    oss << ", VFProgramType=" << to_string(desc->VFProgramType);
    oss << ", NumberOfVFPoints=" << to_string(desc->NumberOfVFPoints);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_overclock_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_control_property_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "MinValue=" << to_string(desc->MinValue);
    oss << ", MaxValue=" << to_string(desc->MaxValue);
    oss << ", StepValue=" << to_string(desc->StepValue);
    oss << ", RefValue=" << to_string(desc->RefValue);
    oss << ", DefaultValue=" << to_string(desc->DefaultValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_control_property_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_property_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "MinFreq=" << to_string(desc->MinFreq);
    oss << ", MaxFreq=" << to_string(desc->MaxFreq);
    oss << ", StepFreq=" << to_string(desc->StepFreq);
    oss << ", MinVolt=" << to_string(desc->MinVolt);
    oss << ", MaxVolt=" << to_string(desc->MaxVolt);
    oss << ", StepVolt=" << to_string(desc->StepVolt);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_property_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_diag_test_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "index=" << to_string(desc->index);
    oss << ", name=" << to_string_chars(desc->name, ZES_STRING_PROPERTY_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_diag_test_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_diag_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", name=" << to_string_chars(desc->name, ZES_STRING_PROPERTY_SIZE);
    oss << ", haveTests=" << to_string_bool(desc->haveTests);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_diag_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_ecc_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", state=" << to_string(desc->state);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_ecc_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_ecc_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", currentState=" << to_string(desc->currentState);
    oss << ", pendingState=" << to_string(desc->pendingState);
    oss << ", pendingAction=" << to_string(desc->pendingAction);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_ecc_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_engine_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_engine_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_engine_stats_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "activeTime=" << to_string(desc->activeTime);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_engine_stats_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_id_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "fabricId=" << to_string(desc->fabricId);
    oss << ", attachId=" << to_string(desc->attachId);
    oss << ", portNumber=" << to_string(desc->portNumber);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_id_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_speed_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "bitRate=" << to_string(desc->bitRate);
    oss << ", width=" << to_string(desc->width);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_speed_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", model=" << to_string_chars(desc->model, ZES_MAX_FABRIC_PORT_MODEL_SIZE);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", portId=" << to_string(&desc->portId);
    oss << ", maxRxSpeed=" << to_string(&desc->maxRxSpeed);
    oss << ", maxTxSpeed=" << to_string(&desc->maxTxSpeed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_link_type_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "desc=" << to_string_chars(desc->desc, ZES_MAX_FABRIC_LINK_TYPE_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_link_type_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_config_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", enabled=" << to_string_bool(desc->enabled);
    oss << ", beaconing=" << to_string_bool(desc->beaconing);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_config_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", status=" << to_string(desc->status);
    oss << ", qualityIssues=" << zes_fabric_port_qual_issue_flags_to_string(desc->qualityIssues);
    oss << ", failureReasons=" << zes_fabric_port_failure_flags_to_string(desc->failureReasons);
    oss << ", remotePortId=" << to_string(&desc->remotePortId);
    oss << ", rxSpeed=" << to_string(&desc->rxSpeed);
    oss << ", txSpeed=" << to_string(&desc->txSpeed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_throughput_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "timestamp=" << to_string(desc->timestamp);
    oss << ", rxCounter=" << to_string(desc->rxCounter);
    oss << ", txCounter=" << to_string(desc->txCounter);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_throughput_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fabric_port_error_counters_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", linkFailureCount=" << to_string(desc->linkFailureCount);
    oss << ", fwCommErrorCount=" << to_string(desc->fwCommErrorCount);
    oss << ", fwErrorCount=" << to_string(desc->fwErrorCount);
    oss << ", linkDegradeCount=" << to_string(desc->linkDegradeCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fabric_port_error_counters_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fan_speed_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "speed=" << to_string(desc->speed);
    oss << ", units=" << to_string(desc->units);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fan_speed_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fan_temp_speed_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "temperature=" << to_string(desc->temperature);
    oss << ", speed=" << to_string(&desc->speed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fan_temp_speed_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fan_speed_table_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "numPoints=" << to_string(desc->numPoints);
    oss << ", table={";
    for (size_t i = 0; i < static_cast<size_t>(ZES_FAN_TEMP_SPEED_PAIR_COUNT); ++i) {
        oss << (i ? ", " : "") << to_string(&desc->table[i]);
    }
    oss << "}";
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fan_speed_table_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fan_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", canControl=" << to_string_bool(desc->canControl);
    oss << ", supportedModes=" << to_string(desc->supportedModes);
    oss << ", supportedUnits=" << to_string(desc->supportedUnits);
    oss << ", maxRPM=" << to_string(desc->maxRPM);
    oss << ", maxPoints=" << to_string(desc->maxPoints);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fan_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_fan_config_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", mode=" << to_string(desc->mode);
    oss << ", speedFixed=" << to_string(&desc->speedFixed);
    oss << ", speedTable=" << to_string(&desc->speedTable);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_fan_config_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_firmware_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", canControl=" << to_string_bool(desc->canControl);
    oss << ", name=" << to_string_chars(desc->name, ZES_STRING_PROPERTY_SIZE);
    oss << ", version=" << to_string_chars(desc->version, ZES_STRING_PROPERTY_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_firmware_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_freq_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", canControl=" << to_string_bool(desc->canControl);
    oss << ", isThrottleEventSupported=" << to_string_bool(desc->isThrottleEventSupported);
    oss << ", min=" << to_string(desc->min);
    oss << ", max=" << to_string(desc->max);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_freq_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_freq_range_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "min=" << to_string(desc->min);
    oss << ", max=" << to_string(desc->max);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_freq_range_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_freq_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", currentVoltage=" << to_string(desc->currentVoltage);
    oss << ", request=" << to_string(desc->request);
    oss << ", tdp=" << to_string(desc->tdp);
    oss << ", efficient=" << to_string(desc->efficient);
    oss << ", actual=" << to_string(desc->actual);
    oss << ", throttleReasons=" << zes_freq_throttle_reason_flags_to_string(desc->throttleReasons);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_freq_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_freq_throttle_time_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "throttleTime=" << to_string(desc->throttleTime);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_freq_throttle_time_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_oc_capabilities_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", isOcSupported=" << to_string_bool(desc->isOcSupported);
    oss << ", maxFactoryDefaultFrequency=" << to_string(desc->maxFactoryDefaultFrequency);
    oss << ", maxFactoryDefaultVoltage=" << to_string(desc->maxFactoryDefaultVoltage);
    oss << ", maxOcFrequency=" << to_string(desc->maxOcFrequency);
    oss << ", minOcVoltageOffset=" << to_string(desc->minOcVoltageOffset);
    oss << ", maxOcVoltageOffset=" << to_string(desc->maxOcVoltageOffset);
    oss << ", maxOcVoltage=" << to_string(desc->maxOcVoltage);
    oss << ", isTjMaxSupported=" << to_string_bool(desc->isTjMaxSupported);
    oss << ", isIccMaxSupported=" << to_string_bool(desc->isIccMaxSupported);
    oss << ", isHighVoltModeCapable=" << to_string_bool(desc->isHighVoltModeCapable);
    oss << ", isHighVoltModeEnabled=" << to_string_bool(desc->isHighVoltModeEnabled);
    oss << ", isExtendedModeSupported=" << to_string_bool(desc->isExtendedModeSupported);
    oss << ", isFixedModeSupported=" << to_string_bool(desc->isFixedModeSupported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_oc_capabilities_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_led_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", canControl=" << to_string_bool(desc->canControl);
    oss << ", haveRGB=" << to_string_bool(desc->haveRGB);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_led_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_led_color_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "red=" << to_string(desc->red);
    oss << ", green=" << to_string(desc->green);
    oss << ", blue=" << to_string(desc->blue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_led_color_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_led_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", isOn=" << to_string_bool(desc->isOn);
    oss << ", color=" << to_string(&desc->color);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_led_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", location=" << to_string(desc->location);
    oss << ", physicalSize=" << to_string(desc->physicalSize);
    oss << ", busWidth=" << to_string(desc->busWidth);
    oss << ", numChannels=" << to_string(desc->numChannels);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", health=" << to_string(desc->health);
    oss << ", free=" << to_string(desc->free);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_bandwidth_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "readCounter=" << to_string(desc->readCounter);
    oss << ", writeCounter=" << to_string(desc->writeCounter);
    oss << ", maxBandwidth=" << to_string(desc->maxBandwidth);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_bandwidth_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_ext_bandwidth_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "memoryTimestampValidBits=" << to_string(desc->memoryTimestampValidBits);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_ext_bandwidth_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_bandwidth_sample_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", sampleSize=" << to_string(desc->sampleSize);
    oss << ", minSampleIntervalUs=" << to_string(desc->minSampleIntervalUs);
    oss << ", maxSampleIntervalUs=" << to_string(desc->maxSampleIntervalUs);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_bandwidth_sample_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_bandwidth_sample_result_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", readBandwidth=" << to_string(desc->readBandwidth);
    oss << ", writeBandwidth=" << to_string(desc->writeBandwidth);
    oss << ", intervalUs=" << to_string(desc->intervalUs);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_bandwidth_sample_result_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_perf_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", engines=" << zes_engine_type_flags_to_string(desc->engines);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_perf_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", canControl=" << to_string_bool(desc->canControl);
    oss << ", isEnergyThresholdSupported=" << to_string_bool(desc->isEnergyThresholdSupported);
    oss << ", defaultLimit=" << to_string(desc->defaultLimit);
    oss << ", minLimit=" << to_string(desc->minLimit);
    oss << ", maxLimit=" << to_string(desc->maxLimit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_energy_counter_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "energy=" << to_string(desc->energy);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_energy_counter_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_sustained_limit_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "enabled=" << to_string_bool(desc->enabled);
    oss << ", power=" << to_string(desc->power);
    oss << ", interval=" << to_string(desc->interval);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_sustained_limit_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_burst_limit_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "enabled=" << to_string_bool(desc->enabled);
    oss << ", power=" << to_string(desc->power);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_burst_limit_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_peak_limit_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "powerAC=" << to_string(desc->powerAC);
    oss << ", powerDC=" << to_string(desc->powerDC);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_peak_limit_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_energy_threshold_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "enable=" << to_string_bool(desc->enable);
    oss << ", threshold=" << to_string(desc->threshold);
    oss << ", processId=" << to_string(desc->processId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_energy_threshold_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_psu_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", haveFan=" << to_string_bool(desc->haveFan);
    oss << ", ampLimit=" << to_string(desc->ampLimit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_psu_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_psu_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", voltStatus=" << to_string(desc->voltStatus);
    oss << ", fanFailed=" << to_string_bool(desc->fanFailed);
    oss << ", temperature=" << to_string(desc->temperature);
    oss << ", current=" << to_string(desc->current);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_psu_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_ras_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_ras_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_ras_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", category={";
    for (size_t i = 0; i < static_cast<size_t>(ZES_MAX_RAS_ERROR_CATEGORY_COUNT); ++i) {
        oss << (i ? ", " : "") << to_string(desc->category[i]);
    }
    oss << "}";
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_ras_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_ras_config_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", totalThreshold=" << to_string(desc->totalThreshold);
    oss << ", detailedThresholds=" << to_string(&desc->detailedThresholds);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_ras_config_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_sched_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", canControl=" << to_string_bool(desc->canControl);
    oss << ", engines=" << zes_engine_type_flags_to_string(desc->engines);
    oss << ", supportedModes=" << to_string(desc->supportedModes);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_sched_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_sched_timeout_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", watchdogTimeout=" << to_string(desc->watchdogTimeout);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_sched_timeout_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_sched_timeslice_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", interval=" << to_string(desc->interval);
    oss << ", yieldTimeout=" << to_string(desc->yieldTimeout);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_sched_timeslice_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_standby_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_standby_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_temp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", onSubdevice=" << to_string_bool(desc->onSubdevice);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", maxTemperature=" << to_string(desc->maxTemperature);
    oss << ", isCriticalTempSupported=" << to_string_bool(desc->isCriticalTempSupported);
    oss << ", isThreshold1Supported=" << to_string_bool(desc->isThreshold1Supported);
    oss << ", isThreshold2Supported=" << to_string_bool(desc->isThreshold2Supported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_temp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_temp_threshold_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "enableLowToHigh=" << to_string_bool(desc->enableLowToHigh);
    oss << ", enableHighToLow=" << to_string_bool(desc->enableHighToLow);
    oss << ", threshold=" << to_string(desc->threshold);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_temp_threshold_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_temp_config_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", enableCritical=" << to_string_bool(desc->enableCritical);
    oss << ", threshold1=" << to_string(&desc->threshold1);
    oss << ", threshold2=" << to_string(&desc->threshold2);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_temp_config_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_limit_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", level=" << to_string(desc->level);
    oss << ", source=" << to_string(desc->source);
    oss << ", limitUnit=" << to_string(desc->limitUnit);
    oss << ", enabledStateLocked=" << to_string_bool(desc->enabledStateLocked);
    oss << ", enabled=" << to_string_bool(desc->enabled);
    oss << ", intervalValueLocked=" << to_string_bool(desc->intervalValueLocked);
    oss << ", interval=" << to_string(desc->interval);
    oss << ", limitValueLocked=" << to_string_bool(desc->limitValueLocked);
    oss << ", limit=" << to_string(desc->limit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_limit_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", domain=" << to_string(desc->domain);
    oss << ", defaultLimit=" << to_string(desc->defaultLimit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_engine_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", countOfVirtualFunctionInstance=" << to_string(desc->countOfVirtualFunctionInstance);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_engine_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_ras_state_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "category=" << to_string(desc->category);
    oss << ", errorCounter=" << to_string(desc->errorCounter);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_ras_state_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_ras_state_exp2_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", errorCounter=" << to_string(desc->errorCounter);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_ras_state_exp2_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_ras_config_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", category=" << to_string(desc->category);
    oss << ", threshold=" << to_string(desc->threshold);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_ras_config_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_page_offline_state_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", memoryPageOffline=" << to_string(desc->memoryPageOffline);
    oss << ", maxMemoryPageOffline=" << to_string(desc->maxMemoryPageOffline);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_page_offline_state_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_bandwidth_counter_bits_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", validBitsCount=" << to_string(desc->validBitsCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_bandwidth_counter_bits_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_power_domain_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", powerDomain=" << to_string(desc->powerDomain);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_power_domain_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_subdevice_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_subdevice_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", flags=" << zes_vf_info_util_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_util_mem_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", memTypeFlags=" << zes_vf_info_mem_type_exp_flags_to_string(desc->memTypeFlags);
    oss << ", free=" << to_string(desc->free);
    oss << ", size=" << to_string(desc->size);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_util_mem_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_util_engine_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", activeCounterValue=" << to_string(desc->activeCounterValue);
    oss << ", samplingCounterValue=" << to_string(desc->samplingCounterValue);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_util_engine_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_exp_capabilities_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", vfDeviceMemSize=" << to_string(desc->vfDeviceMemSize);
    oss << ", vfID=" << to_string(desc->vfID);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_exp_capabilities_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_exp2_capabilities_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", vfDeviceMemSize=" << to_string(desc->vfDeviceMemSize);
    oss << ", vfID=" << to_string(desc->vfID);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_exp2_capabilities_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_util_mem_exp2_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", vfMemLocation=" << to_string(desc->vfMemLocation);
    oss << ", vfMemUtilized=" << to_string(desc->vfMemUtilized);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_util_mem_exp2_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_vf_util_engine_exp2_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", vfEngineType=" << to_string(desc->vfEngineType);
    oss << ", activeCounterValue=" << to_string(desc->activeCounterValue);
    oss << ", samplingCounterValue=" << to_string(desc->samplingCounterValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_vf_util_engine_exp2_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_ecc_default_properties_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", defaultState=" << to_string(desc->defaultState);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_ecc_default_properties_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_link_speed_downgrade_ext_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", pciLinkSpeedDowngradeStatus=" << to_string_bool(desc->pciLinkSpeedDowngradeStatus);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_link_speed_downgrade_ext_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_link_speed_downgrade_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", pciLinkSpeedUpdateCapable=" << to_string_bool(desc->pciLinkSpeedUpdateCapable);
    oss << ", maxPciGenSupported=" << to_string(desc->maxPciGenSupported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_link_speed_downgrade_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_ext_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << zes_device_state_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_ext_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_power_event_reason_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", reasons=" << zes_device_power_event_reason_ext_flags_to_string(desc->reasons);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_power_event_reason_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_oem_serial_id_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", length=" << to_string(desc->length);
    oss << ", oemSerialId=" << to_string_chars(desc->oemSerialId, ZES_OEM_SERIAL_ID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_oem_serial_id_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_memory_vendor_info_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", vendorId=" << to_string(desc->vendorId);
    oss << ", length=" << to_string(desc->length);
    oss << ", vendorName=" << to_string_chars(desc->vendorName, ZES_MEMORY_VENDOR_NAME_EXT_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_memory_vendor_info_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_info_log_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", infoLogType=" << to_string(desc->infoLogType);
    oss << ", infoLogFormat=" << to_string(desc->infoLogFormat);
    oss << ", isNamedInstanceSupported=" << to_string_bool(desc->isNamedInstanceSupported);
    oss << ", isPeekDataSupported=" << to_string_bool(desc->isPeekDataSupported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_info_log_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_info_log_instance_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", pBufferSizeInKb=" << to_string(desc->pBufferSizeInKb);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_info_log_instance_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_info_log_metadata_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", timestamp=" << to_string(desc->timestamp);
    oss << ", lengthOfData=" << to_string(desc->lengthOfData);
    oss << ", offset=" << to_string(desc->offset);
    oss << ", recordType=" << to_string(desc->recordType);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_info_log_metadata_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_info_log_read_status_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", droppedRecordCount=" << to_string(desc->droppedRecordCount);
    oss << ", consumedDataSize=" << to_string(desc->consumedDataSize);
    oss << ", hasDataToRead=" << to_string_bool(desc->hasDataToRead);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_info_log_read_status_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_info_log_decodable_field_info_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", desc=" << to_string_chars(desc->desc, ZES_INFO_LOG_FIELD_DESC_SIZE);
    oss << ", name=" << to_string_chars(desc->name, ZES_STRING_PROPERTY_SIZE);
    oss << ", fieldId=" << to_string(desc->fieldId);
    oss << ", type=" << to_string(desc->type);
    oss << ", requiredBytes=" << to_string(desc->requiredBytes);
    oss << ", elementCount=" << to_string(desc->elementCount);
    oss << ", versionString=" << to_string_chars(desc->versionString, ZES_STRING_PROPERTY_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_info_log_decodable_field_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_gpu_topology_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", numSlices=" << to_string(desc->numSlices);
    oss << ", numXeCores=" << to_string(desc->numXeCores);
    oss << ", numVectorEngines=" << to_string(desc->numVectorEngines);
    oss << ", numMatrixEngines=" << to_string(desc->numMatrixEngines);
    oss << ", numThreads=" << to_string(desc->numThreads);
    oss << ", generationName=" << to_string_chars(desc->generationName, ZES_STRING_PROPERTY_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_gpu_topology_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_config_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", vendorId=" << to_string(desc->vendorId);
    oss << ", deviceId=" << to_string(desc->deviceId);
    oss << ", subsystemVendorId=" << to_string(desc->subsystemVendorId);
    oss << ", subsystemDeviceId=" << to_string(desc->subsystemDeviceId);
    oss << ", pcieCapabilityVersion=" << to_string(desc->pcieCapabilityVersion);
    oss << ", supportedLinkSpeeds=" << zes_pci_link_speed_flags_to_string(desc->supportedLinkSpeeds);
    oss << ", revision=" << to_string(desc->revision);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_config_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_driver_pci_device_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", maxSpeed=" << to_string(&desc->maxSpeed);
    oss << ", configProperties=" << to_string(&desc->configProperties);
    oss << ", status=" << to_string(desc->status);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_driver_pci_device_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_soc_uid_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", socUid=" << to_string(&desc->socUid);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_soc_uid_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_page_info_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", pageAddress=" << to_string(desc->pageAddress);
    oss << ", pageSize=" << to_string(desc->pageSize);
    oss << ", pageStatus=" << to_string(desc->pageStatus);
    oss << ", pageOfflineCause=" << to_string(desc->pageOfflineCause);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_page_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_device_page_offline_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", maxLimitOfflinePages=" << to_string(desc->maxLimitOfflinePages);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_device_page_offline_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_critical_temp_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", criticalTemperature=" << to_string(desc->criticalTemperature);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_critical_temp_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_mem_host_visible_ext_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", hostVisibleSize=" << to_string(desc->hostVisibleSize);
    oss << ", hostVisibleUsed=" << to_string(desc->hostVisibleUsed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_mem_host_visible_ext_state_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const zes_pci_config_ext_state_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << zes_pnext_to_string(desc->pNext, depth);
    oss << ", dsCommandParityErrors=" << to_string(desc->dsCommandParityErrors);
    oss << ", dsDataParityErrors=" << to_string(desc->dsDataParityErrors);
    oss << ", usCommandParityErrors=" << to_string(desc->usCommandParityErrors);
    oss << ", usDataParityErrors=" << to_string(desc->usDataParityErrors);
    oss << ", linkPresentState=" << to_string(desc->linkPresentState);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const zes_pci_config_ext_state_t& desc) {
    return to_string(&desc);
}

// pNext chain: decode each element by its stype; unknown stypes print in hex and the walk continues
inline std::string zes_pnext_to_string(const void* pNext, int depth) {
    if (!pNext) return "nullptr";
    if (depth >= 32) return to_string(pNext) + " (chain too deep)";
    const auto* base = static_cast<const zes_base_desc_t*>(pNext);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES) return to_string(static_cast<const zes_device_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_PROPERTIES) return to_string(static_cast<const zes_pci_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_BAR_PROPERTIES) return to_string(static_cast<const zes_pci_bar_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DIAG_PROPERTIES) return to_string(static_cast<const zes_diag_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_ENGINE_PROPERTIES) return to_string(static_cast<const zes_engine_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FABRIC_PORT_PROPERTIES) return to_string(static_cast<const zes_fabric_port_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FAN_PROPERTIES) return to_string(static_cast<const zes_fan_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FIRMWARE_PROPERTIES) return to_string(static_cast<const zes_firmware_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FREQ_PROPERTIES) return to_string(static_cast<const zes_freq_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_LED_PROPERTIES) return to_string(static_cast<const zes_led_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_PROPERTIES) return to_string(static_cast<const zes_mem_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PERF_PROPERTIES) return to_string(static_cast<const zes_perf_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_POWER_PROPERTIES) return to_string(static_cast<const zes_power_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PSU_PROPERTIES) return to_string(static_cast<const zes_psu_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_RAS_PROPERTIES) return to_string(static_cast<const zes_ras_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_SCHED_PROPERTIES) return to_string(static_cast<const zes_sched_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_SCHED_TIMEOUT_PROPERTIES) return to_string(static_cast<const zes_sched_timeout_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_SCHED_TIMESLICE_PROPERTIES) return to_string(static_cast<const zes_sched_timeslice_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_STANDBY_PROPERTIES) return to_string(static_cast<const zes_standby_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_TEMP_PROPERTIES) return to_string(static_cast<const zes_temp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_STATE) return to_string(static_cast<const zes_device_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PROCESS_STATE) return to_string(static_cast<const zes_process_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_STATE) return to_string(static_cast<const zes_pci_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FABRIC_PORT_CONFIG) return to_string(static_cast<const zes_fabric_port_config_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FABRIC_PORT_STATE) return to_string(static_cast<const zes_fabric_port_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FAN_CONFIG) return to_string(static_cast<const zes_fan_config_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FREQ_STATE) return to_string(static_cast<const zes_freq_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_OC_CAPABILITIES) return to_string(static_cast<const zes_oc_capabilities_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_LED_STATE) return to_string(static_cast<const zes_led_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_STATE) return to_string(static_cast<const zes_mem_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PSU_STATE) return to_string(static_cast<const zes_psu_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_BASE_STATE) return to_string(static_cast<const zes_base_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_RAS_CONFIG) return to_string(static_cast<const zes_ras_config_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_RAS_STATE) return to_string(static_cast<const zes_ras_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_TEMP_CONFIG) return to_string(static_cast<const zes_temp_config_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_BAR_PROPERTIES_1_2) return to_string(static_cast<const zes_pci_bar_properties_1_2_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_ECC_DESC) return to_string(static_cast<const zes_device_ecc_desc_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_ECC_PROPERTIES) return to_string(static_cast<const zes_device_ecc_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_POWER_LIMIT_EXT_DESC) return to_string(static_cast<const zes_power_limit_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_POWER_EXT_PROPERTIES) return to_string(static_cast<const zes_power_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_OVERCLOCK_PROPERTIES) return to_string(static_cast<const zes_overclock_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_FABRIC_PORT_ERROR_COUNTERS) return to_string(static_cast<const zes_fabric_port_error_counters_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_ENGINE_EXT_PROPERTIES) return to_string(static_cast<const zes_engine_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_RESET_PROPERTIES) return to_string(static_cast<const zes_reset_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_EXT_PROPERTIES) return to_string(static_cast<const zes_device_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DRIVER_PROPERTIES) return to_string(static_cast<const zes_driver_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_SAMPLE_PROPERTIES) return to_string(static_cast<const zes_mem_bandwidth_sample_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_SAMPLE_RESULT) return to_string(static_cast<const zes_mem_bandwidth_sample_result_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_POWER_DOMAIN_EXP_PROPERTIES) return to_string(static_cast<const zes_power_domain_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_BANDWIDTH_COUNTER_BITS_EXP_PROPERTIES) return to_string(static_cast<const zes_mem_bandwidth_counter_bits_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_STATE_EXP) return to_string(static_cast<const zes_mem_page_offline_state_exp_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_SUBDEVICE_EXP_PROPERTIES) return to_string(static_cast<const zes_subdevice_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_EXP_PROPERTIES) return to_string(static_cast<const zes_vf_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP) return to_string(static_cast<const zes_vf_util_mem_exp_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP) return to_string(static_cast<const zes_vf_util_engine_exp_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_EXP_CAPABILITIES) return to_string(static_cast<const zes_vf_exp_capabilities_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP2) return to_string(static_cast<const zes_vf_util_mem_exp2_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP2) return to_string(static_cast<const zes_vf_util_engine_exp2_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_VF_EXP2_CAPABILITIES) return to_string(static_cast<const zes_vf_exp2_capabilities_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_ECC_DEFAULT_PROPERTIES_EXT) return to_string(static_cast<const zes_device_ecc_default_properties_ext_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_LINK_SPEED_DOWNGRADE_EXT_STATE) return to_string(static_cast<const zes_pci_link_speed_downgrade_ext_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_LINK_SPEED_DOWNGRADE_EXT_PROPERTIES) return to_string(static_cast<const zes_pci_link_speed_downgrade_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_RAS_STATE_EXP2) return to_string(static_cast<const zes_ras_state_exp2_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_RAS_CONFIG_EXP) return to_string(static_cast<const zes_ras_config_exp_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_OEM_SERIAL_ID_EXT_PROPERTIES) return to_string(static_cast<const zes_oem_serial_id_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_EXT_STATE) return to_string(static_cast<const zes_device_ext_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEMORY_VENDOR_INFO_EXT_PROPERTIES) return to_string(static_cast<const zes_memory_vendor_info_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_INFO_LOG_EXT_PROPERTIES) return to_string(static_cast<const zes_info_log_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_INFO_LOG_INSTANCE_EXT_DESC) return to_string(static_cast<const zes_info_log_instance_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_INFO_LOG_METADATA_EXT) return to_string(static_cast<const zes_info_log_metadata_ext_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_INFO_LOG_READ_STATUS_EXT) return to_string(static_cast<const zes_info_log_read_status_ext_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES) return to_string(static_cast<const zes_pci_config_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DRIVER_PCI_DEVICE_PROPERTIES) return to_string(static_cast<const zes_driver_pci_device_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_INDEX_EXT_PROPERTIES) return to_string(static_cast<const zes_device_index_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_GPU_TOPOLOGY_EXT_PROPERTIES) return to_string(static_cast<const zes_device_gpu_topology_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_SOC_UID_EXT_PROPERTIES) return to_string(static_cast<const zes_device_soc_uid_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_INFO_LOG_DECODABLE_FIELD_INFO_EXT) return to_string(static_cast<const zes_info_log_decodable_field_info_ext_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_PCI_CONFIG_EXT_STATE) return to_string(static_cast<const zes_pci_config_ext_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_PAGE_INFO_EXT) return to_string(static_cast<const zes_device_page_info_ext_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_PAGE_OFFLINE_EXT_PROPERTIES) return to_string(static_cast<const zes_device_page_offline_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_HOST_VISIBLE_EXT_STATE) return to_string(static_cast<const zes_mem_host_visible_ext_state_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_DEVICE_POWER_EVENT_REASON_EXT) return to_string(static_cast<const zes_device_power_event_reason_ext_t*>(pNext), depth + 1);
    if (base->stype == ZES_STRUCTURE_TYPE_MEM_CRITICAL_TEMP_EXT_PROPERTIES) return to_string(static_cast<const zes_mem_critical_temp_ext_properties_t*>(pNext), depth + 1);
    return "{stype=" + to_string(base->stype) + ", pNext=" + zes_pnext_to_string(base->pNext, depth + 1) + "}";
}

} // namespace loader

#endif // _ZES_TO_STRING_H
