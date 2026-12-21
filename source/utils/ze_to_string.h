/*
 * ***THIS FILE IS GENERATED. ***
 * See to_string.h.mako for modifications
 *
 * Copyright (C) 2025-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file ze_to_string.h
 * 
 * to_string functions for Level Zero types
 */

#ifndef _ZE_TO_STRING_H
#define _ZE_TO_STRING_H

#include "ze_api.h"
#include <cctype>
#include <cstdint>
#include <string>
#include <sstream>
#include <iomanip>

namespace loader {

// Forward declarations
std::string to_string(const ze_result_t result);

// Pointer to_string
template<typename T>
inline std::string to_string(const T* ptr) {
    if (ptr == nullptr) {
        return "nullptr";
    }
    std::ostringstream oss;
    oss << "0x" << std::hex << reinterpret_cast<uintptr_t>(ptr);
    return oss.str();
}

// Handle to_string functions
inline std::string to_string(ze_driver_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_device_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_context_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_command_queue_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_command_list_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_fence_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_event_pool_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_event_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_image_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_module_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_graph_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_module_build_log_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_kernel_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_sampler_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_physical_mem_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_fabric_vertex_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_fabric_edge_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_rtas_builder_exp_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_rtas_parallel_operation_exp_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_external_semaphore_ext_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_rtas_builder_ext_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_rtas_parallel_operation_ext_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

inline std::string to_string(ze_executable_graph_handle_t handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

// Callback to_string functions (function pointers)
// Multiple callback typedefs can resolve to the same underlying function-pointer
// type (e.g. void(*)(void*)). Since typedefs are aliases rather than distinct
// types in C++, emit only one to_string overload per unique signature
// (returntype + parameter types) to avoid redefinition errors.
inline std::string to_string(ze_rtas_geometry_aabbs_cb_exp_t ptr) {
    return to_string(reinterpret_cast<const void*>(ptr));
}

inline std::string to_string(ze_rtas_geometry_aabbs_cb_ext_t ptr) {
    return to_string(reinterpret_cast<const void*>(ptr));
}

inline std::string to_string(zex_mem_graph_free_callback_fn_t ptr) {
    return to_string(reinterpret_cast<const void*>(ptr));
}

inline std::string to_string(ze_command_visit_ext_default_op_callback_t ptr) {
    return to_string(reinterpret_cast<const void*>(ptr));
}

// For primitive types and Level Zero typedef'd types
// Since most Level Zero types are typedef'd to uint32_t, we can't distinguish them by type
inline std::string to_string(uint32_t value) { return std::to_string(value); }
inline std::string to_string(uint64_t value) { return std::to_string(value); }
inline std::string to_string(uint8_t value) { return std::to_string(static_cast<unsigned>(value)); }
inline std::string to_string(uint16_t value) { return std::to_string(value); }
inline std::string to_string(int32_t value) { return std::to_string(value); }
inline std::string to_string(int64_t value) { return std::to_string(value); }
#if SIZE_MAX != UINT64_MAX && SIZE_MAX != UINT32_MAX
inline std::string to_string(size_t value) { return std::to_string(value); }
#endif
inline std::string to_string(float value) { return std::to_string(value); }
inline std::string to_string(double value) { return std::to_string(value); }
inline std::string to_string_bool(ze_bool_t value) { return value ? "true" : "false"; }
inline std::string to_string(const char* str) {
    if (!str) return "nullptr";
    return std::string("\"") + str + "\"";
}

// Pointer to primitive types - dereference and print value
// Note: uint8_t* is intentionally excluded because all uint8_t* pointers in L0 are
// binary buffers (SPIR-V, ISA, raw metric data), so they fall through to hex address printing.
inline std::string to_string(const uint32_t* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}
inline std::string to_string(const uint64_t* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}
inline std::string to_string(const uint16_t* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}
inline std::string to_string(const int32_t* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}
inline std::string to_string(const int64_t* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}
#if SIZE_MAX != UINT64_MAX && SIZE_MAX != UINT32_MAX
inline std::string to_string(const size_t* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}
#endif
inline std::string to_string(const double* ptr) {
    if (!ptr) return "nullptr";
    return to_string(*ptr);
}

// Fixed-size array, hex and flags helpers used by the generated printers
inline std::string to_string_hex(uint64_t value) {
    std::ostringstream oss;
    oss << "0x" << std::hex << value;
    return oss.str();
}
inline std::string to_string_bytes(const uint8_t* bytes, size_t count) {
    std::ostringstream oss;
    oss << "{" << std::hex << std::setfill('0');
    for (size_t i = 0; i < count; ++i) {
        oss << (i ? ", " : "") << "0x" << std::setw(2) << static_cast<unsigned>(bytes[i]);
    }
    oss << "}";
    return oss.str();
}
// Bounded: an [out] array need not be NUL-terminated; binary content prints as bytes
inline std::string to_string_chars(const char* chars, size_t count) {
    size_t len = 0;
    for (; len < count && chars[len] != '\0'; ++len) {
        if (!std::isprint(static_cast<unsigned char>(chars[len]))) {
            return to_string_bytes(reinterpret_cast<const uint8_t*>(chars), count);
        }
    }
    return "\"" + std::string(chars, len) + "\"";
}
inline void flags_append(uint64_t& bits, uint64_t flag, const char* name, std::string& out) {
    if (flag != 0 && (bits & flag) == flag) {
        out += out.empty() ? name : std::string(" | ") + name;
        bits &= ~flag;
    }
}
inline std::string flags_finish(uint64_t bits, std::string out) {
    if (bits != 0) {
        out += (out.empty() ? "" : " | ") + to_string_hex(bits);
    }
    return out.empty() ? "0" : out;
}

// Enum to_string functions; flags are plain integer typedefs, so they get named functions
inline std::string to_string(ze_structure_type_t value) {
    if (value == ZE_STRUCTURE_TYPE_DRIVER_PROPERTIES) return "ZE_STRUCTURE_TYPE_DRIVER_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DRIVER_IPC_PROPERTIES) return "ZE_STRUCTURE_TYPE_DRIVER_IPC_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_COMPUTE_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_COMPUTE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_MODULE_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_MODULE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_GROUP_PROPERTIES) return "ZE_STRUCTURE_TYPE_COMMAND_QUEUE_GROUP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_MEMORY_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_MEMORY_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_MEMORY_ACCESS_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_MEMORY_ACCESS_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_CACHE_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_CACHE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_IMAGE_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_IMAGE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_P2P_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_P2P_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_EXTERNAL_MEMORY_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_EXTERNAL_MEMORY_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_CONTEXT_DESC) return "ZE_STRUCTURE_TYPE_CONTEXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_DESC) return "ZE_STRUCTURE_TYPE_COMMAND_QUEUE_DESC";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_LIST_DESC) return "ZE_STRUCTURE_TYPE_COMMAND_LIST_DESC";
    if (value == ZE_STRUCTURE_TYPE_EVENT_POOL_DESC) return "ZE_STRUCTURE_TYPE_EVENT_POOL_DESC";
    if (value == ZE_STRUCTURE_TYPE_EVENT_DESC) return "ZE_STRUCTURE_TYPE_EVENT_DESC";
    if (value == ZE_STRUCTURE_TYPE_FENCE_DESC) return "ZE_STRUCTURE_TYPE_FENCE_DESC";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_DESC) return "ZE_STRUCTURE_TYPE_IMAGE_DESC";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_PROPERTIES) return "ZE_STRUCTURE_TYPE_IMAGE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_MEM_ALLOC_DESC) return "ZE_STRUCTURE_TYPE_DEVICE_MEM_ALLOC_DESC";
    if (value == ZE_STRUCTURE_TYPE_HOST_MEM_ALLOC_DESC) return "ZE_STRUCTURE_TYPE_HOST_MEM_ALLOC_DESC";
    if (value == ZE_STRUCTURE_TYPE_MEMORY_ALLOCATION_PROPERTIES) return "ZE_STRUCTURE_TYPE_MEMORY_ALLOCATION_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_DESC) return "ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMPORT_FD) return "ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMPORT_FD";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_FD) return "ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_FD";
    if (value == ZE_STRUCTURE_TYPE_MODULE_DESC) return "ZE_STRUCTURE_TYPE_MODULE_DESC";
    if (value == ZE_STRUCTURE_TYPE_MODULE_PROPERTIES) return "ZE_STRUCTURE_TYPE_MODULE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_KERNEL_DESC) return "ZE_STRUCTURE_TYPE_KERNEL_DESC";
    if (value == ZE_STRUCTURE_TYPE_KERNEL_PROPERTIES) return "ZE_STRUCTURE_TYPE_KERNEL_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_SAMPLER_DESC) return "ZE_STRUCTURE_TYPE_SAMPLER_DESC";
    if (value == ZE_STRUCTURE_TYPE_PHYSICAL_MEM_DESC) return "ZE_STRUCTURE_TYPE_PHYSICAL_MEM_DESC";
    if (value == ZE_STRUCTURE_TYPE_KERNEL_PREFERRED_GROUP_SIZE_PROPERTIES) return "ZE_STRUCTURE_TYPE_KERNEL_PREFERRED_GROUP_SIZE_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMPORT_WIN32) return "ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMPORT_WIN32";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_WIN32) return "ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_WIN32";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_RAYTRACING_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_RAYTRACING_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RAYTRACING_MEM_ALLOC_EXT_DESC) return "ZE_STRUCTURE_TYPE_RAYTRACING_MEM_ALLOC_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_FLOAT_ATOMIC_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_FLOAT_ATOMIC_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_CACHE_RESERVATION_EXT_DESC) return "ZE_STRUCTURE_TYPE_CACHE_RESERVATION_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EU_COUNT_EXT) return "ZE_STRUCTURE_TYPE_EU_COUNT_EXT";
    if (value == ZE_STRUCTURE_TYPE_SRGB_EXT_DESC) return "ZE_STRUCTURE_TYPE_SRGB_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_LINKAGE_INSPECTION_EXT_DESC) return "ZE_STRUCTURE_TYPE_LINKAGE_INSPECTION_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_PCI_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_PCI_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DRIVER_MEMORY_FREE_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DRIVER_MEMORY_FREE_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MEMORY_FREE_EXT_DESC) return "ZE_STRUCTURE_TYPE_MEMORY_FREE_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MEMORY_COMPRESSION_HINTS_EXT_DESC) return "ZE_STRUCTURE_TYPE_MEMORY_COMPRESSION_HINTS_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_ALLOCATION_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_IMAGE_ALLOCATION_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_LUID_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_LUID_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_MEMORY_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_MEMORY_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_IP_VERSION_EXT) return "ZE_STRUCTURE_TYPE_DEVICE_IP_VERSION_EXT";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_VIEW_PLANAR_EXT_DESC) return "ZE_STRUCTURE_TYPE_IMAGE_VIEW_PLANAR_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_EVENT_QUERY_KERNEL_TIMESTAMPS_RESULTS_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_EVENT_QUERY_KERNEL_TIMESTAMPS_RESULTS_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_KERNEL_MAX_GROUP_SIZE_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_KERNEL_MAX_GROUP_SIZE_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_FORMAT_SUPPORT_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_IMAGE_FORMAT_SUPPORT_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_READONLY_MEMORY_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_READONLY_MEMORY_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXT_DESC) return "ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_POWER_SAVING_HINT_EXT_DESC) return "ZE_STRUCTURE_TYPE_POWER_SAVING_HINT_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXP_DESC) return "ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MODULE_PROGRAM_EXP_DESC) return "ZE_STRUCTURE_TYPE_MODULE_PROGRAM_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_SCHEDULING_HINT_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_SCHEDULING_HINT_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_SCHEDULING_HINT_EXP_DESC) return "ZE_STRUCTURE_TYPE_SCHEDULING_HINT_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_VIEW_PLANAR_EXP_DESC) return "ZE_STRUCTURE_TYPE_IMAGE_VIEW_PLANAR_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES_1_2) return "ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES_1_2";
    if (value == ZE_STRUCTURE_TYPE_IMAGE_MEMORY_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_IMAGE_MEMORY_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_POWER_SAVING_HINT_EXP_DESC) return "ZE_STRUCTURE_TYPE_POWER_SAVING_HINT_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_COPY_BANDWIDTH_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_COPY_BANDWIDTH_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_P2P_BANDWIDTH_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_P2P_BANDWIDTH_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_FABRIC_VERTEX_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_FABRIC_VERTEX_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_FABRIC_EDGE_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_FABRIC_EDGE_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MEMORY_SUB_ALLOCATIONS_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_MEMORY_SUB_ALLOCATIONS_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXP_DESC) return "ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_RTAS_BUILDER_BUILD_OP_EXP_DESC) return "ZE_STRUCTURE_TYPE_RTAS_BUILDER_BUILD_OP_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_PARALLEL_OPERATION_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_RTAS_PARALLEL_OPERATION_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_DEVICE_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_RTAS_DEVICE_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_GEOMETRY_AABBS_EXP_CB_PARAMS) return "ZE_STRUCTURE_TYPE_RTAS_GEOMETRY_AABBS_EXP_CB_PARAMS";
    if (value == ZE_STRUCTURE_TYPE_COUNTER_BASED_EVENT_POOL_EXP_DESC) return "ZE_STRUCTURE_TYPE_COUNTER_BASED_EVENT_POOL_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_ID_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_ID_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMANDS_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMANDS_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_KERNEL_ARGUMENT_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_KERNEL_ARGUMENT_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_COUNT_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GROUP_COUNT_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_SIZE_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GROUP_SIZE_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GLOBAL_OFFSET_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GLOBAL_OFFSET_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_PITCHED_ALLOC_DEVICE_EXP_PROPERTIES) return "ZE_STRUCTURE_TYPE_PITCHED_ALLOC_DEVICE_EXP_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_BINDLESS_IMAGE_EXP_DESC) return "ZE_STRUCTURE_TYPE_BINDLESS_IMAGE_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_PITCHED_IMAGE_EXP_DESC) return "ZE_STRUCTURE_TYPE_PITCHED_IMAGE_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GRAPH_ARGUMENT_EXP_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GRAPH_ARGUMENT_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_INIT_DRIVER_TYPE_DESC) return "ZE_STRUCTURE_TYPE_INIT_DRIVER_TYPE_DESC";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_EXT_DESC) return "ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_WIN32_EXT_DESC) return "ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_WIN32_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_FD_EXT_DESC) return "ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_FD_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_SIGNAL_PARAMS_EXT) return "ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_SIGNAL_PARAMS_EXT";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_WAIT_PARAMS_EXT) return "ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_WAIT_PARAMS_EXT";
    if (value == ZE_STRUCTURE_TYPE_DRIVER_DDI_HANDLES_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DRIVER_DDI_HANDLES_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_CACHELINE_SIZE_EXT) return "ZE_STRUCTURE_TYPE_DEVICE_CACHELINE_SIZE_EXT";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_VECTOR_WIDTH_PROPERTIES_EXT) return "ZE_STRUCTURE_TYPE_DEVICE_VECTOR_WIDTH_PROPERTIES_EXT";
    if (value == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXT_DESC) return "ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_RTAS_BUILDER_BUILD_OP_EXT_DESC) return "ZE_STRUCTURE_TYPE_RTAS_BUILDER_BUILD_OP_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_PARALLEL_OPERATION_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_RTAS_PARALLEL_OPERATION_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_DEVICE_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_RTAS_DEVICE_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RTAS_GEOMETRY_AABBS_EXT_CB_PARAMS) return "ZE_STRUCTURE_TYPE_RTAS_GEOMETRY_AABBS_EXT_CB_PARAMS";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_LIST_APPEND_PARAM_COOPERATIVE_DESC) return "ZE_STRUCTURE_TYPE_COMMAND_LIST_APPEND_PARAM_COOPERATIVE_DESC";
    if (value == ZE_STRUCTURE_TYPE_EXTERNAL_MEMMAP_SYSMEM_EXT_DESC) return "ZE_STRUCTURE_TYPE_EXTERNAL_MEMMAP_SYSMEM_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_PITCHED_ALLOC_2DIMAGE_LINEAR_PITCH_EXP_INFO) return "ZE_STRUCTURE_TYPE_PITCHED_ALLOC_2DIMAGE_LINEAR_PITCH_EXP_INFO";
    if (value == ZE_STRUCTURE_TYPE_KERNEL_ALLOCATION_PROPERTIES) return "ZE_STRUCTURE_TYPE_KERNEL_ALLOCATION_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_DESC) return "ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_DESC";
    if (value == ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_EXTERNAL_SYNC_ALLOCATION_DESC) return "ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_EXTERNAL_SYNC_ALLOCATION_DESC";
    if (value == ZE_STRUCTURE_TYPE_EVENT_SYNC_MODE_DESC) return "ZE_STRUCTURE_TYPE_EVENT_SYNC_MODE_DESC";
    if (value == ZE_STRUCTURE_TYPE_IPC_MEM_HANDLE_TYPE_EXT_DESC) return "ZE_STRUCTURE_TYPE_IPC_MEM_HANDLE_TYPE_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_EVENT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_EVENT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_EXTERNAL_AGGREGATE_STORAGE_DESC) return "ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_EXTERNAL_AGGREGATE_STORAGE_DESC";
    if (value == ZE_STRUCTURE_TYPE_PHYSICAL_MEM_PROPERTIES) return "ZE_STRUCTURE_TYPE_PHYSICAL_MEM_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_USABLEMEM_SIZE_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_USABLEMEM_SIZE_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_CUSTOM_PITCH_EXP_DESC) return "ZE_STRUCTURE_TYPE_CUSTOM_PITCH_EXP_DESC";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_COMPUTE_DOTPRODUCT_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_COMPUTE_DOTPRODUCT_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_MODULE_DESC) return "ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_MODULE_DESC";
    if (value == ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_GRAPH_DESC) return "ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_GRAPH_DESC";
    if (value == ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_OUTPUT) return "ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_OUTPUT";
    if (value == ZE_STRUCTURE_TYPE_RECORD_REPLAY_GRAPH_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_RECORD_REPLAY_GRAPH_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_RECORD_REPLAY_GRAPH_EXT_DUMP_DESC) return "ZE_STRUCTURE_TYPE_RECORD_REPLAY_GRAPH_EXT_DUMP_DESC";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_NPU_PROPERTIES_EXT) return "ZE_STRUCTURE_TYPE_DEVICE_NPU_PROPERTIES_EXT";
    if (value == ZE_STRUCTURE_TYPE_INIT_DRIVER_APP_VERSION_EXT_DESC) return "ZE_STRUCTURE_TYPE_INIT_DRIVER_APP_VERSION_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_DESC) return "ZE_STRUCTURE_TYPE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_QOS_EXT_DESC) return "ZE_STRUCTURE_TYPE_COMMAND_QUEUE_QOS_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_QOS_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_COMMAND_QUEUE_QOS_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_ID_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_ID_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_COMMANDS_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_COMMANDS_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_KERNEL_ARGUMENT_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_KERNEL_ARGUMENT_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_COUNT_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GROUP_COUNT_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_SIZE_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GROUP_SIZE_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GLOBAL_OFFSET_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GLOBAL_OFFSET_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_MUTABLE_GRAPH_ARGUMENT_EXT_DESC) return "ZE_STRUCTURE_TYPE_MUTABLE_GRAPH_ARGUMENT_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_EVENT_EXT_FLAGS_DESC) return "ZE_STRUCTURE_TYPE_EVENT_EXT_FLAGS_DESC";
    if (value == ZE_STRUCTURE_TYPE_INIT_DRIVER_PROPERTIES_EXT_DESC) return "ZE_STRUCTURE_TYPE_INIT_DRIVER_PROPERTIES_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_COMMAND_VISIT_EXT_DESC) return "ZE_STRUCTURE_TYPE_COMMAND_VISIT_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_CONCRETE_VISITOR_EXT_DESC) return "ZE_STRUCTURE_TYPE_CONCRETE_VISITOR_EXT_DESC";
    if (value == ZE_STRUCTURE_TYPE_DEVICE_IGCA_TARGET_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_DEVICE_IGCA_TARGET_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MODULE_IGCA_TARGET_EXT_PROPERTIES) return "ZE_STRUCTURE_TYPE_MODULE_IGCA_TARGET_EXT_PROPERTIES";
    if (value == ZE_STRUCTURE_TYPE_MODULE_COMPATIBILITY_PROPERTIES) return "ZE_STRUCTURE_TYPE_MODULE_COMPATIBILITY_PROPERTIES";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_external_memory_type_flags_to_string(ze_external_memory_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_OPAQUE_FD), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_OPAQUE_FD", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_DMA_BUF), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_DMA_BUF", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_OPAQUE_WIN32), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_OPAQUE_WIN32", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_OPAQUE_WIN32_KMT), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_OPAQUE_WIN32_KMT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D11_TEXTURE), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D11_TEXTURE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D11_TEXTURE_KMT), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D11_TEXTURE_KMT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D12_HEAP), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D12_HEAP", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D12_RESOURCE), "ZE_EXTERNAL_MEMORY_TYPE_FLAG_D3D12_RESOURCE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_bandwidth_unit_t value) {
    if (value == ZE_BANDWIDTH_UNIT_UNKNOWN) return "ZE_BANDWIDTH_UNIT_UNKNOWN";
    if (value == ZE_BANDWIDTH_UNIT_BYTES_PER_NANOSEC) return "ZE_BANDWIDTH_UNIT_BYTES_PER_NANOSEC";
    if (value == ZE_BANDWIDTH_UNIT_BYTES_PER_CLOCK) return "ZE_BANDWIDTH_UNIT_BYTES_PER_CLOCK";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_latency_unit_t value) {
    if (value == ZE_LATENCY_UNIT_UNKNOWN) return "ZE_LATENCY_UNIT_UNKNOWN";
    if (value == ZE_LATENCY_UNIT_NANOSEC) return "ZE_LATENCY_UNIT_NANOSEC";
    if (value == ZE_LATENCY_UNIT_CLOCK) return "ZE_LATENCY_UNIT_CLOCK";
    if (value == ZE_LATENCY_UNIT_HOP) return "ZE_LATENCY_UNIT_HOP";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_init_flags_to_string(ze_init_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_INIT_FLAG_GPU_ONLY), "ZE_INIT_FLAG_GPU_ONLY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_INIT_FLAG_VPU_ONLY), "ZE_INIT_FLAG_VPU_ONLY", out);
    return flags_finish(bits, out);
}

inline std::string ze_init_driver_type_flags_to_string(ze_init_driver_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_INIT_DRIVER_TYPE_FLAG_GPU), "ZE_INIT_DRIVER_TYPE_FLAG_GPU", out);
    flags_append(bits, static_cast<uint64_t>(ZE_INIT_DRIVER_TYPE_FLAG_NPU), "ZE_INIT_DRIVER_TYPE_FLAG_NPU", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_api_version_t value) {
    if (value == ZE_API_VERSION_1_0) return "ZE_API_VERSION_1_0";
    if (value == ZE_API_VERSION_1_1) return "ZE_API_VERSION_1_1";
    if (value == ZE_API_VERSION_1_2) return "ZE_API_VERSION_1_2";
    if (value == ZE_API_VERSION_1_3) return "ZE_API_VERSION_1_3";
    if (value == ZE_API_VERSION_1_4) return "ZE_API_VERSION_1_4";
    if (value == ZE_API_VERSION_1_5) return "ZE_API_VERSION_1_5";
    if (value == ZE_API_VERSION_1_6) return "ZE_API_VERSION_1_6";
    if (value == ZE_API_VERSION_1_7) return "ZE_API_VERSION_1_7";
    if (value == ZE_API_VERSION_1_8) return "ZE_API_VERSION_1_8";
    if (value == ZE_API_VERSION_1_9) return "ZE_API_VERSION_1_9";
    if (value == ZE_API_VERSION_1_10) return "ZE_API_VERSION_1_10";
    if (value == ZE_API_VERSION_1_11) return "ZE_API_VERSION_1_11";
    if (value == ZE_API_VERSION_1_12) return "ZE_API_VERSION_1_12";
    if (value == ZE_API_VERSION_1_13) return "ZE_API_VERSION_1_13";
    if (value == ZE_API_VERSION_1_14) return "ZE_API_VERSION_1_14";
    if (value == ZE_API_VERSION_1_15) return "ZE_API_VERSION_1_15";
    if (value == ZE_API_VERSION_1_16) return "ZE_API_VERSION_1_16";
    if (value == ZE_API_VERSION_1_17) return "ZE_API_VERSION_1_17";
    if (value == ZE_API_VERSION_1_18) return "ZE_API_VERSION_1_18";
    if (value == ZE_API_VERSION_1_19) return "ZE_API_VERSION_1_19";
    if (value == ZE_API_VERSION_1_20) return "ZE_API_VERSION_1_20";
    if (value == ZE_API_VERSION_1_21) return "ZE_API_VERSION_1_21";
    if (value == ZE_API_VERSION_1_22) return "ZE_API_VERSION_1_22";
    if (value == ZE_API_VERSION_CURRENT) return "ZE_API_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_ipc_property_flags_to_string(ze_ipc_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_PROPERTY_FLAG_MEMORY), "ZE_IPC_PROPERTY_FLAG_MEMORY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_PROPERTY_FLAG_EVENT_POOL), "ZE_IPC_PROPERTY_FLAG_EVENT_POOL", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_PROPERTY_FLAG_FABRIC_ACCESSIBLE), "ZE_IPC_PROPERTY_FLAG_FABRIC_ACCESSIBLE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_device_type_t value) {
    if (value == ZE_DEVICE_TYPE_GPU) return "ZE_DEVICE_TYPE_GPU";
    if (value == ZE_DEVICE_TYPE_CPU) return "ZE_DEVICE_TYPE_CPU";
    if (value == ZE_DEVICE_TYPE_FPGA) return "ZE_DEVICE_TYPE_FPGA";
    if (value == ZE_DEVICE_TYPE_MCA) return "ZE_DEVICE_TYPE_MCA";
    if (value == ZE_DEVICE_TYPE_VPU) return "ZE_DEVICE_TYPE_VPU";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_device_property_flags_to_string(ze_device_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_PROPERTY_FLAG_INTEGRATED), "ZE_DEVICE_PROPERTY_FLAG_INTEGRATED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_PROPERTY_FLAG_SUBDEVICE), "ZE_DEVICE_PROPERTY_FLAG_SUBDEVICE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_PROPERTY_FLAG_ECC), "ZE_DEVICE_PROPERTY_FLAG_ECC", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_PROPERTY_FLAG_ONDEMANDPAGING), "ZE_DEVICE_PROPERTY_FLAG_ONDEMANDPAGING", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_dp_capability_flags_to_string(ze_device_dp_capability_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_NON_SYSTOLIC_DPA4_SIMD_ALL), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_NON_SYSTOLIC_DPA4_SIMD_ALL", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_SIMD8), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_SIMD8", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_SIMD16), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_SIMD16", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_BDPAS_SIMD16), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_BDPAS_SIMD16", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_DEPTH4), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_DEPTH4", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_DEPTH8), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_DPAS_DEPTH8", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_BDPAS_DEPTH8), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_BDPAS_DEPTH8", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_OUTPUT_MATRIX_ROWCOUNT_UPTO8), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_OUTPUT_MATRIX_ROWCOUNT_UPTO8", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_OUTPUT_MATRIX_ROWCOUNT_FIXED8), "ZE_DEVICE_DP_CAPABILITY_FLAG_DEVICE_SYSTOLIC_OUTPUT_MATRIX_ROWCOUNT_FIXED8", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_input_data_type_flags_to_string(ze_device_input_data_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_TYPE_NONE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_TYPE_NONE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_ZE_DEVICE_INPUT_DATA_INT8_PACK4_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_ZE_DEVICE_INPUT_DATA_INT8_PACK4_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_INT4_PACK8_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_INT4_PACK8_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_INT2_PACK8_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_INT2_PACK8_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_TF32_PACK1_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_TF32_PACK1_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_FP16_PACK2_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_FP16_PACK2_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_BF16_PACK2_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_BF16_PACK2_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_FP8_PACK4_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_FP8_PACK4_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_BF8_PACK4_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_BF8_PACK4_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_E2M1_PACK8_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_E2M1_PACK8_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_E3M0_PACK8_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_E3M0_PACK8_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_INT8_PACK4_PER_SIMD_LANE), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_INT8_PACK4_PER_SIMD_LANE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_SCALING_UINT8), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_SCALING_UINT8", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_SCALING_UE5M3), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_SCALING_UE5M3", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_SCALING_UE4M3), "ZE_DEVICE_INPUT_DATA_TYPE_FLAG_DEVICE_INPUT_DATA_SCALING_UE4M3", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_output_data_type_flags_to_string(ze_device_output_data_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_INT32), "ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_INT32", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_FP32), "ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_FP32", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_FP16), "ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_FP16", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_BF16), "ZE_DEVICE_OUTPUT_DATA_TYPE_FLAG_DEVICE_OUTPUT_DATA_BF16", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_device_compute_dotproduct_properties_ext_version_t value) {
    if (value == ZE_DEVICE_COMPUTE_DOTPRODUCT_PROPERTIES_EXT_VERSION_1_0) return "ZE_DEVICE_COMPUTE_DOTPRODUCT_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_COMPUTE_DOTPRODUCT_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_DEVICE_COMPUTE_DOTPRODUCT_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_device_module_flags_to_string(ze_device_module_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MODULE_FLAG_FP16), "ZE_DEVICE_MODULE_FLAG_FP16", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MODULE_FLAG_FP64), "ZE_DEVICE_MODULE_FLAG_FP64", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MODULE_FLAG_INT64_ATOMICS), "ZE_DEVICE_MODULE_FLAG_INT64_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MODULE_FLAG_DP4A), "ZE_DEVICE_MODULE_FLAG_DP4A", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_fp_flags_to_string(ze_device_fp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_DENORM), "ZE_DEVICE_FP_FLAG_DENORM", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_INF_NAN), "ZE_DEVICE_FP_FLAG_INF_NAN", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_ROUND_TO_NEAREST), "ZE_DEVICE_FP_FLAG_ROUND_TO_NEAREST", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_ROUND_TO_ZERO), "ZE_DEVICE_FP_FLAG_ROUND_TO_ZERO", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_ROUND_TO_INF), "ZE_DEVICE_FP_FLAG_ROUND_TO_INF", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_FMA), "ZE_DEVICE_FP_FLAG_FMA", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_ROUNDED_DIVIDE_SQRT), "ZE_DEVICE_FP_FLAG_ROUNDED_DIVIDE_SQRT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_FLAG_SOFT_FLOAT), "ZE_DEVICE_FP_FLAG_SOFT_FLOAT", out);
    return flags_finish(bits, out);
}

inline std::string ze_command_queue_group_property_flags_to_string(ze_command_queue_group_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_COMPUTE), "ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_COMPUTE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_COPY), "ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_COPY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_COOPERATIVE_KERNELS), "ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_COOPERATIVE_KERNELS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_METRICS), "ZE_COMMAND_QUEUE_GROUP_PROPERTY_FLAG_METRICS", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_memory_property_flags_to_string(ze_device_memory_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MEMORY_PROPERTY_FLAG_TBD), "ZE_DEVICE_MEMORY_PROPERTY_FLAG_TBD", out);
    return flags_finish(bits, out);
}

inline std::string ze_memory_access_cap_flags_to_string(ze_memory_access_cap_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ACCESS_CAP_FLAG_RW), "ZE_MEMORY_ACCESS_CAP_FLAG_RW", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ACCESS_CAP_FLAG_ATOMIC), "ZE_MEMORY_ACCESS_CAP_FLAG_ATOMIC", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ACCESS_CAP_FLAG_CONCURRENT), "ZE_MEMORY_ACCESS_CAP_FLAG_CONCURRENT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ACCESS_CAP_FLAG_CONCURRENT_ATOMIC), "ZE_MEMORY_ACCESS_CAP_FLAG_CONCURRENT_ATOMIC", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_cache_property_flags_to_string(ze_device_cache_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_CACHE_PROPERTY_FLAG_USER_CONTROL), "ZE_DEVICE_CACHE_PROPERTY_FLAG_USER_CONTROL", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_p2p_property_flags_to_string(ze_device_p2p_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_P2P_PROPERTY_FLAG_ACCESS), "ZE_DEVICE_P2P_PROPERTY_FLAG_ACCESS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_P2P_PROPERTY_FLAG_ATOMICS), "ZE_DEVICE_P2P_PROPERTY_FLAG_ATOMICS", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_event_properties_flags_to_string(ze_device_event_properties_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_EXTERNAL_AGGREGATE_STORAGE), "ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_EXTERNAL_AGGREGATE_STORAGE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_IPC), "ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_IPC", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_EXTERNAL_SYNC_ALLOCATION), "ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_EXTERNAL_SYNC_ALLOCATION", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_EXTERNAL_INTERRUPT_WAIT), "ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_EXTERNAL_INTERRUPT_WAIT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_IPC_BIDIRECTIONAL), "ZE_DEVICE_EVENT_PROPERTIES_FLAG_COUNTER_BASED_IPC_BIDIRECTIONAL", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_validate_runtime_requirements_result_t value) {
    if (value == ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_NOT_APPLICABLE) return "ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_NOT_APPLICABLE";
    if (value == ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_REQUIREMENTS_MET) return "ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_REQUIREMENTS_MET";
    if (value == ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_REQUIREMENTS_MET_RECOMPILATION_ADVISABLE) return "ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_REQUIREMENTS_MET_RECOMPILATION_ADVISABLE";
    if (value == ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_REQUIREMENTS_NOT_MET) return "ZE_VALIDATE_RUNTIME_REQUIREMENTS_RESULT_REQUIREMENTS_NOT_MET";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_context_flags_to_string(ze_context_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_CONTEXT_FLAG_OPTIMIZE_MEMORY), "ZE_CONTEXT_FLAG_OPTIMIZE_MEMORY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_CONTEXT_FLAG_OPTIMIZE_PERFORMANCE), "ZE_CONTEXT_FLAG_OPTIMIZE_PERFORMANCE", out);
    return flags_finish(bits, out);
}

inline std::string ze_command_queue_flags_to_string(ze_command_queue_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_FLAG_EXPLICIT_ONLY), "ZE_COMMAND_QUEUE_FLAG_EXPLICIT_ONLY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_FLAG_IN_ORDER), "ZE_COMMAND_QUEUE_FLAG_IN_ORDER", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_QUEUE_FLAG_COPY_OFFLOAD_HINT), "ZE_COMMAND_QUEUE_FLAG_COPY_OFFLOAD_HINT", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_command_queue_mode_t value) {
    if (value == ZE_COMMAND_QUEUE_MODE_DEFAULT) return "ZE_COMMAND_QUEUE_MODE_DEFAULT";
    if (value == ZE_COMMAND_QUEUE_MODE_SYNCHRONOUS) return "ZE_COMMAND_QUEUE_MODE_SYNCHRONOUS";
    if (value == ZE_COMMAND_QUEUE_MODE_ASYNCHRONOUS) return "ZE_COMMAND_QUEUE_MODE_ASYNCHRONOUS";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_command_queue_priority_t value) {
    if (value == ZE_COMMAND_QUEUE_PRIORITY_NORMAL) return "ZE_COMMAND_QUEUE_PRIORITY_NORMAL";
    if (value == ZE_COMMAND_QUEUE_PRIORITY_LOW) return "ZE_COMMAND_QUEUE_PRIORITY_LOW";
    if (value == ZE_COMMAND_QUEUE_PRIORITY_HIGH) return "ZE_COMMAND_QUEUE_PRIORITY_HIGH";
    if (value == ZE_COMMAND_QUEUE_PRIORITY_PRIORITY_LOW) return "ZE_COMMAND_QUEUE_PRIORITY_PRIORITY_LOW";
    if (value == ZE_COMMAND_QUEUE_PRIORITY_PRIORITY_HIGH) return "ZE_COMMAND_QUEUE_PRIORITY_PRIORITY_HIGH";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_command_list_flags_to_string(ze_command_list_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_RELAXED_ORDERING), "ZE_COMMAND_LIST_FLAG_RELAXED_ORDERING", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_MAXIMIZE_THROUGHPUT), "ZE_COMMAND_LIST_FLAG_MAXIMIZE_THROUGHPUT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_EXPLICIT_ONLY), "ZE_COMMAND_LIST_FLAG_EXPLICIT_ONLY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_IN_ORDER), "ZE_COMMAND_LIST_FLAG_IN_ORDER", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_EXP_CLONEABLE), "ZE_COMMAND_LIST_FLAG_EXP_CLONEABLE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_COPY_OFFLOAD_HINT), "ZE_COMMAND_LIST_FLAG_COPY_OFFLOAD_HINT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_COMMAND_LIST_FLAG_ENABLE_COMMAND_VISIT), "ZE_COMMAND_LIST_FLAG_ENABLE_COMMAND_VISIT", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_memory_advice_t value) {
    if (value == ZE_MEMORY_ADVICE_SET_READ_MOSTLY) return "ZE_MEMORY_ADVICE_SET_READ_MOSTLY";
    if (value == ZE_MEMORY_ADVICE_CLEAR_READ_MOSTLY) return "ZE_MEMORY_ADVICE_CLEAR_READ_MOSTLY";
    if (value == ZE_MEMORY_ADVICE_SET_PREFERRED_LOCATION) return "ZE_MEMORY_ADVICE_SET_PREFERRED_LOCATION";
    if (value == ZE_MEMORY_ADVICE_CLEAR_PREFERRED_LOCATION) return "ZE_MEMORY_ADVICE_CLEAR_PREFERRED_LOCATION";
    if (value == ZE_MEMORY_ADVICE_SET_NON_ATOMIC_MOSTLY) return "ZE_MEMORY_ADVICE_SET_NON_ATOMIC_MOSTLY";
    if (value == ZE_MEMORY_ADVICE_CLEAR_NON_ATOMIC_MOSTLY) return "ZE_MEMORY_ADVICE_CLEAR_NON_ATOMIC_MOSTLY";
    if (value == ZE_MEMORY_ADVICE_BIAS_CACHED) return "ZE_MEMORY_ADVICE_BIAS_CACHED";
    if (value == ZE_MEMORY_ADVICE_BIAS_UNCACHED) return "ZE_MEMORY_ADVICE_BIAS_UNCACHED";
    if (value == ZE_MEMORY_ADVICE_SET_SYSTEM_MEMORY_PREFERRED_LOCATION) return "ZE_MEMORY_ADVICE_SET_SYSTEM_MEMORY_PREFERRED_LOCATION";
    if (value == ZE_MEMORY_ADVICE_CLEAR_SYSTEM_MEMORY_PREFERRED_LOCATION) return "ZE_MEMORY_ADVICE_CLEAR_SYSTEM_MEMORY_PREFERRED_LOCATION";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_event_pool_flags_to_string(ze_event_pool_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_POOL_FLAG_HOST_VISIBLE), "ZE_EVENT_POOL_FLAG_HOST_VISIBLE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_POOL_FLAG_IPC), "ZE_EVENT_POOL_FLAG_IPC", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_POOL_FLAG_KERNEL_TIMESTAMP), "ZE_EVENT_POOL_FLAG_KERNEL_TIMESTAMP", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_POOL_FLAG_KERNEL_MAPPED_TIMESTAMP), "ZE_EVENT_POOL_FLAG_KERNEL_MAPPED_TIMESTAMP", out);
    return flags_finish(bits, out);
}

inline std::string ze_event_scope_flags_to_string(ze_event_scope_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_SCOPE_FLAG_SUBDEVICE), "ZE_EVENT_SCOPE_FLAG_SUBDEVICE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_SCOPE_FLAG_DEVICE), "ZE_EVENT_SCOPE_FLAG_DEVICE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_SCOPE_FLAG_HOST), "ZE_EVENT_SCOPE_FLAG_HOST", out);
    return flags_finish(bits, out);
}

inline std::string ze_event_counter_based_flags_to_string(ze_event_counter_based_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_IMMEDIATE), "ZE_EVENT_COUNTER_BASED_FLAG_IMMEDIATE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_NON_IMMEDIATE), "ZE_EVENT_COUNTER_BASED_FLAG_NON_IMMEDIATE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_HOST_VISIBLE), "ZE_EVENT_COUNTER_BASED_FLAG_HOST_VISIBLE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_IPC), "ZE_EVENT_COUNTER_BASED_FLAG_IPC", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_DEVICE_TIMESTAMP), "ZE_EVENT_COUNTER_BASED_FLAG_DEVICE_TIMESTAMP", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_HOST_TIMESTAMP), "ZE_EVENT_COUNTER_BASED_FLAG_HOST_TIMESTAMP", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_GRAPH_EXTERNAL), "ZE_EVENT_COUNTER_BASED_FLAG_GRAPH_EXTERNAL", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_COUNTER_BASED_FLAG_IPC_BIDIRECTIONAL), "ZE_EVENT_COUNTER_BASED_FLAG_IPC_BIDIRECTIONAL", out);
    return flags_finish(bits, out);
}

inline std::string ze_event_sync_mode_flags_to_string(ze_event_sync_mode_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_SYNC_MODE_FLAG_LOW_POWER_WAIT), "ZE_EVENT_SYNC_MODE_FLAG_LOW_POWER_WAIT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_SYNC_MODE_FLAG_SIGNAL_INTERRUPT), "ZE_EVENT_SYNC_MODE_FLAG_SIGNAL_INTERRUPT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_SYNC_MODE_FLAG_EXTERNAL_INTERRUPT_WAIT), "ZE_EVENT_SYNC_MODE_FLAG_EXTERNAL_INTERRUPT_WAIT", out);
    return flags_finish(bits, out);
}

inline std::string ze_event_ext_flags_to_string(ze_event_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_EXT_FLAG_APPEND_GRAPH_EXTERNAL), "ZE_EVENT_EXT_FLAG_APPEND_GRAPH_EXTERNAL", out);
    return flags_finish(bits, out);
}

inline std::string ze_fence_flags_to_string(ze_fence_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_FENCE_FLAG_SIGNALED), "ZE_FENCE_FLAG_SIGNALED", out);
    return flags_finish(bits, out);
}

inline std::string ze_image_flags_to_string(ze_image_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IMAGE_FLAG_KERNEL_WRITE), "ZE_IMAGE_FLAG_KERNEL_WRITE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IMAGE_FLAG_BIAS_UNCACHED), "ZE_IMAGE_FLAG_BIAS_UNCACHED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_image_type_t value) {
    if (value == ZE_IMAGE_TYPE_1D) return "ZE_IMAGE_TYPE_1D";
    if (value == ZE_IMAGE_TYPE_1DARRAY) return "ZE_IMAGE_TYPE_1DARRAY";
    if (value == ZE_IMAGE_TYPE_2D) return "ZE_IMAGE_TYPE_2D";
    if (value == ZE_IMAGE_TYPE_2DARRAY) return "ZE_IMAGE_TYPE_2DARRAY";
    if (value == ZE_IMAGE_TYPE_3D) return "ZE_IMAGE_TYPE_3D";
    if (value == ZE_IMAGE_TYPE_BUFFER) return "ZE_IMAGE_TYPE_BUFFER";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_format_layout_t value) {
    if (value == ZE_IMAGE_FORMAT_LAYOUT_8) return "ZE_IMAGE_FORMAT_LAYOUT_8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_16) return "ZE_IMAGE_FORMAT_LAYOUT_16";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_32) return "ZE_IMAGE_FORMAT_LAYOUT_32";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_8_8) return "ZE_IMAGE_FORMAT_LAYOUT_8_8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_8_8_8_8) return "ZE_IMAGE_FORMAT_LAYOUT_8_8_8_8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_16_16) return "ZE_IMAGE_FORMAT_LAYOUT_16_16";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_16_16_16_16) return "ZE_IMAGE_FORMAT_LAYOUT_16_16_16_16";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_32_32) return "ZE_IMAGE_FORMAT_LAYOUT_32_32";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_32_32_32_32) return "ZE_IMAGE_FORMAT_LAYOUT_32_32_32_32";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_10_10_10_2) return "ZE_IMAGE_FORMAT_LAYOUT_10_10_10_2";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_11_11_10) return "ZE_IMAGE_FORMAT_LAYOUT_11_11_10";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_5_6_5) return "ZE_IMAGE_FORMAT_LAYOUT_5_6_5";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_5_5_5_1) return "ZE_IMAGE_FORMAT_LAYOUT_5_5_5_1";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_4_4_4_4) return "ZE_IMAGE_FORMAT_LAYOUT_4_4_4_4";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_Y8) return "ZE_IMAGE_FORMAT_LAYOUT_Y8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_NV12) return "ZE_IMAGE_FORMAT_LAYOUT_NV12";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_YUYV) return "ZE_IMAGE_FORMAT_LAYOUT_YUYV";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_VYUY) return "ZE_IMAGE_FORMAT_LAYOUT_VYUY";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_YVYU) return "ZE_IMAGE_FORMAT_LAYOUT_YVYU";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_UYVY) return "ZE_IMAGE_FORMAT_LAYOUT_UYVY";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_AYUV) return "ZE_IMAGE_FORMAT_LAYOUT_AYUV";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_P010) return "ZE_IMAGE_FORMAT_LAYOUT_P010";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_Y410) return "ZE_IMAGE_FORMAT_LAYOUT_Y410";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_P012) return "ZE_IMAGE_FORMAT_LAYOUT_P012";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_Y16) return "ZE_IMAGE_FORMAT_LAYOUT_Y16";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_P016) return "ZE_IMAGE_FORMAT_LAYOUT_P016";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_Y216) return "ZE_IMAGE_FORMAT_LAYOUT_Y216";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_P216) return "ZE_IMAGE_FORMAT_LAYOUT_P216";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_P8) return "ZE_IMAGE_FORMAT_LAYOUT_P8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_YUY2) return "ZE_IMAGE_FORMAT_LAYOUT_YUY2";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_A8P8) return "ZE_IMAGE_FORMAT_LAYOUT_A8P8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_IA44) return "ZE_IMAGE_FORMAT_LAYOUT_IA44";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_AI44) return "ZE_IMAGE_FORMAT_LAYOUT_AI44";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_Y416) return "ZE_IMAGE_FORMAT_LAYOUT_Y416";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_Y210) return "ZE_IMAGE_FORMAT_LAYOUT_Y210";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_I420) return "ZE_IMAGE_FORMAT_LAYOUT_I420";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_YV12) return "ZE_IMAGE_FORMAT_LAYOUT_YV12";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_400P) return "ZE_IMAGE_FORMAT_LAYOUT_400P";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_422H) return "ZE_IMAGE_FORMAT_LAYOUT_422H";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_422V) return "ZE_IMAGE_FORMAT_LAYOUT_422V";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_444P) return "ZE_IMAGE_FORMAT_LAYOUT_444P";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_RGBP) return "ZE_IMAGE_FORMAT_LAYOUT_RGBP";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_BRGP) return "ZE_IMAGE_FORMAT_LAYOUT_BRGP";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_8_8_8) return "ZE_IMAGE_FORMAT_LAYOUT_8_8_8";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_16_16_16) return "ZE_IMAGE_FORMAT_LAYOUT_16_16_16";
    if (value == ZE_IMAGE_FORMAT_LAYOUT_32_32_32) return "ZE_IMAGE_FORMAT_LAYOUT_32_32_32";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_format_type_t value) {
    if (value == ZE_IMAGE_FORMAT_TYPE_UINT) return "ZE_IMAGE_FORMAT_TYPE_UINT";
    if (value == ZE_IMAGE_FORMAT_TYPE_SINT) return "ZE_IMAGE_FORMAT_TYPE_SINT";
    if (value == ZE_IMAGE_FORMAT_TYPE_UNORM) return "ZE_IMAGE_FORMAT_TYPE_UNORM";
    if (value == ZE_IMAGE_FORMAT_TYPE_SNORM) return "ZE_IMAGE_FORMAT_TYPE_SNORM";
    if (value == ZE_IMAGE_FORMAT_TYPE_FLOAT) return "ZE_IMAGE_FORMAT_TYPE_FLOAT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_format_swizzle_t value) {
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_R) return "ZE_IMAGE_FORMAT_SWIZZLE_R";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_G) return "ZE_IMAGE_FORMAT_SWIZZLE_G";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_B) return "ZE_IMAGE_FORMAT_SWIZZLE_B";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_A) return "ZE_IMAGE_FORMAT_SWIZZLE_A";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_0) return "ZE_IMAGE_FORMAT_SWIZZLE_0";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_1) return "ZE_IMAGE_FORMAT_SWIZZLE_1";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_X) return "ZE_IMAGE_FORMAT_SWIZZLE_X";
    if (value == ZE_IMAGE_FORMAT_SWIZZLE_D) return "ZE_IMAGE_FORMAT_SWIZZLE_D";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_image_sampler_filter_flags_to_string(ze_image_sampler_filter_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IMAGE_SAMPLER_FILTER_FLAG_POINT), "ZE_IMAGE_SAMPLER_FILTER_FLAG_POINT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IMAGE_SAMPLER_FILTER_FLAG_LINEAR), "ZE_IMAGE_SAMPLER_FILTER_FLAG_LINEAR", out);
    return flags_finish(bits, out);
}

inline std::string ze_device_mem_alloc_flags_to_string(ze_device_mem_alloc_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_CACHED), "ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_CACHED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_UNCACHED), "ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_UNCACHED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_INITIAL_PLACEMENT), "ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_INITIAL_PLACEMENT", out);
    return flags_finish(bits, out);
}

inline std::string ze_host_mem_alloc_flags_to_string(ze_host_mem_alloc_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_HOST_MEM_ALLOC_FLAG_BIAS_CACHED), "ZE_HOST_MEM_ALLOC_FLAG_BIAS_CACHED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_HOST_MEM_ALLOC_FLAG_BIAS_UNCACHED), "ZE_HOST_MEM_ALLOC_FLAG_BIAS_UNCACHED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_HOST_MEM_ALLOC_FLAG_BIAS_WRITE_COMBINED), "ZE_HOST_MEM_ALLOC_FLAG_BIAS_WRITE_COMBINED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_HOST_MEM_ALLOC_FLAG_BIAS_INITIAL_PLACEMENT), "ZE_HOST_MEM_ALLOC_FLAG_BIAS_INITIAL_PLACEMENT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_HOST_MEM_ALLOC_FLAG_MEM_READ_ONLY), "ZE_HOST_MEM_ALLOC_FLAG_MEM_READ_ONLY", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_memory_type_t value) {
    if (value == ZE_MEMORY_TYPE_UNKNOWN) return "ZE_MEMORY_TYPE_UNKNOWN";
    if (value == ZE_MEMORY_TYPE_HOST) return "ZE_MEMORY_TYPE_HOST";
    if (value == ZE_MEMORY_TYPE_DEVICE) return "ZE_MEMORY_TYPE_DEVICE";
    if (value == ZE_MEMORY_TYPE_SHARED) return "ZE_MEMORY_TYPE_SHARED";
    if (value == ZE_MEMORY_TYPE_HOST_IMPORTED) return "ZE_MEMORY_TYPE_HOST_IMPORTED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_ipc_memory_flags_to_string(ze_ipc_memory_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_MEMORY_FLAG_BIAS_CACHED), "ZE_IPC_MEMORY_FLAG_BIAS_CACHED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_MEMORY_FLAG_BIAS_UNCACHED), "ZE_IPC_MEMORY_FLAG_BIAS_UNCACHED", out);
    return flags_finish(bits, out);
}

inline std::string ze_memory_atomic_attr_exp_flags_to_string(ze_memory_atomic_attr_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_HOST_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_HOST_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_HOST_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_HOST_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_DEVICE_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_DEVICE_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_DEVICE_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_DEVICE_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_SYSTEM_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_NO_SYSTEM_ATOMICS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_SYSTEM_ATOMICS), "ZE_MEMORY_ATOMIC_ATTR_EXP_FLAG_SYSTEM_ATOMICS", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_module_format_t value) {
    if (value == ZE_MODULE_FORMAT_IL_SPIRV) return "ZE_MODULE_FORMAT_IL_SPIRV";
    if (value == ZE_MODULE_FORMAT_NATIVE) return "ZE_MODULE_FORMAT_NATIVE";
    if (value == ZE_MODULE_FORMAT_PISA) return "ZE_MODULE_FORMAT_PISA";
    if (value == ZE_MODULE_FORMAT_OCLC) return "ZE_MODULE_FORMAT_OCLC";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_module_property_flags_to_string(ze_module_property_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MODULE_PROPERTY_FLAG_IMPORTS), "ZE_MODULE_PROPERTY_FLAG_IMPORTS", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_module_compatibility_result_t value) {
    if (value == ZE_MODULE_COMPATIBILITY_RESULT_COMPATIBLE) return "ZE_MODULE_COMPATIBILITY_RESULT_COMPATIBLE";
    if (value == ZE_MODULE_COMPATIBILITY_RESULT_INCOMPATIBLE) return "ZE_MODULE_COMPATIBILITY_RESULT_INCOMPATIBLE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_kernel_flags_to_string(ze_kernel_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_KERNEL_FLAG_FORCE_RESIDENCY), "ZE_KERNEL_FLAG_FORCE_RESIDENCY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_KERNEL_FLAG_EXPLICIT_RESIDENCY), "ZE_KERNEL_FLAG_EXPLICIT_RESIDENCY", out);
    return flags_finish(bits, out);
}

inline std::string ze_kernel_indirect_access_flags_to_string(ze_kernel_indirect_access_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_KERNEL_INDIRECT_ACCESS_FLAG_HOST), "ZE_KERNEL_INDIRECT_ACCESS_FLAG_HOST", out);
    flags_append(bits, static_cast<uint64_t>(ZE_KERNEL_INDIRECT_ACCESS_FLAG_DEVICE), "ZE_KERNEL_INDIRECT_ACCESS_FLAG_DEVICE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_KERNEL_INDIRECT_ACCESS_FLAG_SHARED), "ZE_KERNEL_INDIRECT_ACCESS_FLAG_SHARED", out);
    return flags_finish(bits, out);
}

inline std::string ze_cache_config_flags_to_string(ze_cache_config_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_CACHE_CONFIG_FLAG_LARGE_SLM), "ZE_CACHE_CONFIG_FLAG_LARGE_SLM", out);
    flags_append(bits, static_cast<uint64_t>(ZE_CACHE_CONFIG_FLAG_LARGE_DATA), "ZE_CACHE_CONFIG_FLAG_LARGE_DATA", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_module_program_exp_version_t value) {
    if (value == ZE_MODULE_PROGRAM_EXP_VERSION_1_0) return "ZE_MODULE_PROGRAM_EXP_VERSION_1_0";
    if (value == ZE_MODULE_PROGRAM_EXP_VERSION_CURRENT) return "ZE_MODULE_PROGRAM_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_raytracing_ext_version_t value) {
    if (value == ZE_RAYTRACING_EXT_VERSION_1_0) return "ZE_RAYTRACING_EXT_VERSION_1_0";
    if (value == ZE_RAYTRACING_EXT_VERSION_CURRENT) return "ZE_RAYTRACING_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_device_raytracing_ext_flags_to_string(ze_device_raytracing_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_RAYTRACING_EXT_FLAG_RAYQUERY), "ZE_DEVICE_RAYTRACING_EXT_FLAG_RAYQUERY", out);
    return flags_finish(bits, out);
}

inline std::string ze_raytracing_mem_alloc_ext_flags_to_string(ze_raytracing_mem_alloc_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RAYTRACING_MEM_ALLOC_EXT_FLAG_TBD), "ZE_RAYTRACING_MEM_ALLOC_EXT_FLAG_TBD", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_sampler_address_mode_t value) {
    if (value == ZE_SAMPLER_ADDRESS_MODE_NONE) return "ZE_SAMPLER_ADDRESS_MODE_NONE";
    if (value == ZE_SAMPLER_ADDRESS_MODE_REPEAT) return "ZE_SAMPLER_ADDRESS_MODE_REPEAT";
    if (value == ZE_SAMPLER_ADDRESS_MODE_CLAMP) return "ZE_SAMPLER_ADDRESS_MODE_CLAMP";
    if (value == ZE_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER) return "ZE_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER";
    if (value == ZE_SAMPLER_ADDRESS_MODE_MIRROR) return "ZE_SAMPLER_ADDRESS_MODE_MIRROR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_sampler_filter_mode_t value) {
    if (value == ZE_SAMPLER_FILTER_MODE_NEAREST) return "ZE_SAMPLER_FILTER_MODE_NEAREST";
    if (value == ZE_SAMPLER_FILTER_MODE_LINEAR) return "ZE_SAMPLER_FILTER_MODE_LINEAR";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_memory_access_attribute_t value) {
    if (value == ZE_MEMORY_ACCESS_ATTRIBUTE_NONE) return "ZE_MEMORY_ACCESS_ATTRIBUTE_NONE";
    if (value == ZE_MEMORY_ACCESS_ATTRIBUTE_READWRITE) return "ZE_MEMORY_ACCESS_ATTRIBUTE_READWRITE";
    if (value == ZE_MEMORY_ACCESS_ATTRIBUTE_READONLY) return "ZE_MEMORY_ACCESS_ATTRIBUTE_READONLY";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_physical_mem_flags_to_string(ze_physical_mem_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_PHYSICAL_MEM_FLAG_ALLOCATE_ON_DEVICE), "ZE_PHYSICAL_MEM_FLAG_ALLOCATE_ON_DEVICE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_PHYSICAL_MEM_FLAG_ALLOCATE_ON_HOST), "ZE_PHYSICAL_MEM_FLAG_ALLOCATE_ON_HOST", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_float_atomics_ext_version_t value) {
    if (value == ZE_FLOAT_ATOMICS_EXT_VERSION_1_0) return "ZE_FLOAT_ATOMICS_EXT_VERSION_1_0";
    if (value == ZE_FLOAT_ATOMICS_EXT_VERSION_CURRENT) return "ZE_FLOAT_ATOMICS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_device_fp_atomic_ext_flags_to_string(ze_device_fp_atomic_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_ATOMIC_EXT_FLAG_GLOBAL_LOAD_STORE), "ZE_DEVICE_FP_ATOMIC_EXT_FLAG_GLOBAL_LOAD_STORE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_ATOMIC_EXT_FLAG_GLOBAL_ADD), "ZE_DEVICE_FP_ATOMIC_EXT_FLAG_GLOBAL_ADD", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_ATOMIC_EXT_FLAG_GLOBAL_MIN_MAX), "ZE_DEVICE_FP_ATOMIC_EXT_FLAG_GLOBAL_MIN_MAX", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_ATOMIC_EXT_FLAG_LOCAL_LOAD_STORE), "ZE_DEVICE_FP_ATOMIC_EXT_FLAG_LOCAL_LOAD_STORE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_ATOMIC_EXT_FLAG_LOCAL_ADD), "ZE_DEVICE_FP_ATOMIC_EXT_FLAG_LOCAL_ADD", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DEVICE_FP_ATOMIC_EXT_FLAG_LOCAL_MIN_MAX), "ZE_DEVICE_FP_ATOMIC_EXT_FLAG_LOCAL_MIN_MAX", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_global_offset_exp_version_t value) {
    if (value == ZE_GLOBAL_OFFSET_EXP_VERSION_1_0) return "ZE_GLOBAL_OFFSET_EXP_VERSION_1_0";
    if (value == ZE_GLOBAL_OFFSET_EXP_VERSION_CURRENT) return "ZE_GLOBAL_OFFSET_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_relaxed_allocation_limits_ext_version_t value) {
    if (value == ZE_RELAXED_ALLOCATION_LIMITS_EXT_VERSION_1_0) return "ZE_RELAXED_ALLOCATION_LIMITS_EXT_VERSION_1_0";
    if (value == ZE_RELAXED_ALLOCATION_LIMITS_EXT_VERSION_CURRENT) return "ZE_RELAXED_ALLOCATION_LIMITS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_relaxed_allocation_limits_ext_flags_to_string(ze_relaxed_allocation_limits_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RELAXED_ALLOCATION_LIMITS_EXT_FLAG_MAX_SIZE), "ZE_RELAXED_ALLOCATION_LIMITS_EXT_FLAG_MAX_SIZE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_relaxed_allocation_limits_exp_version_t value) {
    if (value == ZE_RELAXED_ALLOCATION_LIMITS_EXP_VERSION_1_0) return "ZE_RELAXED_ALLOCATION_LIMITS_EXP_VERSION_1_0";
    if (value == ZE_RELAXED_ALLOCATION_LIMITS_EXP_VERSION_CURRENT) return "ZE_RELAXED_ALLOCATION_LIMITS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_relaxed_allocation_limits_exp_flags_to_string(ze_relaxed_allocation_limits_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RELAXED_ALLOCATION_LIMITS_EXP_FLAG_MAX_SIZE), "ZE_RELAXED_ALLOCATION_LIMITS_EXP_FLAG_MAX_SIZE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_cache_reservation_ext_version_t value) {
    if (value == ZE_CACHE_RESERVATION_EXT_VERSION_1_0) return "ZE_CACHE_RESERVATION_EXT_VERSION_1_0";
    if (value == ZE_CACHE_RESERVATION_EXT_VERSION_CURRENT) return "ZE_CACHE_RESERVATION_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_cache_ext_region_t value) {
    if (value == ZE_CACHE_EXT_REGION_ZE_CACHE_REGION_DEFAULT) return "ZE_CACHE_EXT_REGION_ZE_CACHE_REGION_DEFAULT";
    if (value == ZE_CACHE_EXT_REGION_ZE_CACHE_RESERVE_REGION) return "ZE_CACHE_EXT_REGION_ZE_CACHE_RESERVE_REGION";
    if (value == ZE_CACHE_EXT_REGION_ZE_CACHE_NON_RESERVED_REGION) return "ZE_CACHE_EXT_REGION_ZE_CACHE_NON_RESERVED_REGION";
    if (value == ZE_CACHE_EXT_REGION_DEFAULT) return "ZE_CACHE_EXT_REGION_DEFAULT";
    if (value == ZE_CACHE_EXT_REGION_RESERVED) return "ZE_CACHE_EXT_REGION_RESERVED";
    if (value == ZE_CACHE_EXT_REGION_NON_RESERVED) return "ZE_CACHE_EXT_REGION_NON_RESERVED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_event_query_timestamps_exp_version_t value) {
    if (value == ZE_EVENT_QUERY_TIMESTAMPS_EXP_VERSION_1_0) return "ZE_EVENT_QUERY_TIMESTAMPS_EXP_VERSION_1_0";
    if (value == ZE_EVENT_QUERY_TIMESTAMPS_EXP_VERSION_CURRENT) return "ZE_EVENT_QUERY_TIMESTAMPS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_memory_properties_exp_version_t value) {
    if (value == ZE_IMAGE_MEMORY_PROPERTIES_EXP_VERSION_1_0) return "ZE_IMAGE_MEMORY_PROPERTIES_EXP_VERSION_1_0";
    if (value == ZE_IMAGE_MEMORY_PROPERTIES_EXP_VERSION_CURRENT) return "ZE_IMAGE_MEMORY_PROPERTIES_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_view_ext_version_t value) {
    if (value == ZE_IMAGE_VIEW_EXT_VERSION_1_0) return "ZE_IMAGE_VIEW_EXT_VERSION_1_0";
    if (value == ZE_IMAGE_VIEW_EXT_VERSION_CURRENT) return "ZE_IMAGE_VIEW_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_view_exp_version_t value) {
    if (value == ZE_IMAGE_VIEW_EXP_VERSION_1_0) return "ZE_IMAGE_VIEW_EXP_VERSION_1_0";
    if (value == ZE_IMAGE_VIEW_EXP_VERSION_CURRENT) return "ZE_IMAGE_VIEW_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_view_planar_ext_version_t value) {
    if (value == ZE_IMAGE_VIEW_PLANAR_EXT_VERSION_1_0) return "ZE_IMAGE_VIEW_PLANAR_EXT_VERSION_1_0";
    if (value == ZE_IMAGE_VIEW_PLANAR_EXT_VERSION_CURRENT) return "ZE_IMAGE_VIEW_PLANAR_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_view_planar_exp_version_t value) {
    if (value == ZE_IMAGE_VIEW_PLANAR_EXP_VERSION_1_0) return "ZE_IMAGE_VIEW_PLANAR_EXP_VERSION_1_0";
    if (value == ZE_IMAGE_VIEW_PLANAR_EXP_VERSION_CURRENT) return "ZE_IMAGE_VIEW_PLANAR_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_scheduling_hints_exp_version_t value) {
    if (value == ZE_SCHEDULING_HINTS_EXP_VERSION_1_0) return "ZE_SCHEDULING_HINTS_EXP_VERSION_1_0";
    if (value == ZE_SCHEDULING_HINTS_EXP_VERSION_CURRENT) return "ZE_SCHEDULING_HINTS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_scheduling_hint_exp_flags_to_string(ze_scheduling_hint_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_SCHEDULING_HINT_EXP_FLAG_OLDEST_FIRST), "ZE_SCHEDULING_HINT_EXP_FLAG_OLDEST_FIRST", out);
    flags_append(bits, static_cast<uint64_t>(ZE_SCHEDULING_HINT_EXP_FLAG_ROUND_ROBIN), "ZE_SCHEDULING_HINT_EXP_FLAG_ROUND_ROBIN", out);
    flags_append(bits, static_cast<uint64_t>(ZE_SCHEDULING_HINT_EXP_FLAG_STALL_BASED_ROUND_ROBIN), "ZE_SCHEDULING_HINT_EXP_FLAG_STALL_BASED_ROUND_ROBIN", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_linkonce_odr_ext_version_t value) {
    if (value == ZE_LINKONCE_ODR_EXT_VERSION_1_0) return "ZE_LINKONCE_ODR_EXT_VERSION_1_0";
    if (value == ZE_LINKONCE_ODR_EXT_VERSION_CURRENT) return "ZE_LINKONCE_ODR_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_subgroup_ext_version_t value) {
    if (value == ZE_SUBGROUP_EXT_VERSION_1_0) return "ZE_SUBGROUP_EXT_VERSION_1_0";
    if (value == ZE_SUBGROUP_EXT_VERSION_CURRENT) return "ZE_SUBGROUP_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_eu_count_ext_version_t value) {
    if (value == ZE_EU_COUNT_EXT_VERSION_1_0) return "ZE_EU_COUNT_EXT_VERSION_1_0";
    if (value == ZE_EU_COUNT_EXT_VERSION_CURRENT) return "ZE_EU_COUNT_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_pci_properties_ext_version_t value) {
    if (value == ZE_PCI_PROPERTIES_EXT_VERSION_1_0) return "ZE_PCI_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_PCI_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_PCI_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_srgb_ext_version_t value) {
    if (value == ZE_SRGB_EXT_VERSION_1_0) return "ZE_SRGB_EXT_VERSION_1_0";
    if (value == ZE_SRGB_EXT_VERSION_CURRENT) return "ZE_SRGB_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_copy_ext_version_t value) {
    if (value == ZE_IMAGE_COPY_EXT_VERSION_1_0) return "ZE_IMAGE_COPY_EXT_VERSION_1_0";
    if (value == ZE_IMAGE_COPY_EXT_VERSION_CURRENT) return "ZE_IMAGE_COPY_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_query_alloc_properties_ext_version_t value) {
    if (value == ZE_IMAGE_QUERY_ALLOC_PROPERTIES_EXT_VERSION_1_0) return "ZE_IMAGE_QUERY_ALLOC_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_IMAGE_QUERY_ALLOC_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_IMAGE_QUERY_ALLOC_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_linkage_inspection_ext_version_t value) {
    if (value == ZE_LINKAGE_INSPECTION_EXT_VERSION_1_0) return "ZE_LINKAGE_INSPECTION_EXT_VERSION_1_0";
    if (value == ZE_LINKAGE_INSPECTION_EXT_VERSION_CURRENT) return "ZE_LINKAGE_INSPECTION_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_linkage_inspection_ext_flags_to_string(ze_linkage_inspection_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_LINKAGE_INSPECTION_EXT_FLAG_IMPORTS), "ZE_LINKAGE_INSPECTION_EXT_FLAG_IMPORTS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_LINKAGE_INSPECTION_EXT_FLAG_UNRESOLVABLE_IMPORTS), "ZE_LINKAGE_INSPECTION_EXT_FLAG_UNRESOLVABLE_IMPORTS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_LINKAGE_INSPECTION_EXT_FLAG_EXPORTS), "ZE_LINKAGE_INSPECTION_EXT_FLAG_EXPORTS", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_memory_compression_hints_ext_version_t value) {
    if (value == ZE_MEMORY_COMPRESSION_HINTS_EXT_VERSION_1_0) return "ZE_MEMORY_COMPRESSION_HINTS_EXT_VERSION_1_0";
    if (value == ZE_MEMORY_COMPRESSION_HINTS_EXT_VERSION_CURRENT) return "ZE_MEMORY_COMPRESSION_HINTS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_memory_compression_hints_ext_flags_to_string(ze_memory_compression_hints_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_COMPRESSION_HINTS_EXT_FLAG_COMPRESSED), "ZE_MEMORY_COMPRESSION_HINTS_EXT_FLAG_COMPRESSED", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MEMORY_COMPRESSION_HINTS_EXT_FLAG_UNCOMPRESSED), "ZE_MEMORY_COMPRESSION_HINTS_EXT_FLAG_UNCOMPRESSED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_memory_free_policies_ext_version_t value) {
    if (value == ZE_MEMORY_FREE_POLICIES_EXT_VERSION_1_0) return "ZE_MEMORY_FREE_POLICIES_EXT_VERSION_1_0";
    if (value == ZE_MEMORY_FREE_POLICIES_EXT_VERSION_CURRENT) return "ZE_MEMORY_FREE_POLICIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_driver_memory_free_policy_ext_flags_to_string(ze_driver_memory_free_policy_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DRIVER_MEMORY_FREE_POLICY_EXT_FLAG_BLOCKING_FREE), "ZE_DRIVER_MEMORY_FREE_POLICY_EXT_FLAG_BLOCKING_FREE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_DRIVER_MEMORY_FREE_POLICY_EXT_FLAG_DEFER_FREE), "ZE_DRIVER_MEMORY_FREE_POLICY_EXT_FLAG_DEFER_FREE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_bandwidth_properties_exp_version_t value) {
    if (value == ZE_BANDWIDTH_PROPERTIES_EXP_VERSION_1_0) return "ZE_BANDWIDTH_PROPERTIES_EXP_VERSION_1_0";
    if (value == ZE_BANDWIDTH_PROPERTIES_EXP_VERSION_CURRENT) return "ZE_BANDWIDTH_PROPERTIES_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_luid_ext_version_t value) {
    if (value == ZE_DEVICE_LUID_EXT_VERSION_1_0) return "ZE_DEVICE_LUID_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_LUID_EXT_VERSION_CURRENT) return "ZE_DEVICE_LUID_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_fabric_exp_version_t value) {
    if (value == ZE_FABRIC_EXP_VERSION_1_0) return "ZE_FABRIC_EXP_VERSION_1_0";
    if (value == ZE_FABRIC_EXP_VERSION_CURRENT) return "ZE_FABRIC_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_fabric_vertex_exp_type_t value) {
    if (value == ZE_FABRIC_VERTEX_EXP_TYPE_UNKNOWN) return "ZE_FABRIC_VERTEX_EXP_TYPE_UNKNOWN";
    if (value == ZE_FABRIC_VERTEX_EXP_TYPE_DEVICE) return "ZE_FABRIC_VERTEX_EXP_TYPE_DEVICE";
    if (value == ZE_FABRIC_VERTEX_EXP_TYPE_SUBDEVICE) return "ZE_FABRIC_VERTEX_EXP_TYPE_SUBDEVICE";
    if (value == ZE_FABRIC_VERTEX_EXP_TYPE_SWITCH) return "ZE_FABRIC_VERTEX_EXP_TYPE_SWITCH";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_fabric_edge_exp_duplexity_t value) {
    if (value == ZE_FABRIC_EDGE_EXP_DUPLEXITY_UNKNOWN) return "ZE_FABRIC_EDGE_EXP_DUPLEXITY_UNKNOWN";
    if (value == ZE_FABRIC_EDGE_EXP_DUPLEXITY_HALF_DUPLEX) return "ZE_FABRIC_EDGE_EXP_DUPLEXITY_HALF_DUPLEX";
    if (value == ZE_FABRIC_EDGE_EXP_DUPLEXITY_FULL_DUPLEX) return "ZE_FABRIC_EDGE_EXP_DUPLEXITY_FULL_DUPLEX";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_memory_properties_ext_version_t value) {
    if (value == ZE_DEVICE_MEMORY_PROPERTIES_EXT_VERSION_1_0) return "ZE_DEVICE_MEMORY_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_MEMORY_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_DEVICE_MEMORY_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_memory_ext_type_t value) {
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_HBM) return "ZE_DEVICE_MEMORY_EXT_TYPE_HBM";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_HBM2) return "ZE_DEVICE_MEMORY_EXT_TYPE_HBM2";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_DDR) return "ZE_DEVICE_MEMORY_EXT_TYPE_DDR";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_DDR2) return "ZE_DEVICE_MEMORY_EXT_TYPE_DDR2";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_DDR3) return "ZE_DEVICE_MEMORY_EXT_TYPE_DDR3";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_DDR4) return "ZE_DEVICE_MEMORY_EXT_TYPE_DDR4";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_DDR5) return "ZE_DEVICE_MEMORY_EXT_TYPE_DDR5";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR) return "ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR3) return "ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR3";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR4) return "ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR4";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR5) return "ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR5";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_SRAM) return "ZE_DEVICE_MEMORY_EXT_TYPE_SRAM";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_L1) return "ZE_DEVICE_MEMORY_EXT_TYPE_L1";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_L3) return "ZE_DEVICE_MEMORY_EXT_TYPE_L3";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GRF) return "ZE_DEVICE_MEMORY_EXT_TYPE_GRF";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_SLM) return "ZE_DEVICE_MEMORY_EXT_TYPE_SLM";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GDDR4) return "ZE_DEVICE_MEMORY_EXT_TYPE_GDDR4";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GDDR5) return "ZE_DEVICE_MEMORY_EXT_TYPE_GDDR5";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GDDR5X) return "ZE_DEVICE_MEMORY_EXT_TYPE_GDDR5X";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GDDR6) return "ZE_DEVICE_MEMORY_EXT_TYPE_GDDR6";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GDDR6X) return "ZE_DEVICE_MEMORY_EXT_TYPE_GDDR6X";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_GDDR7) return "ZE_DEVICE_MEMORY_EXT_TYPE_GDDR7";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_HBM2E) return "ZE_DEVICE_MEMORY_EXT_TYPE_HBM2E";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_HBM3) return "ZE_DEVICE_MEMORY_EXT_TYPE_HBM3";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_HBM3E) return "ZE_DEVICE_MEMORY_EXT_TYPE_HBM3E";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_HBM4) return "ZE_DEVICE_MEMORY_EXT_TYPE_HBM4";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR5X) return "ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR5X";
    if (value == ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR6) return "ZE_DEVICE_MEMORY_EXT_TYPE_LPDDR6";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_bfloat16_conversions_ext_version_t value) {
    if (value == ZE_BFLOAT16_CONVERSIONS_EXT_VERSION_1_0) return "ZE_BFLOAT16_CONVERSIONS_EXT_VERSION_1_0";
    if (value == ZE_BFLOAT16_CONVERSIONS_EXT_VERSION_CURRENT) return "ZE_BFLOAT16_CONVERSIONS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_ip_version_version_t value) {
    if (value == ZE_DEVICE_IP_VERSION_VERSION_1_0) return "ZE_DEVICE_IP_VERSION_VERSION_1_0";
    if (value == ZE_DEVICE_IP_VERSION_VERSION_CURRENT) return "ZE_DEVICE_IP_VERSION_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_kernel_max_group_size_properties_ext_version_t value) {
    if (value == ZE_KERNEL_MAX_GROUP_SIZE_PROPERTIES_EXT_VERSION_1_0) return "ZE_KERNEL_MAX_GROUP_SIZE_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_KERNEL_MAX_GROUP_SIZE_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_KERNEL_MAX_GROUP_SIZE_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_sub_allocations_exp_version_t value) {
    if (value == ZE_SUB_ALLOCATIONS_EXP_VERSION_1_0) return "ZE_SUB_ALLOCATIONS_EXP_VERSION_1_0";
    if (value == ZE_SUB_ALLOCATIONS_EXP_VERSION_CURRENT) return "ZE_SUB_ALLOCATIONS_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_event_query_kernel_timestamps_ext_version_t value) {
    if (value == ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_VERSION_1_0) return "ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_VERSION_1_0";
    if (value == ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_VERSION_CURRENT) return "ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_event_query_kernel_timestamps_ext_flags_to_string(ze_event_query_kernel_timestamps_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_FLAG_KERNEL), "ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_FLAG_KERNEL", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_FLAG_SYNCHRONIZED), "ZE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_FLAG_SYNCHRONIZED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_rtas_builder_exp_version_t value) {
    if (value == ZE_RTAS_BUILDER_EXP_VERSION_1_0) return "ZE_RTAS_BUILDER_EXP_VERSION_1_0";
    if (value == ZE_RTAS_BUILDER_EXP_VERSION_CURRENT) return "ZE_RTAS_BUILDER_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_rtas_device_exp_flags_to_string(ze_rtas_device_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_DEVICE_EXP_FLAG_RESERVED), "ZE_RTAS_DEVICE_EXP_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_rtas_format_exp_t value) {
    if (value == ZE_RTAS_FORMAT_EXP_INVALID) return "ZE_RTAS_FORMAT_EXP_INVALID";
    if (value == ZE_RTAS_FORMAT_EXP_MAX) return "ZE_RTAS_FORMAT_EXP_MAX";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_rtas_builder_exp_flags_to_string(ze_rtas_builder_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_EXP_FLAG_RESERVED), "ZE_RTAS_BUILDER_EXP_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_parallel_operation_exp_flags_to_string(ze_rtas_parallel_operation_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_PARALLEL_OPERATION_EXP_FLAG_RESERVED), "ZE_RTAS_PARALLEL_OPERATION_EXP_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_builder_geometry_exp_flags_to_string(ze_rtas_builder_geometry_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_GEOMETRY_EXP_FLAG_NON_OPAQUE), "ZE_RTAS_BUILDER_GEOMETRY_EXP_FLAG_NON_OPAQUE", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_builder_instance_exp_flags_to_string(ze_rtas_builder_instance_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_CULL_DISABLE), "ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_CULL_DISABLE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_FRONT_COUNTERCLOCKWISE), "ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_FRONT_COUNTERCLOCKWISE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_FORCE_OPAQUE), "ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_FORCE_OPAQUE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_FORCE_NON_OPAQUE), "ZE_RTAS_BUILDER_INSTANCE_EXP_FLAG_TRIANGLE_FORCE_NON_OPAQUE", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_builder_build_op_exp_flags_to_string(ze_rtas_builder_build_op_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_BUILD_OP_EXP_FLAG_COMPACT), "ZE_RTAS_BUILDER_BUILD_OP_EXP_FLAG_COMPACT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_BUILD_OP_EXP_FLAG_NO_DUPLICATE_ANYHIT_INVOCATION), "ZE_RTAS_BUILDER_BUILD_OP_EXP_FLAG_NO_DUPLICATE_ANYHIT_INVOCATION", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_rtas_builder_build_quality_hint_exp_t value) {
    if (value == ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXP_LOW) return "ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXP_LOW";
    if (value == ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXP_MEDIUM) return "ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXP_MEDIUM";
    if (value == ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXP_HIGH) return "ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXP_HIGH";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_rtas_builder_geometry_type_exp_t value) {
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_TRIANGLES) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_TRIANGLES";
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_QUADS) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_QUADS";
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_PROCEDURAL) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_PROCEDURAL";
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_INSTANCE) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXP_INSTANCE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_rtas_builder_input_data_format_exp_t value) {
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3X4_COLUMN_MAJOR) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3X4_COLUMN_MAJOR";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3X4_ALIGNED_COLUMN_MAJOR) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3X4_ALIGNED_COLUMN_MAJOR";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3X4_ROW_MAJOR) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_FLOAT3X4_ROW_MAJOR";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_AABB) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_AABB";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_TRIANGLE_INDICES_UINT32) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_TRIANGLE_INDICES_UINT32";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_QUAD_INDICES_UINT32) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXP_QUAD_INDICES_UINT32";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_event_pool_counter_based_exp_version_t value) {
    if (value == ZE_EVENT_POOL_COUNTER_BASED_EXP_VERSION_1_0) return "ZE_EVENT_POOL_COUNTER_BASED_EXP_VERSION_1_0";
    if (value == ZE_EVENT_POOL_COUNTER_BASED_EXP_VERSION_CURRENT) return "ZE_EVENT_POOL_COUNTER_BASED_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_event_pool_counter_based_exp_flags_to_string(ze_event_pool_counter_based_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_POOL_COUNTER_BASED_EXP_FLAG_IMMEDIATE), "ZE_EVENT_POOL_COUNTER_BASED_EXP_FLAG_IMMEDIATE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EVENT_POOL_COUNTER_BASED_EXP_FLAG_NON_IMMEDIATE), "ZE_EVENT_POOL_COUNTER_BASED_EXP_FLAG_NON_IMMEDIATE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_bindless_image_exp_version_t value) {
    if (value == ZE_BINDLESS_IMAGE_EXP_VERSION_1_0) return "ZE_BINDLESS_IMAGE_EXP_VERSION_1_0";
    if (value == ZE_BINDLESS_IMAGE_EXP_VERSION_CURRENT) return "ZE_BINDLESS_IMAGE_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_image_bindless_exp_flags_to_string(ze_image_bindless_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IMAGE_BINDLESS_EXP_FLAG_BINDLESS), "ZE_IMAGE_BINDLESS_EXP_FLAG_BINDLESS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IMAGE_BINDLESS_EXP_FLAG_SAMPLED_IMAGE), "ZE_IMAGE_BINDLESS_EXP_FLAG_SAMPLED_IMAGE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_command_list_clone_exp_version_t value) {
    if (value == ZE_COMMAND_LIST_CLONE_EXP_VERSION_1_0) return "ZE_COMMAND_LIST_CLONE_EXP_VERSION_1_0";
    if (value == ZE_COMMAND_LIST_CLONE_EXP_VERSION_CURRENT) return "ZE_COMMAND_LIST_CLONE_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_immediate_command_list_append_exp_version_t value) {
    if (value == ZE_IMMEDIATE_COMMAND_LIST_APPEND_EXP_VERSION_1_0) return "ZE_IMMEDIATE_COMMAND_LIST_APPEND_EXP_VERSION_1_0";
    if (value == ZE_IMMEDIATE_COMMAND_LIST_APPEND_EXP_VERSION_CURRENT) return "ZE_IMMEDIATE_COMMAND_LIST_APPEND_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_mutable_command_list_exp_version_t value) {
    if (value == ZE_MUTABLE_COMMAND_LIST_EXP_VERSION_1_0) return "ZE_MUTABLE_COMMAND_LIST_EXP_VERSION_1_0";
    if (value == ZE_MUTABLE_COMMAND_LIST_EXP_VERSION_1_1) return "ZE_MUTABLE_COMMAND_LIST_EXP_VERSION_1_1";
    if (value == ZE_MUTABLE_COMMAND_LIST_EXP_VERSION_CURRENT) return "ZE_MUTABLE_COMMAND_LIST_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_mutable_command_exp_flags_to_string(ze_mutable_command_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_KERNEL_ARGUMENTS), "ZE_MUTABLE_COMMAND_EXP_FLAG_KERNEL_ARGUMENTS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_GROUP_COUNT), "ZE_MUTABLE_COMMAND_EXP_FLAG_GROUP_COUNT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_GROUP_SIZE), "ZE_MUTABLE_COMMAND_EXP_FLAG_GROUP_SIZE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_GLOBAL_OFFSET), "ZE_MUTABLE_COMMAND_EXP_FLAG_GLOBAL_OFFSET", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_SIGNAL_EVENT), "ZE_MUTABLE_COMMAND_EXP_FLAG_SIGNAL_EVENT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_WAIT_EVENTS), "ZE_MUTABLE_COMMAND_EXP_FLAG_WAIT_EVENTS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_KERNEL_INSTRUCTION), "ZE_MUTABLE_COMMAND_EXP_FLAG_KERNEL_INSTRUCTION", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXP_FLAG_GRAPH_ARGUMENTS), "ZE_MUTABLE_COMMAND_EXP_FLAG_GRAPH_ARGUMENTS", out);
    return flags_finish(bits, out);
}

inline std::string ze_mutable_command_list_exp_flags_to_string(ze_mutable_command_list_exp_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_LIST_EXP_FLAG_RESERVED), "ZE_MUTABLE_COMMAND_LIST_EXP_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_kernel_get_binary_exp_version_t value) {
    if (value == ZE_KERNEL_GET_BINARY_EXP_VERSION_1_0) return "ZE_KERNEL_GET_BINARY_EXP_VERSION_1_0";
    if (value == ZE_KERNEL_GET_BINARY_EXP_VERSION_CURRENT) return "ZE_KERNEL_GET_BINARY_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_driver_ddi_handles_ext_version_t value) {
    if (value == ZE_DRIVER_DDI_HANDLES_EXT_VERSION_1_0) return "ZE_DRIVER_DDI_HANDLES_EXT_VERSION_1_0";
    if (value == ZE_DRIVER_DDI_HANDLES_EXT_VERSION_1_1) return "ZE_DRIVER_DDI_HANDLES_EXT_VERSION_1_1";
    if (value == ZE_DRIVER_DDI_HANDLES_EXT_VERSION_CURRENT) return "ZE_DRIVER_DDI_HANDLES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_driver_ddi_handle_ext_flags_to_string(ze_driver_ddi_handle_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_DRIVER_DDI_HANDLE_EXT_FLAG_DDI_HANDLE_EXT_SUPPORTED), "ZE_DRIVER_DDI_HANDLE_EXT_FLAG_DDI_HANDLE_EXT_SUPPORTED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_external_semaphore_ext_version_t value) {
    if (value == ZE_EXTERNAL_SEMAPHORE_EXT_VERSION_1_0) return "ZE_EXTERNAL_SEMAPHORE_EXT_VERSION_1_0";
    if (value == ZE_EXTERNAL_SEMAPHORE_EXT_VERSION_1_1) return "ZE_EXTERNAL_SEMAPHORE_EXT_VERSION_1_1";
    if (value == ZE_EXTERNAL_SEMAPHORE_EXT_VERSION_CURRENT) return "ZE_EXTERNAL_SEMAPHORE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_external_semaphore_ext_flags_to_string(ze_external_semaphore_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_OPAQUE_FD), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_OPAQUE_FD", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_OPAQUE_WIN32), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_OPAQUE_WIN32", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_OPAQUE_WIN32_KMT), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_OPAQUE_WIN32_KMT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_D3D12_FENCE), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_D3D12_FENCE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_D3D11_FENCE), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_D3D11_FENCE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_KEYED_MUTEX), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_KEYED_MUTEX", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_KEYED_MUTEX_KMT), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_KEYED_MUTEX_KMT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_VK_TIMELINE_SEMAPHORE_FD), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_VK_TIMELINE_SEMAPHORE_FD", out);
    flags_append(bits, static_cast<uint64_t>(ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_VK_TIMELINE_SEMAPHORE_WIN32), "ZE_EXTERNAL_SEMAPHORE_EXT_FLAG_VK_TIMELINE_SEMAPHORE_WIN32", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_device_cache_line_size_ext_version_t value) {
    if (value == ZE_DEVICE_CACHE_LINE_SIZE_EXT_VERSION_1_0) return "ZE_DEVICE_CACHE_LINE_SIZE_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_CACHE_LINE_SIZE_EXT_VERSION_CURRENT) return "ZE_DEVICE_CACHE_LINE_SIZE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_rtas_builder_ext_version_t value) {
    if (value == ZE_RTAS_BUILDER_EXT_VERSION_1_0) return "ZE_RTAS_BUILDER_EXT_VERSION_1_0";
    if (value == ZE_RTAS_BUILDER_EXT_VERSION_CURRENT) return "ZE_RTAS_BUILDER_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_rtas_device_ext_flags_to_string(ze_rtas_device_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_DEVICE_EXT_FLAG_RESERVED), "ZE_RTAS_DEVICE_EXT_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_rtas_format_ext_t value) {
    if (value == ZE_RTAS_FORMAT_EXT_INVALID) return "ZE_RTAS_FORMAT_EXT_INVALID";
    if (value == ZE_RTAS_FORMAT_EXT_MAX) return "ZE_RTAS_FORMAT_EXT_MAX";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_rtas_builder_ext_flags_to_string(ze_rtas_builder_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_EXT_FLAG_RESERVED), "ZE_RTAS_BUILDER_EXT_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_parallel_operation_ext_flags_to_string(ze_rtas_parallel_operation_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_PARALLEL_OPERATION_EXT_FLAG_RESERVED), "ZE_RTAS_PARALLEL_OPERATION_EXT_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_builder_geometry_ext_flags_to_string(ze_rtas_builder_geometry_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_GEOMETRY_EXT_FLAG_NON_OPAQUE), "ZE_RTAS_BUILDER_GEOMETRY_EXT_FLAG_NON_OPAQUE", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_builder_instance_ext_flags_to_string(ze_rtas_builder_instance_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_CULL_DISABLE), "ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_CULL_DISABLE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_FRONT_COUNTERCLOCKWISE), "ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_FRONT_COUNTERCLOCKWISE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_FORCE_OPAQUE), "ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_FORCE_OPAQUE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_FORCE_NON_OPAQUE), "ZE_RTAS_BUILDER_INSTANCE_EXT_FLAG_TRIANGLE_FORCE_NON_OPAQUE", out);
    return flags_finish(bits, out);
}

inline std::string ze_rtas_builder_build_op_ext_flags_to_string(ze_rtas_builder_build_op_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_BUILD_OP_EXT_FLAG_COMPACT), "ZE_RTAS_BUILDER_BUILD_OP_EXT_FLAG_COMPACT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RTAS_BUILDER_BUILD_OP_EXT_FLAG_NO_DUPLICATE_ANYHIT_INVOCATION), "ZE_RTAS_BUILDER_BUILD_OP_EXT_FLAG_NO_DUPLICATE_ANYHIT_INVOCATION", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_rtas_builder_build_quality_hint_ext_t value) {
    if (value == ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXT_LOW) return "ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXT_LOW";
    if (value == ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXT_MEDIUM) return "ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXT_MEDIUM";
    if (value == ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXT_HIGH) return "ZE_RTAS_BUILDER_BUILD_QUALITY_HINT_EXT_HIGH";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_rtas_builder_geometry_type_ext_t value) {
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_TRIANGLES) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_TRIANGLES";
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_QUADS) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_QUADS";
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_PROCEDURAL) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_PROCEDURAL";
    if (value == ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_INSTANCE) return "ZE_RTAS_BUILDER_GEOMETRY_TYPE_EXT_INSTANCE";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_rtas_builder_input_data_format_ext_t value) {
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3X4_COLUMN_MAJOR) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3X4_COLUMN_MAJOR";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3X4_ALIGNED_COLUMN_MAJOR) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3X4_ALIGNED_COLUMN_MAJOR";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3X4_ROW_MAJOR) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_FLOAT3X4_ROW_MAJOR";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_AABB) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_AABB";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_TRIANGLE_INDICES_UINT32) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_TRIANGLE_INDICES_UINT32";
    if (value == ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_QUAD_INDICES_UINT32) return "ZE_RTAS_BUILDER_INPUT_DATA_FORMAT_EXT_QUAD_INDICES_UINT32";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_vector_sizes_ext_version_t value) {
    if (value == ZE_DEVICE_VECTOR_SIZES_EXT_VERSION_1_0) return "ZE_DEVICE_VECTOR_SIZES_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_VECTOR_SIZES_EXT_VERSION_CURRENT) return "ZE_DEVICE_VECTOR_SIZES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_external_memmap_sysmem_ext_version_t value) {
    if (value == ZE_EXTERNAL_MEMMAP_SYSMEM_EXT_VERSION_1_0) return "ZE_EXTERNAL_MEMMAP_SYSMEM_EXT_VERSION_1_0";
    if (value == ZE_EXTERNAL_MEMMAP_SYSMEM_EXT_VERSION_CURRENT) return "ZE_EXTERNAL_MEMMAP_SYSMEM_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_kernel_get_allocation_properties_exp_version_t value) {
    if (value == ZE_KERNEL_GET_ALLOCATION_PROPERTIES_EXP_VERSION_1_0) return "ZE_KERNEL_GET_ALLOCATION_PROPERTIES_EXP_VERSION_1_0";
    if (value == ZE_KERNEL_GET_ALLOCATION_PROPERTIES_EXP_VERSION_CURRENT) return "ZE_KERNEL_GET_ALLOCATION_PROPERTIES_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_usablemem_size_properties_ext_version_t value) {
    if (value == ZE_DEVICE_USABLEMEM_SIZE_PROPERTIES_EXT_VERSION_1_0) return "ZE_DEVICE_USABLEMEM_SIZE_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_USABLEMEM_SIZE_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_DEVICE_USABLEMEM_SIZE_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_image_format_support_ext_version_t value) {
    if (value == ZE_IMAGE_FORMAT_SUPPORT_EXT_VERSION_1_0) return "ZE_IMAGE_FORMAT_SUPPORT_EXT_VERSION_1_0";
    if (value == ZE_IMAGE_FORMAT_SUPPORT_EXT_VERSION_CURRENT) return "ZE_IMAGE_FORMAT_SUPPORT_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_ipc_mem_handle_type_ext_version_t value) {
    if (value == ZE_IPC_MEM_HANDLE_TYPE_EXT_VERSION_1_0) return "ZE_IPC_MEM_HANDLE_TYPE_EXT_VERSION_1_0";
    if (value == ZE_IPC_MEM_HANDLE_TYPE_EXT_VERSION_CURRENT) return "ZE_IPC_MEM_HANDLE_TYPE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_ipc_mem_handle_type_flags_to_string(ze_ipc_mem_handle_type_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_MEM_HANDLE_TYPE_FLAG_DEFAULT), "ZE_IPC_MEM_HANDLE_TYPE_FLAG_DEFAULT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IPC_MEM_HANDLE_TYPE_FLAG_FABRIC_ACCESSIBLE), "ZE_IPC_MEM_HANDLE_TYPE_FLAG_FABRIC_ACCESSIBLE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_record_replay_graph_ext_version_t value) {
    if (value == ZE_RECORD_REPLAY_GRAPH_EXT_VERSION_1_0) return "ZE_RECORD_REPLAY_GRAPH_EXT_VERSION_1_0";
    if (value == ZE_RECORD_REPLAY_GRAPH_EXT_VERSION_CURRENT) return "ZE_RECORD_REPLAY_GRAPH_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_record_replay_graph_ext_flags_to_string(ze_record_replay_graph_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_IMMUTABLE_GRAPH), "ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_IMMUTABLE_GRAPH", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_MUTABLE_GRAPH), "ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_MUTABLE_GRAPH", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_SUBGRAPHS), "ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_SUBGRAPHS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_APPEND_COMMANDLIST), "ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_APPEND_COMMANDLIST", out);
    flags_append(bits, static_cast<uint64_t>(ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_CB_EXTERNAL_IPC), "ZE_RECORD_REPLAY_GRAPH_EXT_FLAG_CB_EXTERNAL_IPC", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_record_replay_graph_ext_dump_mode_t value) {
    if (value == ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_DETAILED) return "ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_DETAILED";
    if (value == ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_SIMPLE) return "ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_SIMPLE";
    if (value == ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_DETAILED_WITH_EVENT_NODES) return "ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_DETAILED_WITH_EVENT_NODES";
    if (value == ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_SIMPLE_WITH_EVENT_NODES) return "ZE_RECORD_REPLAY_GRAPH_EXT_DUMP_MODE_SIMPLE_WITH_EVENT_NODES";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_virtual_mem_readonly_properties_ext_version_t value) {
    if (value == ZE_VIRTUAL_MEM_READONLY_PROPERTIES_EXT_VERSION_1_0) return "ZE_VIRTUAL_MEM_READONLY_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_VIRTUAL_MEM_READONLY_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_VIRTUAL_MEM_READONLY_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_readonly_memory_capability_t value) {
    if (value == ZE_DEVICE_READONLY_MEMORY_CAPABILITY_NONE) return "ZE_DEVICE_READONLY_MEMORY_CAPABILITY_NONE";
    if (value == ZE_DEVICE_READONLY_MEMORY_CAPABILITY_HINT) return "ZE_DEVICE_READONLY_MEMORY_CAPABILITY_HINT";
    if (value == ZE_DEVICE_READONLY_MEMORY_CAPABILITY_ENFORCED) return "ZE_DEVICE_READONLY_MEMORY_CAPABILITY_ENFORCED";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_command_queue_set_priority_ext_version_t value) {
    if (value == ZE_COMMAND_QUEUE_SET_PRIORITY_EXT_VERSION_1_0) return "ZE_COMMAND_QUEUE_SET_PRIORITY_EXT_VERSION_1_0";
    if (value == ZE_COMMAND_QUEUE_SET_PRIORITY_EXT_VERSION_CURRENT) return "ZE_COMMAND_QUEUE_SET_PRIORITY_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_compiler_info_t value) {
    if (value == ZE_DEVICE_COMPILER_INFO_SPIRV_CAPABILITIES) return "ZE_DEVICE_COMPILER_INFO_SPIRV_CAPABILITIES";
    if (value == ZE_DEVICE_COMPILER_INFO_SPIRV_EXTENSIONS) return "ZE_DEVICE_COMPILER_INFO_SPIRV_EXTENSIONS";
    if (value == ZE_DEVICE_COMPILER_INFO_COMPILER_OPTIONS) return "ZE_DEVICE_COMPILER_INFO_COMPILER_OPTIONS";
    if (value == ZE_DEVICE_COMPILER_INFO_DRIVER_OPTIONS) return "ZE_DEVICE_COMPILER_INFO_DRIVER_OPTIONS";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_init_driver_app_version_ext_version_t value) {
    if (value == ZE_INIT_DRIVER_APP_VERSION_EXT_VERSION_1_0) return "ZE_INIT_DRIVER_APP_VERSION_EXT_VERSION_1_0";
    if (value == ZE_INIT_DRIVER_APP_VERSION_EXT_VERSION_CURRENT) return "ZE_INIT_DRIVER_APP_VERSION_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_ipc_phys_mem_handle_range_ext_version_t value) {
    if (value == ZE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_VERSION_1_0) return "ZE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_VERSION_1_0";
    if (value == ZE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_VERSION_CURRENT) return "ZE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_device_npu_properties_ext_version_t value) {
    if (value == ZE_DEVICE_NPU_PROPERTIES_EXT_VERSION_1_0) return "ZE_DEVICE_NPU_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_DEVICE_NPU_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_DEVICE_NPU_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_power_saving_hint_ext_version_t value) {
    if (value == ZE_POWER_SAVING_HINT_EXT_VERSION_1_0) return "ZE_POWER_SAVING_HINT_EXT_VERSION_1_0";
    if (value == ZE_POWER_SAVING_HINT_EXT_VERSION_CURRENT) return "ZE_POWER_SAVING_HINT_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_power_saving_hint_ext_type_t value) {
    if (value == ZE_POWER_SAVING_HINT_EXT_TYPE_MIN) return "ZE_POWER_SAVING_HINT_EXT_TYPE_MIN";
    if (value == ZE_POWER_SAVING_HINT_EXT_TYPE_MAX) return "ZE_POWER_SAVING_HINT_EXT_TYPE_MAX";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_power_saving_hint_exp_version_t value) {
    if (value == ZE_POWER_SAVING_HINT_EXP_VERSION_1_0) return "ZE_POWER_SAVING_HINT_EXP_VERSION_1_0";
    if (value == ZE_POWER_SAVING_HINT_EXP_VERSION_CURRENT) return "ZE_POWER_SAVING_HINT_EXP_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_power_saving_hint_type_t value) {
    if (value == ZE_POWER_SAVING_HINT_TYPE_MIN) return "ZE_POWER_SAVING_HINT_TYPE_MIN";
    if (value == ZE_POWER_SAVING_HINT_TYPE_MAX) return "ZE_POWER_SAVING_HINT_TYPE_MAX";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_command_queue_qos_ext_version_t value) {
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_VERSION_1_0) return "ZE_COMMAND_QUEUE_QOS_EXT_VERSION_1_0";
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_VERSION_CURRENT) return "ZE_COMMAND_QUEUE_QOS_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_command_queue_qos_ext_t value) {
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_DEFAULT) return "ZE_COMMAND_QUEUE_QOS_EXT_DEFAULT";
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_HIGH) return "ZE_COMMAND_QUEUE_QOS_EXT_HIGH";
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_MEDIUM) return "ZE_COMMAND_QUEUE_QOS_EXT_MEDIUM";
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_LOW) return "ZE_COMMAND_QUEUE_QOS_EXT_LOW";
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_UTILITY) return "ZE_COMMAND_QUEUE_QOS_EXT_UTILITY";
    if (value == ZE_COMMAND_QUEUE_QOS_EXT_ECO) return "ZE_COMMAND_QUEUE_QOS_EXT_ECO";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_command_visit_ext_version_t value) {
    if (value == ZE_COMMAND_VISIT_EXT_VERSION_1_0) return "ZE_COMMAND_VISIT_EXT_VERSION_1_0";
    if (value == ZE_COMMAND_VISIT_EXT_VERSION_CURRENT) return "ZE_COMMAND_VISIT_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_command_visit_ext_default_op_t value) {
    if (value == ZE_COMMAND_VISIT_EXT_DEFAULT_OP_IGNORE) return "ZE_COMMAND_VISIT_EXT_DEFAULT_OP_IGNORE";
    if (value == ZE_COMMAND_VISIT_EXT_DEFAULT_OP_REAPPEND) return "ZE_COMMAND_VISIT_EXT_DEFAULT_OP_REAPPEND";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string to_string(ze_init_driver_properties_ext_version_t value) {
    if (value == ZE_INIT_DRIVER_PROPERTIES_EXT_VERSION_1_0) return "ZE_INIT_DRIVER_PROPERTIES_EXT_VERSION_1_0";
    if (value == ZE_INIT_DRIVER_PROPERTIES_EXT_VERSION_CURRENT) return "ZE_INIT_DRIVER_PROPERTIES_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_init_driver_properties_ext_flags_to_string(ze_init_driver_properties_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_INIT_DRIVER_PROPERTIES_EXT_FLAG_OPTIMIZE_MEMORY), "ZE_INIT_DRIVER_PROPERTIES_EXT_FLAG_OPTIMIZE_MEMORY", out);
    flags_append(bits, static_cast<uint64_t>(ZE_INIT_DRIVER_PROPERTIES_EXT_FLAG_OPTIMIZE_PERFORMANCE), "ZE_INIT_DRIVER_PROPERTIES_EXT_FLAG_OPTIMIZE_PERFORMANCE", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_mutable_command_list_ext_version_t value) {
    if (value == ZE_MUTABLE_COMMAND_LIST_EXT_VERSION_1_0) return "ZE_MUTABLE_COMMAND_LIST_EXT_VERSION_1_0";
    if (value == ZE_MUTABLE_COMMAND_LIST_EXT_VERSION_CURRENT) return "ZE_MUTABLE_COMMAND_LIST_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_mutable_command_ext_flags_to_string(ze_mutable_command_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_KERNEL_ARGUMENTS), "ZE_MUTABLE_COMMAND_EXT_FLAG_KERNEL_ARGUMENTS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_GROUP_COUNT), "ZE_MUTABLE_COMMAND_EXT_FLAG_GROUP_COUNT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_GROUP_SIZE), "ZE_MUTABLE_COMMAND_EXT_FLAG_GROUP_SIZE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_GLOBAL_OFFSET), "ZE_MUTABLE_COMMAND_EXT_FLAG_GLOBAL_OFFSET", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_SIGNAL_EVENT), "ZE_MUTABLE_COMMAND_EXT_FLAG_SIGNAL_EVENT", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_WAIT_EVENTS), "ZE_MUTABLE_COMMAND_EXT_FLAG_WAIT_EVENTS", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_KERNEL_INSTRUCTION), "ZE_MUTABLE_COMMAND_EXT_FLAG_KERNEL_INSTRUCTION", out);
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_EXT_FLAG_GRAPH_ARGUMENTS), "ZE_MUTABLE_COMMAND_EXT_FLAG_GRAPH_ARGUMENTS", out);
    return flags_finish(bits, out);
}

inline std::string ze_mutable_command_list_ext_flags_to_string(ze_mutable_command_list_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_MUTABLE_COMMAND_LIST_EXT_FLAG_RESERVED), "ZE_MUTABLE_COMMAND_LIST_EXT_FLAG_RESERVED", out);
    return flags_finish(bits, out);
}

inline std::string to_string(ze_igca_target_ext_version_t value) {
    if (value == ZE_IGCA_TARGET_EXT_VERSION_1_0) return "ZE_IGCA_TARGET_EXT_VERSION_1_0";
    if (value == ZE_IGCA_TARGET_EXT_VERSION_CURRENT) return "ZE_IGCA_TARGET_EXT_VERSION_CURRENT";
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

inline std::string ze_igca_feature_set_ext_flags_to_string(ze_igca_feature_set_ext_flags_t value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    flags_append(bits, static_cast<uint64_t>(ZE_IGCA_FEATURE_SET_EXT_FLAG_COMPUTE), "ZE_IGCA_FEATURE_SET_EXT_FLAG_COMPUTE", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IGCA_FEATURE_SET_EXT_FLAG_RENDER), "ZE_IGCA_FEATURE_SET_EXT_FLAG_RENDER", out);
    flags_append(bits, static_cast<uint64_t>(ZE_IGCA_FEATURE_SET_EXT_FLAG_EXACT), "ZE_IGCA_FEATURE_SET_EXT_FLAG_EXACT", out);
    return flags_finish(bits, out);
}

// Struct to_string forward declarations (members and pNext chains may reference any struct)
inline std::string to_string(const ze_ipc_mem_handle_t* desc, int depth = 0);
inline std::string to_string(const ze_ipc_mem_handle_t& desc);
inline std::string to_string(const ze_ipc_event_pool_handle_t* desc, int depth = 0);
inline std::string to_string(const ze_ipc_event_pool_handle_t& desc);
inline std::string to_string(const ze_uuid_t* desc, int depth = 0);
inline std::string to_string(const ze_uuid_t& desc);
inline std::string to_string(const ze_base_cb_params_t* desc, int depth = 0);
inline std::string to_string(const ze_base_cb_params_t& desc);
inline std::string to_string(const ze_base_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_base_properties_t& desc);
inline std::string to_string(const ze_base_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_base_desc_t& desc);
inline std::string to_string(const ze_ipc_event_counter_based_handle_t* desc, int depth = 0);
inline std::string to_string(const ze_ipc_event_counter_based_handle_t& desc);
inline std::string to_string(const ze_init_driver_type_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_init_driver_type_desc_t& desc);
inline std::string to_string(const ze_driver_uuid_t* desc, int depth = 0);
inline std::string to_string(const ze_driver_uuid_t& desc);
inline std::string to_string(const ze_driver_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_driver_properties_t& desc);
inline std::string to_string(const ze_driver_ipc_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_driver_ipc_properties_t& desc);
inline std::string to_string(const ze_driver_extension_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_driver_extension_properties_t& desc);
inline std::string to_string(const ze_device_uuid_t* desc, int depth = 0);
inline std::string to_string(const ze_device_uuid_t& desc);
inline std::string to_string(const ze_device_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_properties_t& desc);
inline std::string to_string(const ze_device_thread_t* desc, int depth = 0);
inline std::string to_string(const ze_device_thread_t& desc);
inline std::string to_string(const ze_device_compute_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_compute_properties_t& desc);
inline std::string to_string(const ze_device_compute_dotproduct_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_compute_dotproduct_ext_properties_t& desc);
inline std::string to_string(const ze_native_kernel_uuid_t* desc, int depth = 0);
inline std::string to_string(const ze_native_kernel_uuid_t& desc);
inline std::string to_string(const ze_device_module_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_module_properties_t& desc);
inline std::string to_string(const ze_command_queue_group_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_command_queue_group_properties_t& desc);
inline std::string to_string(const ze_device_memory_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_memory_properties_t& desc);
inline std::string to_string(const ze_device_memory_access_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_memory_access_properties_t& desc);
inline std::string to_string(const ze_device_cache_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_cache_properties_t& desc);
inline std::string to_string(const ze_device_image_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_image_properties_t& desc);
inline std::string to_string(const ze_device_external_memory_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_external_memory_properties_t& desc);
inline std::string to_string(const ze_device_p2p_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_p2p_properties_t& desc);
inline std::string to_string(const ze_device_event_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_event_properties_t& desc);
inline std::string to_string(const ze_runtime_requirements_module_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_runtime_requirements_module_desc_t& desc);
inline std::string to_string(const ze_runtime_requirements_graph_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_runtime_requirements_graph_desc_t& desc);
inline std::string to_string(const ze_validate_runtime_requirements_output_t* desc, int depth = 0);
inline std::string to_string(const ze_validate_runtime_requirements_output_t& desc);
inline std::string to_string(const ze_context_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_context_desc_t& desc);
inline std::string to_string(const ze_command_queue_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_command_queue_desc_t& desc);
inline std::string to_string(const ze_command_list_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_command_list_desc_t& desc);
inline std::string to_string(const ze_copy_region_t* desc, int depth = 0);
inline std::string to_string(const ze_copy_region_t& desc);
inline std::string to_string(const ze_image_region_t* desc, int depth = 0);
inline std::string to_string(const ze_image_region_t& desc);
inline std::string to_string(const ze_event_pool_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_pool_desc_t& desc);
inline std::string to_string(const ze_event_sync_mode_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_sync_mode_desc_t& desc);
inline std::string to_string(const ze_event_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_desc_t& desc);
inline std::string to_string(const ze_event_counter_based_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_counter_based_desc_t& desc);
inline std::string to_string(const ze_event_counter_based_external_sync_allocation_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_counter_based_external_sync_allocation_desc_t& desc);
inline std::string to_string(const ze_event_counter_based_external_aggregate_storage_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_counter_based_external_aggregate_storage_desc_t& desc);
inline std::string to_string(const ze_event_ext_flags_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_ext_flags_desc_t& desc);
inline std::string to_string(const ze_kernel_timestamp_data_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_timestamp_data_t& desc);
inline std::string to_string(const ze_kernel_timestamp_result_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_timestamp_result_t& desc);
inline std::string to_string(const ze_fence_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_fence_desc_t& desc);
inline std::string to_string(const ze_image_format_t* desc, int depth = 0);
inline std::string to_string(const ze_image_format_t& desc);
inline std::string to_string(const ze_image_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_image_desc_t& desc);
inline std::string to_string(const ze_image_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_image_properties_t& desc);
inline std::string to_string(const ze_device_mem_alloc_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_device_mem_alloc_desc_t& desc);
inline std::string to_string(const ze_host_mem_alloc_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_host_mem_alloc_desc_t& desc);
inline std::string to_string(const ze_memory_allocation_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_memory_allocation_properties_t& desc);
inline std::string to_string(const ze_external_memory_export_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_external_memory_export_desc_t& desc);
inline std::string to_string(const ze_external_memory_import_fd_t* desc, int depth = 0);
inline std::string to_string(const ze_external_memory_import_fd_t& desc);
inline std::string to_string(const ze_external_memory_export_fd_t* desc, int depth = 0);
inline std::string to_string(const ze_external_memory_export_fd_t& desc);
inline std::string to_string(const ze_external_memory_import_win32_handle_t* desc, int depth = 0);
inline std::string to_string(const ze_external_memory_import_win32_handle_t& desc);
inline std::string to_string(const ze_external_memory_export_win32_handle_t* desc, int depth = 0);
inline std::string to_string(const ze_external_memory_export_win32_handle_t& desc);
inline std::string to_string(const ze_module_constants_t* desc, int depth = 0);
inline std::string to_string(const ze_module_constants_t& desc);
inline std::string to_string(const ze_module_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_module_desc_t& desc);
inline std::string to_string(const ze_command_list_append_launch_kernel_param_cooperative_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_command_list_append_launch_kernel_param_cooperative_desc_t& desc);
inline std::string to_string(const ze_module_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_module_properties_t& desc);
inline std::string to_string(const ze_module_compatibility_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_module_compatibility_properties_t& desc);
inline std::string to_string(const ze_kernel_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_desc_t& desc);
inline std::string to_string(const ze_kernel_uuid_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_uuid_t& desc);
inline std::string to_string(const ze_kernel_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_properties_t& desc);
inline std::string to_string(const ze_kernel_preferred_group_size_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_preferred_group_size_properties_t& desc);
inline std::string to_string(const ze_group_count_t* desc, int depth = 0);
inline std::string to_string(const ze_group_count_t& desc);
inline std::string to_string(const ze_group_size_t* desc, int depth = 0);
inline std::string to_string(const ze_group_size_t& desc);
inline std::string to_string(const ze_module_program_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_module_program_exp_desc_t& desc);
inline std::string to_string(const ze_device_raytracing_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_raytracing_ext_properties_t& desc);
inline std::string to_string(const ze_raytracing_mem_alloc_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_raytracing_mem_alloc_ext_desc_t& desc);
inline std::string to_string(const ze_sampler_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_sampler_desc_t& desc);
inline std::string to_string(const ze_physical_mem_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_physical_mem_desc_t& desc);
inline std::string to_string(const ze_physical_mem_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_physical_mem_properties_t& desc);
inline std::string to_string(const ze_float_atomic_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_float_atomic_ext_properties_t& desc);
inline std::string to_string(const ze_relaxed_allocation_limits_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_relaxed_allocation_limits_ext_desc_t& desc);
inline std::string to_string(const ze_relaxed_allocation_limits_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_relaxed_allocation_limits_exp_desc_t& desc);
inline std::string to_string(const ze_cache_reservation_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_cache_reservation_ext_desc_t& desc);
inline std::string to_string(const ze_image_memory_properties_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_image_memory_properties_exp_t& desc);
inline std::string to_string(const ze_image_view_planar_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_image_view_planar_ext_desc_t& desc);
inline std::string to_string(const ze_image_view_planar_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_image_view_planar_exp_desc_t& desc);
inline std::string to_string(const ze_scheduling_hint_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_scheduling_hint_exp_properties_t& desc);
inline std::string to_string(const ze_scheduling_hint_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_scheduling_hint_exp_desc_t& desc);
inline std::string to_string(const ze_eu_count_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_eu_count_ext_t& desc);
inline std::string to_string(const ze_pci_address_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_pci_address_ext_t& desc);
inline std::string to_string(const ze_pci_speed_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_pci_speed_ext_t& desc);
inline std::string to_string(const ze_pci_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_pci_ext_properties_t& desc);
inline std::string to_string(const ze_srgb_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_srgb_ext_desc_t& desc);
inline std::string to_string(const ze_image_allocation_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_image_allocation_ext_properties_t& desc);
inline std::string to_string(const ze_linkage_inspection_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_linkage_inspection_ext_desc_t& desc);
inline std::string to_string(const ze_memory_compression_hints_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_memory_compression_hints_ext_desc_t& desc);
inline std::string to_string(const ze_driver_memory_free_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_driver_memory_free_ext_properties_t& desc);
inline std::string to_string(const ze_memory_free_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_memory_free_ext_desc_t& desc);
inline std::string to_string(const ze_device_p2p_bandwidth_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_p2p_bandwidth_exp_properties_t& desc);
inline std::string to_string(const ze_copy_bandwidth_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_copy_bandwidth_exp_properties_t& desc);
inline std::string to_string(const ze_device_luid_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_device_luid_ext_t& desc);
inline std::string to_string(const ze_device_luid_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_luid_ext_properties_t& desc);
inline std::string to_string(const ze_fabric_vertex_pci_exp_address_t* desc, int depth = 0);
inline std::string to_string(const ze_fabric_vertex_pci_exp_address_t& desc);
inline std::string to_string(const ze_fabric_vertex_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_fabric_vertex_exp_properties_t& desc);
inline std::string to_string(const ze_fabric_edge_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_fabric_edge_exp_properties_t& desc);
inline std::string to_string(const ze_device_memory_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_memory_ext_properties_t& desc);
inline std::string to_string(const ze_device_ip_version_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_device_ip_version_ext_t& desc);
inline std::string to_string(const ze_kernel_max_group_size_properties_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_max_group_size_properties_ext_t& desc);
inline std::string to_string(const ze_sub_allocation_t* desc, int depth = 0);
inline std::string to_string(const ze_sub_allocation_t& desc);
inline std::string to_string(const ze_memory_sub_allocations_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_memory_sub_allocations_exp_properties_t& desc);
inline std::string to_string(const ze_event_query_kernel_timestamps_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_event_query_kernel_timestamps_ext_properties_t& desc);
inline std::string to_string(const ze_synchronized_timestamp_data_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_synchronized_timestamp_data_ext_t& desc);
inline std::string to_string(const ze_synchronized_timestamp_result_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_synchronized_timestamp_result_ext_t& desc);
inline std::string to_string(const ze_event_query_kernel_timestamps_results_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_event_query_kernel_timestamps_results_ext_properties_t& desc);
inline std::string to_string(const ze_rtas_builder_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_exp_desc_t& desc);
inline std::string to_string(const ze_rtas_builder_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_exp_properties_t& desc);
inline std::string to_string(const ze_rtas_parallel_operation_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_parallel_operation_exp_properties_t& desc);
inline std::string to_string(const ze_rtas_device_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_device_exp_properties_t& desc);
inline std::string to_string(const ze_rtas_float3_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_float3_exp_t& desc);
inline std::string to_string(const ze_rtas_transform_float3x4_column_major_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_transform_float3x4_column_major_exp_t& desc);
inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_exp_t& desc);
inline std::string to_string(const ze_rtas_transform_float3x4_row_major_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_transform_float3x4_row_major_exp_t& desc);
inline std::string to_string(const ze_rtas_aabb_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_aabb_exp_t& desc);
inline std::string to_string(const ze_rtas_triangle_indices_uint32_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_triangle_indices_uint32_exp_t& desc);
inline std::string to_string(const ze_rtas_quad_indices_uint32_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_quad_indices_uint32_exp_t& desc);
inline std::string to_string(const ze_rtas_builder_geometry_info_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_geometry_info_exp_t& desc);
inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_exp_t& desc);
inline std::string to_string(const ze_rtas_builder_quads_geometry_info_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_quads_geometry_info_exp_t& desc);
inline std::string to_string(const ze_rtas_geometry_aabbs_exp_cb_params_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_geometry_aabbs_exp_cb_params_t& desc);
inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_exp_t& desc);
inline std::string to_string(const ze_rtas_builder_instance_geometry_info_exp_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_instance_geometry_info_exp_t& desc);
inline std::string to_string(const ze_rtas_builder_build_op_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_build_op_exp_desc_t& desc);
inline std::string to_string(const ze_event_pool_counter_based_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_event_pool_counter_based_exp_desc_t& desc);
inline std::string to_string(const ze_image_bindless_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_image_bindless_exp_desc_t& desc);
inline std::string to_string(const ze_image_pitched_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_image_pitched_exp_desc_t& desc);
inline std::string to_string(const ze_device_pitched_alloc_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_pitched_alloc_exp_properties_t& desc);
inline std::string to_string(const ze_pitched_alloc_2dimage_linear_pitch_exp_info_t* desc, int depth = 0);
inline std::string to_string(const ze_pitched_alloc_2dimage_linear_pitch_exp_info_t& desc);
inline std::string to_string(const ze_custom_pitch_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_custom_pitch_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_command_id_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_command_id_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_command_list_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_command_list_exp_properties_t& desc);
inline std::string to_string(const ze_mutable_command_list_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_command_list_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_commands_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_commands_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_kernel_argument_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_kernel_argument_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_group_count_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_group_count_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_group_size_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_group_size_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_global_offset_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_global_offset_exp_desc_t& desc);
inline std::string to_string(const ze_mutable_graph_argument_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_graph_argument_exp_desc_t& desc);
inline std::string to_string(const ze_driver_ddi_handles_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_driver_ddi_handles_ext_properties_t& desc);
inline std::string to_string(const ze_external_semaphore_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_external_semaphore_ext_desc_t& desc);
inline std::string to_string(const ze_external_semaphore_win32_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_external_semaphore_win32_ext_desc_t& desc);
inline std::string to_string(const ze_external_semaphore_fd_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_external_semaphore_fd_ext_desc_t& desc);
inline std::string to_string(const ze_external_semaphore_signal_params_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_external_semaphore_signal_params_ext_t& desc);
inline std::string to_string(const ze_external_semaphore_wait_params_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_external_semaphore_wait_params_ext_t& desc);
inline std::string to_string(const ze_device_cache_line_size_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_device_cache_line_size_ext_t& desc);
inline std::string to_string(const ze_rtas_builder_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_ext_desc_t& desc);
inline std::string to_string(const ze_rtas_builder_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_ext_properties_t& desc);
inline std::string to_string(const ze_rtas_parallel_operation_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_parallel_operation_ext_properties_t& desc);
inline std::string to_string(const ze_rtas_device_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_device_ext_properties_t& desc);
inline std::string to_string(const ze_rtas_float3_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_float3_ext_t& desc);
inline std::string to_string(const ze_rtas_transform_float3x4_column_major_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_transform_float3x4_column_major_ext_t& desc);
inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_ext_t& desc);
inline std::string to_string(const ze_rtas_transform_float3x4_row_major_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_transform_float3x4_row_major_ext_t& desc);
inline std::string to_string(const ze_rtas_aabb_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_aabb_ext_t& desc);
inline std::string to_string(const ze_rtas_triangle_indices_uint32_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_triangle_indices_uint32_ext_t& desc);
inline std::string to_string(const ze_rtas_quad_indices_uint32_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_quad_indices_uint32_ext_t& desc);
inline std::string to_string(const ze_rtas_builder_geometry_info_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_geometry_info_ext_t& desc);
inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_ext_t& desc);
inline std::string to_string(const ze_rtas_builder_quads_geometry_info_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_quads_geometry_info_ext_t& desc);
inline std::string to_string(const ze_rtas_geometry_aabbs_ext_cb_params_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_geometry_aabbs_ext_cb_params_t& desc);
inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_ext_t& desc);
inline std::string to_string(const ze_rtas_builder_instance_geometry_info_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_instance_geometry_info_ext_t& desc);
inline std::string to_string(const ze_rtas_builder_build_op_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_rtas_builder_build_op_ext_desc_t& desc);
inline std::string to_string(const ze_device_vector_width_properties_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_device_vector_width_properties_ext_t& desc);
inline std::string to_string(const ze_external_memmap_sysmem_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_external_memmap_sysmem_ext_desc_t& desc);
inline std::string to_string(const ze_kernel_allocation_exp_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_kernel_allocation_exp_properties_t& desc);
inline std::string to_string(const ze_device_usablemem_size_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_usablemem_size_ext_properties_t& desc);
inline std::string to_string(const ze_image_format_support_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_image_format_support_ext_properties_t& desc);
inline std::string to_string(const ze_ipc_mem_handle_type_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_ipc_mem_handle_type_ext_desc_t& desc);
inline std::string to_string(const ze_record_replay_graph_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_record_replay_graph_ext_properties_t& desc);
inline std::string to_string(const ze_record_replay_graph_ext_dump_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_record_replay_graph_ext_dump_desc_t& desc);
inline std::string to_string(const ze_device_readonly_memory_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_readonly_memory_ext_properties_t& desc);
inline std::string to_string(const ze_compiler_name_version_t* desc, int depth = 0);
inline std::string to_string(const ze_compiler_name_version_t& desc);
inline std::string to_string(const ze_init_driver_app_version_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_init_driver_app_version_ext_desc_t& desc);
inline std::string to_string(const ze_ipc_phys_mem_handle_range_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_ipc_phys_mem_handle_range_ext_desc_t& desc);
inline std::string to_string(const ze_device_npu_properties_ext_t* desc, int depth = 0);
inline std::string to_string(const ze_device_npu_properties_ext_t& desc);
inline std::string to_string(const ze_context_power_saving_hint_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_context_power_saving_hint_ext_desc_t& desc);
inline std::string to_string(const ze_context_power_saving_hint_exp_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_context_power_saving_hint_exp_desc_t& desc);
inline std::string to_string(const ze_command_queue_qos_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_command_queue_qos_ext_desc_t& desc);
inline std::string to_string(const ze_command_queue_qos_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_command_queue_qos_ext_properties_t& desc);
inline std::string to_string(const ze_concrete_visitor_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_concrete_visitor_ext_desc_t& desc);
inline std::string to_string(const ze_command_visit_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_command_visit_ext_desc_t& desc);
inline std::string to_string(const ze_init_driver_properties_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_init_driver_properties_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_command_id_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_command_id_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_command_list_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_command_list_ext_properties_t& desc);
inline std::string to_string(const ze_mutable_command_list_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_command_list_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_commands_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_commands_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_kernel_argument_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_kernel_argument_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_group_count_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_group_count_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_group_size_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_group_size_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_global_offset_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_global_offset_ext_desc_t& desc);
inline std::string to_string(const ze_mutable_graph_argument_ext_desc_t* desc, int depth = 0);
inline std::string to_string(const ze_mutable_graph_argument_ext_desc_t& desc);
inline std::string to_string(const ze_device_igca_target_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_device_igca_target_ext_properties_t& desc);
inline std::string to_string(const ze_module_igca_target_ext_properties_t* desc, int depth = 0);
inline std::string to_string(const ze_module_igca_target_ext_properties_t& desc);
inline std::string ze_pnext_to_string(const void* pNext, int depth);

// Struct to_string functions
inline std::string to_string(const ze_ipc_mem_handle_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "data=" << to_string_chars(desc->data, ZE_MAX_IPC_HANDLE_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_ipc_mem_handle_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_ipc_event_pool_handle_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "data=" << to_string_chars(desc->data, ZE_MAX_IPC_HANDLE_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_ipc_event_pool_handle_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_uuid_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "id=" << to_string_bytes(desc->id, ZE_MAX_UUID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_uuid_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_base_cb_params_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_base_cb_params_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_base_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_base_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_base_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_base_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_ipc_event_counter_based_handle_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "data=" << to_string_chars(desc->data, ZE_MAX_IPC_HANDLE_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_ipc_event_counter_based_handle_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_init_driver_type_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_init_driver_type_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_init_driver_type_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_driver_uuid_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "id=" << to_string_bytes(desc->id, ZE_MAX_DRIVER_UUID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_driver_uuid_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_driver_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", driverVersion=" << to_string(desc->driverVersion);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_driver_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_driver_ipc_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_ipc_property_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_driver_ipc_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_driver_extension_properties_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "name=" << to_string_chars(desc->name, ZE_MAX_EXTENSION_NAME);
    oss << ", version=" << to_string(desc->version);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_driver_extension_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_uuid_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "id=" << to_string_bytes(desc->id, ZE_MAX_DEVICE_UUID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_uuid_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", vendorId=" << to_string(desc->vendorId);
    oss << ", deviceId=" << to_string(desc->deviceId);
    oss << ", flags=" << ze_device_property_flags_to_string(desc->flags);
    oss << ", subdeviceId=" << to_string(desc->subdeviceId);
    oss << ", coreClockRate=" << to_string(desc->coreClockRate);
    oss << ", maxMemAllocSize=" << to_string(desc->maxMemAllocSize);
    oss << ", maxHardwareContexts=" << to_string(desc->maxHardwareContexts);
    oss << ", maxCommandQueuePriority=" << to_string(desc->maxCommandQueuePriority);
    oss << ", numThreadsPerEU=" << to_string(desc->numThreadsPerEU);
    oss << ", physicalEUSimdWidth=" << to_string(desc->physicalEUSimdWidth);
    oss << ", numEUsPerSubslice=" << to_string(desc->numEUsPerSubslice);
    oss << ", numSubslicesPerSlice=" << to_string(desc->numSubslicesPerSlice);
    oss << ", numSlices=" << to_string(desc->numSlices);
    oss << ", timerResolution=" << to_string(desc->timerResolution);
    oss << ", timestampValidBits=" << to_string(desc->timestampValidBits);
    oss << ", kernelTimestampValidBits=" << to_string(desc->kernelTimestampValidBits);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", name=" << to_string_chars(desc->name, ZE_MAX_DEVICE_NAME);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_thread_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "slice=" << to_string(desc->slice);
    oss << ", subslice=" << to_string(desc->subslice);
    oss << ", eu=" << to_string(desc->eu);
    oss << ", thread=" << to_string(desc->thread);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_thread_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_compute_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", maxTotalGroupSize=" << to_string(desc->maxTotalGroupSize);
    oss << ", maxGroupSizeX=" << to_string(desc->maxGroupSizeX);
    oss << ", maxGroupSizeY=" << to_string(desc->maxGroupSizeY);
    oss << ", maxGroupSizeZ=" << to_string(desc->maxGroupSizeZ);
    oss << ", maxGroupCountX=" << to_string(desc->maxGroupCountX);
    oss << ", maxGroupCountY=" << to_string(desc->maxGroupCountY);
    oss << ", maxGroupCountZ=" << to_string(desc->maxGroupCountZ);
    oss << ", maxSharedLocalMemory=" << to_string(desc->maxSharedLocalMemory);
    oss << ", numSubGroupSizes=" << to_string(desc->numSubGroupSizes);
    oss << ", subGroupSizes={";
    for (size_t i = 0; i < static_cast<size_t>(ZE_SUBGROUPSIZE_COUNT); ++i) {
        oss << (i ? ", " : "") << to_string(desc->subGroupSizes[i]);
    }
    oss << "}";
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_compute_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_compute_dotproduct_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", dp_caps=" << ze_device_dp_capability_flags_to_string(desc->dp_caps);
    oss << ", dpv4_input_types=" << ze_device_input_data_type_flags_to_string(desc->dpv4_input_types);
    oss << ", dpv4_output_types=" << ze_device_output_data_type_flags_to_string(desc->dpv4_output_types);
    oss << ", dpas_input_types=" << ze_device_input_data_type_flags_to_string(desc->dpas_input_types);
    oss << ", dpas_output_types=" << ze_device_output_data_type_flags_to_string(desc->dpas_output_types);
    oss << ", bdpas_input_types=" << ze_device_input_data_type_flags_to_string(desc->bdpas_input_types);
    oss << ", bdpas_output_types=" << ze_device_output_data_type_flags_to_string(desc->bdpas_output_types);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_compute_dotproduct_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_native_kernel_uuid_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "id=" << to_string_bytes(desc->id, ZE_MAX_NATIVE_KERNEL_UUID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_native_kernel_uuid_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_module_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", spirvVersionSupported=" << to_string(desc->spirvVersionSupported);
    oss << ", flags=" << ze_device_module_flags_to_string(desc->flags);
    oss << ", fp16flags=" << ze_device_fp_flags_to_string(desc->fp16flags);
    oss << ", fp32flags=" << ze_device_fp_flags_to_string(desc->fp32flags);
    oss << ", fp64flags=" << ze_device_fp_flags_to_string(desc->fp64flags);
    oss << ", maxArgumentsSize=" << to_string(desc->maxArgumentsSize);
    oss << ", printfBufferSize=" << to_string(desc->printfBufferSize);
    oss << ", nativeKernelSupported=" << to_string(&desc->nativeKernelSupported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_module_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_queue_group_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_command_queue_group_property_flags_to_string(desc->flags);
    oss << ", maxMemoryFillPatternSize=" << to_string(desc->maxMemoryFillPatternSize);
    oss << ", numQueues=" << to_string(desc->numQueues);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_queue_group_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_memory_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_device_memory_property_flags_to_string(desc->flags);
    oss << ", maxClockRate=" << to_string(desc->maxClockRate);
    oss << ", maxBusWidth=" << to_string(desc->maxBusWidth);
    oss << ", totalSize=" << to_string(desc->totalSize);
    oss << ", name=" << to_string_chars(desc->name, ZE_MAX_DEVICE_NAME);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_memory_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_memory_access_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", hostAllocCapabilities=" << ze_memory_access_cap_flags_to_string(desc->hostAllocCapabilities);
    oss << ", deviceAllocCapabilities=" << ze_memory_access_cap_flags_to_string(desc->deviceAllocCapabilities);
    oss << ", sharedSingleDeviceAllocCapabilities=" << ze_memory_access_cap_flags_to_string(desc->sharedSingleDeviceAllocCapabilities);
    oss << ", sharedCrossDeviceAllocCapabilities=" << ze_memory_access_cap_flags_to_string(desc->sharedCrossDeviceAllocCapabilities);
    oss << ", sharedSystemAllocCapabilities=" << ze_memory_access_cap_flags_to_string(desc->sharedSystemAllocCapabilities);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_memory_access_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_cache_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_device_cache_property_flags_to_string(desc->flags);
    oss << ", cacheSize=" << to_string(desc->cacheSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_cache_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_image_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", maxImageDims1D=" << to_string(desc->maxImageDims1D);
    oss << ", maxImageDims2D=" << to_string(desc->maxImageDims2D);
    oss << ", maxImageDims3D=" << to_string(desc->maxImageDims3D);
    oss << ", maxImageBufferSize=" << to_string(desc->maxImageBufferSize);
    oss << ", maxImageArraySlices=" << to_string(desc->maxImageArraySlices);
    oss << ", maxSamplers=" << to_string(desc->maxSamplers);
    oss << ", maxReadImageArgs=" << to_string(desc->maxReadImageArgs);
    oss << ", maxWriteImageArgs=" << to_string(desc->maxWriteImageArgs);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_image_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_external_memory_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", memoryAllocationImportTypes=" << ze_external_memory_type_flags_to_string(desc->memoryAllocationImportTypes);
    oss << ", memoryAllocationExportTypes=" << ze_external_memory_type_flags_to_string(desc->memoryAllocationExportTypes);
    oss << ", imageImportTypes=" << ze_external_memory_type_flags_to_string(desc->imageImportTypes);
    oss << ", imageExportTypes=" << ze_external_memory_type_flags_to_string(desc->imageExportTypes);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_external_memory_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_p2p_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_device_p2p_property_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_p2p_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_event_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_device_event_properties_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_event_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_runtime_requirements_module_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", requirementsSrc=" << to_string(desc->requirementsSrc);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_runtime_requirements_module_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_runtime_requirements_graph_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", requirementsSrc=" << to_string(desc->requirementsSrc);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_runtime_requirements_graph_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_validate_runtime_requirements_output_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", result=" << to_string(desc->result);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_validate_runtime_requirements_output_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_context_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_context_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_context_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_queue_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", ordinal=" << to_string(desc->ordinal);
    oss << ", index=" << to_string(desc->index);
    oss << ", flags=" << ze_command_queue_flags_to_string(desc->flags);
    oss << ", mode=" << to_string(desc->mode);
    oss << ", priority=" << to_string(desc->priority);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_queue_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_list_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandQueueGroupOrdinal=" << to_string(desc->commandQueueGroupOrdinal);
    oss << ", flags=" << ze_command_list_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_list_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_copy_region_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "originX=" << to_string(desc->originX);
    oss << ", originY=" << to_string(desc->originY);
    oss << ", originZ=" << to_string(desc->originZ);
    oss << ", width=" << to_string(desc->width);
    oss << ", height=" << to_string(desc->height);
    oss << ", depth=" << to_string(desc->depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_copy_region_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_region_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "originX=" << to_string(desc->originX);
    oss << ", originY=" << to_string(desc->originY);
    oss << ", originZ=" << to_string(desc->originZ);
    oss << ", width=" << to_string(desc->width);
    oss << ", height=" << to_string(desc->height);
    oss << ", depth=" << to_string(desc->depth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_region_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_pool_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_event_pool_flags_to_string(desc->flags);
    oss << ", count=" << to_string(desc->count);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_pool_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_sync_mode_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", syncModeFlags=" << ze_event_sync_mode_flags_to_string(desc->syncModeFlags);
    oss << ", externalInterruptId=" << to_string(desc->externalInterruptId);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_sync_mode_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", index=" << to_string(desc->index);
    oss << ", signal=" << ze_event_scope_flags_to_string(desc->signal);
    oss << ", wait=" << ze_event_scope_flags_to_string(desc->wait);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_counter_based_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_event_counter_based_flags_to_string(desc->flags);
    oss << ", signal=" << ze_event_scope_flags_to_string(desc->signal);
    oss << ", wait=" << ze_event_scope_flags_to_string(desc->wait);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_counter_based_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_counter_based_external_sync_allocation_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", deviceAddress=" << to_string(static_cast<const void*>(desc->deviceAddress));
    oss << ", hostAddress=" << to_string(static_cast<const void*>(desc->hostAddress));
    oss << ", completionValue=" << to_string(desc->completionValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_counter_based_external_sync_allocation_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_counter_based_external_aggregate_storage_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", deviceAddress=" << to_string(static_cast<const void*>(desc->deviceAddress));
    oss << ", incrementValue=" << to_string(desc->incrementValue);
    oss << ", completionValue=" << to_string(desc->completionValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_counter_based_external_aggregate_storage_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_ext_flags_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_event_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_ext_flags_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_timestamp_data_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "kernelStart=" << to_string(desc->kernelStart);
    oss << ", kernelEnd=" << to_string(desc->kernelEnd);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_timestamp_data_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_timestamp_result_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "global=" << to_string(&desc->global);
    oss << ", context=" << to_string(&desc->context);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_timestamp_result_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_fence_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_fence_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_fence_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_format_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "layout=" << to_string(desc->layout);
    oss << ", type=" << to_string(desc->type);
    oss << ", x=" << to_string(desc->x);
    oss << ", y=" << to_string(desc->y);
    oss << ", z=" << to_string(desc->z);
    oss << ", w=" << to_string(desc->w);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_format_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_image_flags_to_string(desc->flags);
    oss << ", type=" << to_string(desc->type);
    oss << ", format=" << to_string(&desc->format);
    oss << ", width=" << to_string(desc->width);
    oss << ", height=" << to_string(desc->height);
    oss << ", depth=" << to_string(desc->depth);
    oss << ", arraylevels=" << to_string(desc->arraylevels);
    oss << ", miplevels=" << to_string(desc->miplevels);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", samplerFilterFlags=" << ze_image_sampler_filter_flags_to_string(desc->samplerFilterFlags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_mem_alloc_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_device_mem_alloc_flags_to_string(desc->flags);
    oss << ", ordinal=" << to_string(desc->ordinal);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_mem_alloc_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_host_mem_alloc_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_host_mem_alloc_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_host_mem_alloc_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_memory_allocation_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", id=" << to_string(desc->id);
    oss << ", pageSize=" << to_string(desc->pageSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_memory_allocation_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_memory_export_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_external_memory_type_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_memory_export_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_memory_import_fd_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_external_memory_type_flags_to_string(desc->flags);
    oss << ", fd=" << to_string(desc->fd);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_memory_import_fd_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_memory_export_fd_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_external_memory_type_flags_to_string(desc->flags);
    oss << ", fd=" << to_string(desc->fd);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_memory_export_fd_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_memory_import_win32_handle_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_external_memory_type_flags_to_string(desc->flags);
    oss << ", handle=" << to_string(desc->handle);
    oss << ", name=" << to_string(desc->name);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_memory_import_win32_handle_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_memory_export_win32_handle_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_external_memory_type_flags_to_string(desc->flags);
    oss << ", handle=" << to_string(static_cast<const void*>(desc->handle));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_memory_export_win32_handle_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_module_constants_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "numConstants=" << to_string(desc->numConstants);
    oss << ", pConstantIds=" << to_string(static_cast<const void*>(desc->pConstantIds));
    oss << ", pConstantValues=" << to_string(static_cast<const void*>(desc->pConstantValues));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_module_constants_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_module_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", format=" << to_string(desc->format);
    oss << ", inputSize=" << to_string(desc->inputSize);
    oss << ", pInputModule=" << to_string(desc->pInputModule);
    oss << ", pBuildFlags=" << to_string(desc->pBuildFlags);
    oss << ", pConstants=" << to_string(desc->pConstants);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_module_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_list_append_launch_kernel_param_cooperative_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", isCooperative=" << to_string_bool(desc->isCooperative);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_list_append_launch_kernel_param_cooperative_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_module_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_module_property_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_module_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_module_compatibility_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", result=" << to_string(desc->result);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_module_compatibility_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_kernel_flags_to_string(desc->flags);
    oss << ", pKernelName=" << to_string(desc->pKernelName);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_uuid_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "kid=" << to_string_bytes(desc->kid, ZE_MAX_KERNEL_UUID_SIZE);
    oss << ", mid=" << to_string_bytes(desc->mid, ZE_MAX_MODULE_UUID_SIZE);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_uuid_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", numKernelArgs=" << to_string(desc->numKernelArgs);
    oss << ", requiredGroupSizeX=" << to_string(desc->requiredGroupSizeX);
    oss << ", requiredGroupSizeY=" << to_string(desc->requiredGroupSizeY);
    oss << ", requiredGroupSizeZ=" << to_string(desc->requiredGroupSizeZ);
    oss << ", requiredNumSubGroups=" << to_string(desc->requiredNumSubGroups);
    oss << ", requiredSubgroupSize=" << to_string(desc->requiredSubgroupSize);
    oss << ", maxSubgroupSize=" << to_string(desc->maxSubgroupSize);
    oss << ", maxNumSubgroups=" << to_string(desc->maxNumSubgroups);
    oss << ", localMemSize=" << to_string(desc->localMemSize);
    oss << ", privateMemSize=" << to_string(desc->privateMemSize);
    oss << ", spillMemSize=" << to_string(desc->spillMemSize);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_preferred_group_size_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", preferredMultiple=" << to_string(desc->preferredMultiple);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_preferred_group_size_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_group_count_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "groupCountX=" << to_string(desc->groupCountX);
    oss << ", groupCountY=" << to_string(desc->groupCountY);
    oss << ", groupCountZ=" << to_string(desc->groupCountZ);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_group_count_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_group_size_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "groupSizeX=" << to_string(desc->groupSizeX);
    oss << ", groupSizeY=" << to_string(desc->groupSizeY);
    oss << ", groupSizeZ=" << to_string(desc->groupSizeZ);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_group_size_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_module_program_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", count=" << to_string(desc->count);
    oss << ", inputSizes=" << to_string(static_cast<const void*>(desc->inputSizes));
    oss << ", pInputModules=" << to_string(static_cast<const void*>(desc->pInputModules));
    oss << ", pBuildFlags=" << to_string(static_cast<const void*>(desc->pBuildFlags));
    oss << ", pConstants=" << to_string(static_cast<const void*>(desc->pConstants));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_module_program_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_raytracing_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_device_raytracing_ext_flags_to_string(desc->flags);
    oss << ", maxBVHLevels=" << to_string(desc->maxBVHLevels);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_raytracing_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_raytracing_mem_alloc_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_raytracing_mem_alloc_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_raytracing_mem_alloc_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_sampler_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", addressMode=" << to_string(desc->addressMode);
    oss << ", filterMode=" << to_string(desc->filterMode);
    oss << ", isNormalized=" << to_string_bool(desc->isNormalized);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_sampler_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_physical_mem_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_physical_mem_flags_to_string(desc->flags);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_physical_mem_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_physical_mem_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", id=" << to_string(desc->id);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_physical_mem_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_float_atomic_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", fp16Flags=" << ze_device_fp_atomic_ext_flags_to_string(desc->fp16Flags);
    oss << ", fp32Flags=" << ze_device_fp_atomic_ext_flags_to_string(desc->fp32Flags);
    oss << ", fp64Flags=" << ze_device_fp_atomic_ext_flags_to_string(desc->fp64Flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_float_atomic_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_relaxed_allocation_limits_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_relaxed_allocation_limits_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_relaxed_allocation_limits_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_relaxed_allocation_limits_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_relaxed_allocation_limits_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_relaxed_allocation_limits_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_cache_reservation_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", maxCacheReservationSize=" << to_string(desc->maxCacheReservationSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_cache_reservation_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_memory_properties_exp_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", size=" << to_string(desc->size);
    oss << ", rowPitch=" << to_string(desc->rowPitch);
    oss << ", slicePitch=" << to_string(desc->slicePitch);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_memory_properties_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_view_planar_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", planeIndex=" << to_string(desc->planeIndex);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_view_planar_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_view_planar_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", planeIndex=" << to_string(desc->planeIndex);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_view_planar_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_scheduling_hint_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", schedulingHintFlags=" << ze_scheduling_hint_exp_flags_to_string(desc->schedulingHintFlags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_scheduling_hint_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_scheduling_hint_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_scheduling_hint_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_scheduling_hint_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_eu_count_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", numTotalEUs=" << to_string(desc->numTotalEUs);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_eu_count_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_pci_address_ext_t* desc, int /*depth*/) {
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

inline std::string to_string(const ze_pci_address_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_pci_speed_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "genVersion=" << to_string(desc->genVersion);
    oss << ", width=" << to_string(desc->width);
    oss << ", maxBandwidth=" << to_string(desc->maxBandwidth);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_pci_speed_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_pci_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", address=" << to_string(&desc->address);
    oss << ", maxSpeed=" << to_string(&desc->maxSpeed);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_pci_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_srgb_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", sRGB=" << to_string_bool(desc->sRGB);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_srgb_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_allocation_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", id=" << to_string(desc->id);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_allocation_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_linkage_inspection_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_linkage_inspection_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_linkage_inspection_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_memory_compression_hints_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_memory_compression_hints_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_memory_compression_hints_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_driver_memory_free_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", freePolicies=" << ze_driver_memory_free_policy_ext_flags_to_string(desc->freePolicies);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_driver_memory_free_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_memory_free_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", freePolicy=" << ze_driver_memory_free_policy_ext_flags_to_string(desc->freePolicy);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_memory_free_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_p2p_bandwidth_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", logicalBandwidth=" << to_string(desc->logicalBandwidth);
    oss << ", physicalBandwidth=" << to_string(desc->physicalBandwidth);
    oss << ", bandwidthUnit=" << to_string(desc->bandwidthUnit);
    oss << ", logicalLatency=" << to_string(desc->logicalLatency);
    oss << ", physicalLatency=" << to_string(desc->physicalLatency);
    oss << ", latencyUnit=" << to_string(desc->latencyUnit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_p2p_bandwidth_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_copy_bandwidth_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", copyBandwidth=" << to_string(desc->copyBandwidth);
    oss << ", copyBandwidthUnit=" << to_string(desc->copyBandwidthUnit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_copy_bandwidth_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_luid_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "id=" << to_string_bytes(desc->id, ZE_MAX_DEVICE_LUID_SIZE_EXT);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_luid_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_luid_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", luid=" << to_string(&desc->luid);
    oss << ", nodeMask=" << to_string(desc->nodeMask);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_luid_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_fabric_vertex_pci_exp_address_t* desc, int /*depth*/) {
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

inline std::string to_string(const ze_fabric_vertex_pci_exp_address_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_fabric_vertex_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", type=" << to_string(desc->type);
    oss << ", remote=" << to_string_bool(desc->remote);
    oss << ", address=" << to_string(&desc->address);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_fabric_vertex_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_fabric_edge_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", uuid=" << to_string(&desc->uuid);
    oss << ", model=" << to_string_chars(desc->model, ZE_MAX_FABRIC_EDGE_MODEL_EXP_SIZE);
    oss << ", bandwidth=" << to_string(desc->bandwidth);
    oss << ", bandwidthUnit=" << to_string(desc->bandwidthUnit);
    oss << ", latency=" << to_string(desc->latency);
    oss << ", latencyUnit=" << to_string(desc->latencyUnit);
    oss << ", duplexity=" << to_string(desc->duplexity);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_fabric_edge_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_memory_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", type=" << to_string(desc->type);
    oss << ", physicalSize=" << to_string(desc->physicalSize);
    oss << ", readBandwidth=" << to_string(desc->readBandwidth);
    oss << ", writeBandwidth=" << to_string(desc->writeBandwidth);
    oss << ", bandwidthUnit=" << to_string(desc->bandwidthUnit);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_memory_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_ip_version_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", ipVersion=" << to_string(desc->ipVersion);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_ip_version_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_max_group_size_properties_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", maxGroupSize=" << to_string(desc->maxGroupSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_max_group_size_properties_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_sub_allocation_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "base=" << to_string(desc->base);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_sub_allocation_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_memory_sub_allocations_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", pCount=" << to_string(desc->pCount);
    oss << ", pSubAllocations=" << to_string(static_cast<const void*>(desc->pSubAllocations));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_memory_sub_allocations_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_query_kernel_timestamps_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_event_query_kernel_timestamps_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_query_kernel_timestamps_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_synchronized_timestamp_data_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "kernelStart=" << to_string(desc->kernelStart);
    oss << ", kernelEnd=" << to_string(desc->kernelEnd);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_synchronized_timestamp_data_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_synchronized_timestamp_result_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "global=" << to_string(&desc->global);
    oss << ", context=" << to_string(&desc->context);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_synchronized_timestamp_result_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_query_kernel_timestamps_results_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", pKernelTimestampsBuffer=" << to_string(static_cast<const void*>(desc->pKernelTimestampsBuffer));
    oss << ", pSynchronizedTimestampsBuffer=" << to_string(static_cast<const void*>(desc->pSynchronizedTimestampsBuffer));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_query_kernel_timestamps_results_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", builderVersion=" << to_string(desc->builderVersion);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_rtas_builder_exp_flags_to_string(desc->flags);
    oss << ", rtasBufferSizeBytesExpected=" << to_string(desc->rtasBufferSizeBytesExpected);
    oss << ", rtasBufferSizeBytesMaxRequired=" << to_string(desc->rtasBufferSizeBytesMaxRequired);
    oss << ", scratchBufferSizeBytes=" << to_string(desc->scratchBufferSizeBytes);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_parallel_operation_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_rtas_parallel_operation_exp_flags_to_string(desc->flags);
    oss << ", maxConcurrency=" << to_string(desc->maxConcurrency);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_parallel_operation_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_device_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_rtas_device_exp_flags_to_string(desc->flags);
    oss << ", rtasFormat=" << to_string(desc->rtasFormat);
    oss << ", rtasBufferAlignment=" << to_string(desc->rtasBufferAlignment);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_device_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_float3_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "x=" << to_string(desc->x);
    oss << ", y=" << to_string(desc->y);
    oss << ", z=" << to_string(desc->z);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_float3_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_transform_float3x4_column_major_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "vx_x=" << to_string(desc->vx_x);
    oss << ", vx_y=" << to_string(desc->vx_y);
    oss << ", vx_z=" << to_string(desc->vx_z);
    oss << ", vy_x=" << to_string(desc->vy_x);
    oss << ", vy_y=" << to_string(desc->vy_y);
    oss << ", vy_z=" << to_string(desc->vy_z);
    oss << ", vz_x=" << to_string(desc->vz_x);
    oss << ", vz_y=" << to_string(desc->vz_y);
    oss << ", vz_z=" << to_string(desc->vz_z);
    oss << ", p_x=" << to_string(desc->p_x);
    oss << ", p_y=" << to_string(desc->p_y);
    oss << ", p_z=" << to_string(desc->p_z);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_transform_float3x4_column_major_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "vx_x=" << to_string(desc->vx_x);
    oss << ", vx_y=" << to_string(desc->vx_y);
    oss << ", vx_z=" << to_string(desc->vx_z);
    oss << ", pad0=" << to_string(desc->pad0);
    oss << ", vy_x=" << to_string(desc->vy_x);
    oss << ", vy_y=" << to_string(desc->vy_y);
    oss << ", vy_z=" << to_string(desc->vy_z);
    oss << ", pad1=" << to_string(desc->pad1);
    oss << ", vz_x=" << to_string(desc->vz_x);
    oss << ", vz_y=" << to_string(desc->vz_y);
    oss << ", vz_z=" << to_string(desc->vz_z);
    oss << ", pad2=" << to_string(desc->pad2);
    oss << ", p_x=" << to_string(desc->p_x);
    oss << ", p_y=" << to_string(desc->p_y);
    oss << ", p_z=" << to_string(desc->p_z);
    oss << ", pad3=" << to_string(desc->pad3);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_transform_float3x4_row_major_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "vx_x=" << to_string(desc->vx_x);
    oss << ", vy_x=" << to_string(desc->vy_x);
    oss << ", vz_x=" << to_string(desc->vz_x);
    oss << ", p_x=" << to_string(desc->p_x);
    oss << ", vx_y=" << to_string(desc->vx_y);
    oss << ", vy_y=" << to_string(desc->vy_y);
    oss << ", vz_y=" << to_string(desc->vz_y);
    oss << ", p_y=" << to_string(desc->p_y);
    oss << ", vx_z=" << to_string(desc->vx_z);
    oss << ", vy_z=" << to_string(desc->vy_z);
    oss << ", vz_z=" << to_string(desc->vz_z);
    oss << ", p_z=" << to_string(desc->p_z);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_transform_float3x4_row_major_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_aabb_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "lower=" << to_string(&desc->lower);
    oss << ", upper=" << to_string(&desc->upper);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_aabb_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_triangle_indices_uint32_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "v0=" << to_string(desc->v0);
    oss << ", v1=" << to_string(desc->v1);
    oss << ", v2=" << to_string(desc->v2);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_triangle_indices_uint32_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_quad_indices_uint32_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "v0=" << to_string(desc->v0);
    oss << ", v1=" << to_string(desc->v1);
    oss << ", v2=" << to_string(desc->v2);
    oss << ", v3=" << to_string(desc->v3);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_quad_indices_uint32_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_geometry_info_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_exp_t>(desc->geometryType));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_geometry_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_exp_t>(desc->geometryType));
    oss << ", geometryFlags=" << ze_rtas_builder_geometry_exp_flags_to_string(desc->geometryFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", triangleFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_exp_t>(desc->triangleFormat));
    oss << ", vertexFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_exp_t>(desc->vertexFormat));
    oss << ", triangleCount=" << to_string(desc->triangleCount);
    oss << ", vertexCount=" << to_string(desc->vertexCount);
    oss << ", triangleStride=" << to_string(desc->triangleStride);
    oss << ", vertexStride=" << to_string(desc->vertexStride);
    oss << ", pTriangleBuffer=" << to_string(desc->pTriangleBuffer);
    oss << ", pVertexBuffer=" << to_string(desc->pVertexBuffer);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_quads_geometry_info_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_exp_t>(desc->geometryType));
    oss << ", geometryFlags=" << ze_rtas_builder_geometry_exp_flags_to_string(desc->geometryFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", quadFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_exp_t>(desc->quadFormat));
    oss << ", vertexFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_exp_t>(desc->vertexFormat));
    oss << ", quadCount=" << to_string(desc->quadCount);
    oss << ", vertexCount=" << to_string(desc->vertexCount);
    oss << ", quadStride=" << to_string(desc->quadStride);
    oss << ", vertexStride=" << to_string(desc->vertexStride);
    oss << ", pQuadBuffer=" << to_string(desc->pQuadBuffer);
    oss << ", pVertexBuffer=" << to_string(desc->pVertexBuffer);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_quads_geometry_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_geometry_aabbs_exp_cb_params_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", primID=" << to_string(desc->primID);
    oss << ", primIDCount=" << to_string(desc->primIDCount);
    oss << ", pGeomUserPtr=" << to_string(desc->pGeomUserPtr);
    oss << ", pBuildUserPtr=" << to_string(desc->pBuildUserPtr);
    oss << ", pBoundsOut=" << to_string(static_cast<const void*>(desc->pBoundsOut));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_geometry_aabbs_exp_cb_params_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_exp_t>(desc->geometryType));
    oss << ", geometryFlags=" << ze_rtas_builder_geometry_exp_flags_to_string(desc->geometryFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", reserved=" << to_string(desc->reserved);
    oss << ", primCount=" << to_string(desc->primCount);
    oss << ", pfnGetBoundsCb=" << to_string(desc->pfnGetBoundsCb);
    oss << ", pGeomUserPtr=" << to_string(desc->pGeomUserPtr);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_instance_geometry_info_exp_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_exp_t>(desc->geometryType));
    oss << ", instanceFlags=" << ze_rtas_builder_instance_exp_flags_to_string(desc->instanceFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", transformFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_exp_t>(desc->transformFormat));
    oss << ", instanceUserID=" << to_string(desc->instanceUserID);
    oss << ", pTransform=" << to_string(desc->pTransform);
    oss << ", pBounds=" << to_string(desc->pBounds);
    oss << ", pAccelerationStructure=" << to_string(desc->pAccelerationStructure);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_instance_geometry_info_exp_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_build_op_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", rtasFormat=" << to_string(desc->rtasFormat);
    oss << ", buildQuality=" << to_string(desc->buildQuality);
    oss << ", buildFlags=" << ze_rtas_builder_build_op_exp_flags_to_string(desc->buildFlags);
    oss << ", ppGeometries=" << to_string(static_cast<const void*>(desc->ppGeometries));
    oss << ", numGeometries=" << to_string(desc->numGeometries);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_build_op_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_event_pool_counter_based_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_event_pool_counter_based_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_event_pool_counter_based_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_bindless_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_image_bindless_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_bindless_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_pitched_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", ptr=" << to_string(desc->ptr);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_pitched_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_pitched_alloc_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", maxImageLinearWidth=" << to_string(desc->maxImageLinearWidth);
    oss << ", maxImageLinearHeight=" << to_string(desc->maxImageLinearHeight);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_pitched_alloc_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_pitched_alloc_2dimage_linear_pitch_exp_info_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", pitchAlign=" << to_string(desc->pitchAlign);
    oss << ", maxSupportedPitch=" << to_string(desc->maxSupportedPitch);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_pitched_alloc_2dimage_linear_pitch_exp_info_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_custom_pitch_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", rowPitch=" << to_string(desc->rowPitch);
    oss << ", slicePitch=" << to_string(desc->slicePitch);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_custom_pitch_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_command_id_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_mutable_command_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_command_id_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_command_list_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", mutableCommandListFlags=" << ze_mutable_command_list_exp_flags_to_string(desc->mutableCommandListFlags);
    oss << ", mutableCommandFlags=" << ze_mutable_command_exp_flags_to_string(desc->mutableCommandFlags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_command_list_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_command_list_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_mutable_command_list_exp_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_command_list_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_commands_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_commands_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_kernel_argument_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", argIndex=" << to_string(desc->argIndex);
    oss << ", argSize=" << to_string(desc->argSize);
    oss << ", pArgValue=" << to_string(desc->pArgValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_kernel_argument_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_group_count_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", pGroupCount=" << to_string(desc->pGroupCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_group_count_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_group_size_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", groupSizeX=" << to_string(desc->groupSizeX);
    oss << ", groupSizeY=" << to_string(desc->groupSizeY);
    oss << ", groupSizeZ=" << to_string(desc->groupSizeZ);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_group_size_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_global_offset_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", offsetX=" << to_string(desc->offsetX);
    oss << ", offsetY=" << to_string(desc->offsetY);
    oss << ", offsetZ=" << to_string(desc->offsetZ);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_global_offset_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_graph_argument_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", argIndex=" << to_string(desc->argIndex);
    oss << ", pArgValue=" << to_string(desc->pArgValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_graph_argument_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_driver_ddi_handles_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_driver_ddi_handle_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_driver_ddi_handles_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_semaphore_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_external_semaphore_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_semaphore_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_semaphore_win32_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", handle=" << to_string(desc->handle);
    oss << ", name=" << to_string(desc->name);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_semaphore_win32_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_semaphore_fd_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", fd=" << to_string(desc->fd);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_semaphore_fd_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_semaphore_signal_params_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", value=" << to_string(desc->value);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_semaphore_signal_params_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_semaphore_wait_params_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", value=" << to_string(desc->value);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_semaphore_wait_params_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_cache_line_size_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", cacheLineSize=" << to_string(desc->cacheLineSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_cache_line_size_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", builderVersion=" << to_string(desc->builderVersion);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_rtas_builder_ext_flags_to_string(desc->flags);
    oss << ", rtasBufferSizeBytesExpected=" << to_string(desc->rtasBufferSizeBytesExpected);
    oss << ", rtasBufferSizeBytesMaxRequired=" << to_string(desc->rtasBufferSizeBytesMaxRequired);
    oss << ", scratchBufferSizeBytes=" << to_string(desc->scratchBufferSizeBytes);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_parallel_operation_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_rtas_parallel_operation_ext_flags_to_string(desc->flags);
    oss << ", maxConcurrency=" << to_string(desc->maxConcurrency);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_parallel_operation_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_device_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_rtas_device_ext_flags_to_string(desc->flags);
    oss << ", rtasFormat=" << to_string(desc->rtasFormat);
    oss << ", rtasBufferAlignment=" << to_string(desc->rtasBufferAlignment);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_device_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_float3_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "x=" << to_string(desc->x);
    oss << ", y=" << to_string(desc->y);
    oss << ", z=" << to_string(desc->z);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_float3_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_transform_float3x4_column_major_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "vx_x=" << to_string(desc->vx_x);
    oss << ", vx_y=" << to_string(desc->vx_y);
    oss << ", vx_z=" << to_string(desc->vx_z);
    oss << ", vy_x=" << to_string(desc->vy_x);
    oss << ", vy_y=" << to_string(desc->vy_y);
    oss << ", vy_z=" << to_string(desc->vy_z);
    oss << ", vz_x=" << to_string(desc->vz_x);
    oss << ", vz_y=" << to_string(desc->vz_y);
    oss << ", vz_z=" << to_string(desc->vz_z);
    oss << ", p_x=" << to_string(desc->p_x);
    oss << ", p_y=" << to_string(desc->p_y);
    oss << ", p_z=" << to_string(desc->p_z);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_transform_float3x4_column_major_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "vx_x=" << to_string(desc->vx_x);
    oss << ", vx_y=" << to_string(desc->vx_y);
    oss << ", vx_z=" << to_string(desc->vx_z);
    oss << ", pad0=" << to_string(desc->pad0);
    oss << ", vy_x=" << to_string(desc->vy_x);
    oss << ", vy_y=" << to_string(desc->vy_y);
    oss << ", vy_z=" << to_string(desc->vy_z);
    oss << ", pad1=" << to_string(desc->pad1);
    oss << ", vz_x=" << to_string(desc->vz_x);
    oss << ", vz_y=" << to_string(desc->vz_y);
    oss << ", vz_z=" << to_string(desc->vz_z);
    oss << ", pad2=" << to_string(desc->pad2);
    oss << ", p_x=" << to_string(desc->p_x);
    oss << ", p_y=" << to_string(desc->p_y);
    oss << ", p_z=" << to_string(desc->p_z);
    oss << ", pad3=" << to_string(desc->pad3);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_transform_float3x4_aligned_column_major_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_transform_float3x4_row_major_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "vx_x=" << to_string(desc->vx_x);
    oss << ", vy_x=" << to_string(desc->vy_x);
    oss << ", vz_x=" << to_string(desc->vz_x);
    oss << ", p_x=" << to_string(desc->p_x);
    oss << ", vx_y=" << to_string(desc->vx_y);
    oss << ", vy_y=" << to_string(desc->vy_y);
    oss << ", vz_y=" << to_string(desc->vz_y);
    oss << ", p_y=" << to_string(desc->p_y);
    oss << ", vx_z=" << to_string(desc->vx_z);
    oss << ", vy_z=" << to_string(desc->vy_z);
    oss << ", vz_z=" << to_string(desc->vz_z);
    oss << ", p_z=" << to_string(desc->p_z);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_transform_float3x4_row_major_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_aabb_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "lower=" << to_string(&desc->lower);
    oss << ", upper=" << to_string(&desc->upper);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_aabb_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_triangle_indices_uint32_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "v0=" << to_string(desc->v0);
    oss << ", v1=" << to_string(desc->v1);
    oss << ", v2=" << to_string(desc->v2);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_triangle_indices_uint32_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_quad_indices_uint32_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "v0=" << to_string(desc->v0);
    oss << ", v1=" << to_string(desc->v1);
    oss << ", v2=" << to_string(desc->v2);
    oss << ", v3=" << to_string(desc->v3);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_quad_indices_uint32_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_geometry_info_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_ext_t>(desc->geometryType));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_geometry_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_ext_t>(desc->geometryType));
    oss << ", geometryFlags=" << ze_rtas_builder_geometry_ext_flags_to_string(desc->geometryFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", triangleFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_ext_t>(desc->triangleFormat));
    oss << ", vertexFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_ext_t>(desc->vertexFormat));
    oss << ", triangleCount=" << to_string(desc->triangleCount);
    oss << ", vertexCount=" << to_string(desc->vertexCount);
    oss << ", triangleStride=" << to_string(desc->triangleStride);
    oss << ", vertexStride=" << to_string(desc->vertexStride);
    oss << ", pTriangleBuffer=" << to_string(desc->pTriangleBuffer);
    oss << ", pVertexBuffer=" << to_string(desc->pVertexBuffer);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_triangles_geometry_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_quads_geometry_info_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_ext_t>(desc->geometryType));
    oss << ", geometryFlags=" << ze_rtas_builder_geometry_ext_flags_to_string(desc->geometryFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", quadFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_ext_t>(desc->quadFormat));
    oss << ", vertexFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_ext_t>(desc->vertexFormat));
    oss << ", quadCount=" << to_string(desc->quadCount);
    oss << ", vertexCount=" << to_string(desc->vertexCount);
    oss << ", quadStride=" << to_string(desc->quadStride);
    oss << ", vertexStride=" << to_string(desc->vertexStride);
    oss << ", pQuadBuffer=" << to_string(desc->pQuadBuffer);
    oss << ", pVertexBuffer=" << to_string(desc->pVertexBuffer);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_quads_geometry_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_geometry_aabbs_ext_cb_params_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", primID=" << to_string(desc->primID);
    oss << ", primIDCount=" << to_string(desc->primIDCount);
    oss << ", pGeomUserPtr=" << to_string(desc->pGeomUserPtr);
    oss << ", pBuildUserPtr=" << to_string(desc->pBuildUserPtr);
    oss << ", pBoundsOut=" << to_string(static_cast<const void*>(desc->pBoundsOut));
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_geometry_aabbs_ext_cb_params_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_ext_t>(desc->geometryType));
    oss << ", geometryFlags=" << ze_rtas_builder_geometry_ext_flags_to_string(desc->geometryFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", reserved=" << to_string(desc->reserved);
    oss << ", primCount=" << to_string(desc->primCount);
    oss << ", pfnGetBoundsCb=" << to_string(desc->pfnGetBoundsCb);
    oss << ", pGeomUserPtr=" << to_string(desc->pGeomUserPtr);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_procedural_geometry_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_instance_geometry_info_ext_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "geometryType=" << to_string(static_cast<ze_rtas_builder_geometry_type_ext_t>(desc->geometryType));
    oss << ", instanceFlags=" << ze_rtas_builder_instance_ext_flags_to_string(desc->instanceFlags);
    oss << ", geometryMask=" << to_string(desc->geometryMask);
    oss << ", transformFormat=" << to_string(static_cast<ze_rtas_builder_input_data_format_ext_t>(desc->transformFormat));
    oss << ", instanceUserID=" << to_string(desc->instanceUserID);
    oss << ", pTransform=" << to_string(desc->pTransform);
    oss << ", pBounds=" << to_string(desc->pBounds);
    oss << ", pAccelerationStructure=" << to_string(desc->pAccelerationStructure);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_instance_geometry_info_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_rtas_builder_build_op_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", rtasFormat=" << to_string(desc->rtasFormat);
    oss << ", buildQuality=" << to_string(desc->buildQuality);
    oss << ", buildFlags=" << ze_rtas_builder_build_op_ext_flags_to_string(desc->buildFlags);
    oss << ", ppGeometries=" << to_string(static_cast<const void*>(desc->ppGeometries));
    oss << ", numGeometries=" << to_string(desc->numGeometries);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_rtas_builder_build_op_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_vector_width_properties_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", vector_width_size=" << to_string(desc->vector_width_size);
    oss << ", preferred_vector_width_char=" << to_string(desc->preferred_vector_width_char);
    oss << ", preferred_vector_width_short=" << to_string(desc->preferred_vector_width_short);
    oss << ", preferred_vector_width_int=" << to_string(desc->preferred_vector_width_int);
    oss << ", preferred_vector_width_long=" << to_string(desc->preferred_vector_width_long);
    oss << ", preferred_vector_width_float=" << to_string(desc->preferred_vector_width_float);
    oss << ", preferred_vector_width_double=" << to_string(desc->preferred_vector_width_double);
    oss << ", preferred_vector_width_half=" << to_string(desc->preferred_vector_width_half);
    oss << ", native_vector_width_char=" << to_string(desc->native_vector_width_char);
    oss << ", native_vector_width_short=" << to_string(desc->native_vector_width_short);
    oss << ", native_vector_width_int=" << to_string(desc->native_vector_width_int);
    oss << ", native_vector_width_long=" << to_string(desc->native_vector_width_long);
    oss << ", native_vector_width_float=" << to_string(desc->native_vector_width_float);
    oss << ", native_vector_width_double=" << to_string(desc->native_vector_width_double);
    oss << ", native_vector_width_half=" << to_string(desc->native_vector_width_half);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_vector_width_properties_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_external_memmap_sysmem_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", pSystemMemory=" << to_string(desc->pSystemMemory);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_external_memmap_sysmem_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_kernel_allocation_exp_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", base=" << to_string(desc->base);
    oss << ", size=" << to_string(desc->size);
    oss << ", type=" << to_string(desc->type);
    oss << ", argIndex=" << to_string(desc->argIndex);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_kernel_allocation_exp_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_usablemem_size_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", currUsableMemSize=" << to_string(desc->currUsableMemSize);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_usablemem_size_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_image_format_support_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", supported=" << to_string_bool(desc->supported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_image_format_support_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_ipc_mem_handle_type_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", typeFlags=" << ze_ipc_mem_handle_type_flags_to_string(desc->typeFlags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_ipc_mem_handle_type_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_record_replay_graph_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", graphFlags=" << ze_record_replay_graph_ext_flags_to_string(desc->graphFlags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_record_replay_graph_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_record_replay_graph_ext_dump_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", mode=" << to_string(desc->mode);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_record_replay_graph_ext_dump_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_readonly_memory_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", readonlyCapability=" << to_string(desc->readonlyCapability);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_readonly_memory_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_compiler_name_version_t* desc, int /*depth*/) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "version=" << to_string(desc->version);
    oss << ", name=" << to_string_chars(desc->name, ZE_MAX_EXTENSION_NAME);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_compiler_name_version_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_init_driver_app_version_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", apiVersionHint=" << to_string(desc->apiVersionHint);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_init_driver_app_version_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_ipc_phys_mem_handle_range_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", size=" << to_string(desc->size);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_ipc_phys_mem_handle_range_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_npu_properties_ext_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", tileCount=" << to_string(desc->tileCount);
    oss << ", tileEnableMask=" << to_string(desc->tileEnableMask);
    oss << ", totalShaveCount=" << to_string(desc->totalShaveCount);
    oss << ", int8x8MacsPerTile=" << to_string(desc->int8x8MacsPerTile);
    oss << ", totalDpuMacs=" << to_string(desc->totalDpuMacs);
    oss << ", numComputeEngines=" << to_string(desc->numComputeEngines);
    oss << ", numCopyEngines=" << to_string(desc->numCopyEngines);
    oss << ", dpuClockRateHz=" << to_string(desc->dpuClockRateHz);
    oss << ", timestampFreqHz=" << to_string(desc->timestampFreqHz);
    oss << ", nnSramSizeBytes=" << to_string(desc->nnSramSizeBytes);
    oss << ", compilerVersion=" << to_string(desc->compilerVersion);
    oss << ", maxOVOpsetVersionSupported=" << to_string(desc->maxOVOpsetVersionSupported);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_npu_properties_ext_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_context_power_saving_hint_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", hint=" << to_string(desc->hint);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_context_power_saving_hint_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_context_power_saving_hint_exp_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", hint=" << to_string(desc->hint);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_context_power_saving_hint_exp_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_queue_qos_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", qos=" << to_string(desc->qos);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_queue_qos_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_queue_qos_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", qos=" << to_string(desc->qos);
    oss << ", isOverridden=" << to_string_bool(desc->isOverridden);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_queue_qos_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_concrete_visitor_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", fname=" << to_string(desc->fname);
    oss << ", callback=" << to_string(desc->callback);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_concrete_visitor_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_command_visit_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", userData=" << to_string(desc->userData);
    oss << ", hReappendTargetCommandList=" << to_string(desc->hReappendTargetCommandList);
    oss << ", beforeDefaultOpClb=" << to_string(desc->beforeDefaultOpClb);
    oss << ", defaultOp=" << to_string(desc->defaultOp);
    oss << ", afterDefaultOpClb=" << to_string(desc->afterDefaultOpClb);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_command_visit_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_init_driver_properties_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_init_driver_properties_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_init_driver_properties_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_command_id_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_mutable_command_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_command_id_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_command_list_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", mutableCommandListFlags=" << ze_mutable_command_list_ext_flags_to_string(desc->mutableCommandListFlags);
    oss << ", mutableCommandFlags=" << ze_mutable_command_ext_flags_to_string(desc->mutableCommandFlags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_command_list_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_command_list_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << ze_mutable_command_list_ext_flags_to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_command_list_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_commands_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", flags=" << to_string(desc->flags);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_commands_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_kernel_argument_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", argIndex=" << to_string(desc->argIndex);
    oss << ", argSize=" << to_string(desc->argSize);
    oss << ", pArgValue=" << to_string(desc->pArgValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_kernel_argument_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_group_count_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", pGroupCount=" << to_string(desc->pGroupCount);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_group_count_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_group_size_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", groupSizeX=" << to_string(desc->groupSizeX);
    oss << ", groupSizeY=" << to_string(desc->groupSizeY);
    oss << ", groupSizeZ=" << to_string(desc->groupSizeZ);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_group_size_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_global_offset_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", offsetX=" << to_string(desc->offsetX);
    oss << ", offsetY=" << to_string(desc->offsetY);
    oss << ", offsetZ=" << to_string(desc->offsetZ);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_global_offset_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_mutable_graph_argument_ext_desc_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", commandId=" << to_string(desc->commandId);
    oss << ", argIndex=" << to_string(desc->argIndex);
    oss << ", pArgValue=" << to_string(desc->pArgValue);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_mutable_graph_argument_ext_desc_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_device_igca_target_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", target=" << to_string(desc->target);
    oss << ", featureSets=" << ze_igca_feature_set_ext_flags_to_string(desc->featureSets);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_device_igca_target_ext_properties_t& desc) {
    return to_string(&desc);
}

inline std::string to_string(const ze_module_igca_target_ext_properties_t* desc, int depth) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    oss << "stype=" << to_string(desc->stype);
    oss << ", pNext=" << ze_pnext_to_string(desc->pNext, depth);
    oss << ", target=" << to_string(desc->target);
    oss << ", featureSets=" << ze_igca_feature_set_ext_flags_to_string(desc->featureSets);
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ze_module_igca_target_ext_properties_t& desc) {
    return to_string(&desc);
}

// pNext chain: decode each element by its stype; unknown stypes print in hex and the walk continues
inline std::string ze_pnext_to_string(const void* pNext, int depth) {
    if (!pNext) return "nullptr";
    if (depth >= 32) return to_string(pNext) + " (chain too deep)";
    const auto* base = static_cast<const ze_base_desc_t*>(pNext);
    if (base->stype == ZE_STRUCTURE_TYPE_DRIVER_PROPERTIES) return to_string(static_cast<const ze_driver_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DRIVER_IPC_PROPERTIES) return to_string(static_cast<const ze_driver_ipc_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES) return to_string(static_cast<const ze_device_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_COMPUTE_PROPERTIES) return to_string(static_cast<const ze_device_compute_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_MODULE_PROPERTIES) return to_string(static_cast<const ze_device_module_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_GROUP_PROPERTIES) return to_string(static_cast<const ze_command_queue_group_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_MEMORY_PROPERTIES) return to_string(static_cast<const ze_device_memory_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_MEMORY_ACCESS_PROPERTIES) return to_string(static_cast<const ze_device_memory_access_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_CACHE_PROPERTIES) return to_string(static_cast<const ze_device_cache_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_IMAGE_PROPERTIES) return to_string(static_cast<const ze_device_image_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_P2P_PROPERTIES) return to_string(static_cast<const ze_device_p2p_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_EXTERNAL_MEMORY_PROPERTIES) return to_string(static_cast<const ze_device_external_memory_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_CONTEXT_DESC) return to_string(static_cast<const ze_context_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_DESC) return to_string(static_cast<const ze_command_queue_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_LIST_DESC) return to_string(static_cast<const ze_command_list_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_POOL_DESC) return to_string(static_cast<const ze_event_pool_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_DESC) return to_string(static_cast<const ze_event_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_FENCE_DESC) return to_string(static_cast<const ze_fence_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_DESC) return to_string(static_cast<const ze_image_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_PROPERTIES) return to_string(static_cast<const ze_image_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_MEM_ALLOC_DESC) return to_string(static_cast<const ze_device_mem_alloc_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_HOST_MEM_ALLOC_DESC) return to_string(static_cast<const ze_host_mem_alloc_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MEMORY_ALLOCATION_PROPERTIES) return to_string(static_cast<const ze_memory_allocation_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_DESC) return to_string(static_cast<const ze_external_memory_export_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMPORT_FD) return to_string(static_cast<const ze_external_memory_import_fd_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_FD) return to_string(static_cast<const ze_external_memory_export_fd_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MODULE_DESC) return to_string(static_cast<const ze_module_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MODULE_PROPERTIES) return to_string(static_cast<const ze_module_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_KERNEL_DESC) return to_string(static_cast<const ze_kernel_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_KERNEL_PROPERTIES) return to_string(static_cast<const ze_kernel_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_SAMPLER_DESC) return to_string(static_cast<const ze_sampler_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_PHYSICAL_MEM_DESC) return to_string(static_cast<const ze_physical_mem_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_KERNEL_PREFERRED_GROUP_SIZE_PROPERTIES) return to_string(static_cast<const ze_kernel_preferred_group_size_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMPORT_WIN32) return to_string(static_cast<const ze_external_memory_import_win32_handle_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_MEMORY_EXPORT_WIN32) return to_string(static_cast<const ze_external_memory_export_win32_handle_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_RAYTRACING_EXT_PROPERTIES) return to_string(static_cast<const ze_device_raytracing_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RAYTRACING_MEM_ALLOC_EXT_DESC) return to_string(static_cast<const ze_raytracing_mem_alloc_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_FLOAT_ATOMIC_EXT_PROPERTIES) return to_string(static_cast<const ze_float_atomic_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_CACHE_RESERVATION_EXT_DESC) return to_string(static_cast<const ze_cache_reservation_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EU_COUNT_EXT) return to_string(static_cast<const ze_eu_count_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_SRGB_EXT_DESC) return to_string(static_cast<const ze_srgb_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_LINKAGE_INSPECTION_EXT_DESC) return to_string(static_cast<const ze_linkage_inspection_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_PCI_EXT_PROPERTIES) return to_string(static_cast<const ze_pci_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DRIVER_MEMORY_FREE_EXT_PROPERTIES) return to_string(static_cast<const ze_driver_memory_free_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MEMORY_FREE_EXT_DESC) return to_string(static_cast<const ze_memory_free_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MEMORY_COMPRESSION_HINTS_EXT_DESC) return to_string(static_cast<const ze_memory_compression_hints_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_ALLOCATION_EXT_PROPERTIES) return to_string(static_cast<const ze_image_allocation_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_LUID_EXT_PROPERTIES) return to_string(static_cast<const ze_device_luid_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_MEMORY_EXT_PROPERTIES) return to_string(static_cast<const ze_device_memory_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_IP_VERSION_EXT) return to_string(static_cast<const ze_device_ip_version_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_VIEW_PLANAR_EXT_DESC) return to_string(static_cast<const ze_image_view_planar_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_QUERY_KERNEL_TIMESTAMPS_EXT_PROPERTIES) return to_string(static_cast<const ze_event_query_kernel_timestamps_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_QUERY_KERNEL_TIMESTAMPS_RESULTS_EXT_PROPERTIES) return to_string(static_cast<const ze_event_query_kernel_timestamps_results_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_KERNEL_MAX_GROUP_SIZE_EXT_PROPERTIES) return to_string(static_cast<const ze_kernel_max_group_size_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_FORMAT_SUPPORT_EXT_PROPERTIES) return to_string(static_cast<const ze_image_format_support_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_READONLY_MEMORY_EXT_PROPERTIES) return to_string(static_cast<const ze_device_readonly_memory_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXT_DESC) return to_string(static_cast<const ze_relaxed_allocation_limits_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_POWER_SAVING_HINT_EXT_DESC) return to_string(static_cast<const ze_context_power_saving_hint_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXP_DESC) return to_string(static_cast<const ze_relaxed_allocation_limits_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MODULE_PROGRAM_EXP_DESC) return to_string(static_cast<const ze_module_program_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_SCHEDULING_HINT_EXP_PROPERTIES) return to_string(static_cast<const ze_scheduling_hint_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_SCHEDULING_HINT_EXP_DESC) return to_string(static_cast<const ze_scheduling_hint_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_VIEW_PLANAR_EXP_DESC) return to_string(static_cast<const ze_image_view_planar_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES_1_2) return to_string(static_cast<const ze_device_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IMAGE_MEMORY_EXP_PROPERTIES) return to_string(static_cast<const ze_image_memory_properties_exp_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_POWER_SAVING_HINT_EXP_DESC) return to_string(static_cast<const ze_context_power_saving_hint_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COPY_BANDWIDTH_EXP_PROPERTIES) return to_string(static_cast<const ze_copy_bandwidth_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_P2P_BANDWIDTH_EXP_PROPERTIES) return to_string(static_cast<const ze_device_p2p_bandwidth_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_FABRIC_VERTEX_EXP_PROPERTIES) return to_string(static_cast<const ze_fabric_vertex_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_FABRIC_EDGE_EXP_PROPERTIES) return to_string(static_cast<const ze_fabric_edge_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MEMORY_SUB_ALLOCATIONS_EXP_PROPERTIES) return to_string(static_cast<const ze_memory_sub_allocations_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXP_DESC) return to_string(static_cast<const ze_rtas_builder_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_BUILDER_BUILD_OP_EXP_DESC) return to_string(static_cast<const ze_rtas_builder_build_op_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXP_PROPERTIES) return to_string(static_cast<const ze_rtas_builder_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_PARALLEL_OPERATION_EXP_PROPERTIES) return to_string(static_cast<const ze_rtas_parallel_operation_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_DEVICE_EXP_PROPERTIES) return to_string(static_cast<const ze_rtas_device_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_GEOMETRY_AABBS_EXP_CB_PARAMS) return to_string(static_cast<const ze_rtas_geometry_aabbs_exp_cb_params_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COUNTER_BASED_EVENT_POOL_EXP_DESC) return to_string(static_cast<const ze_event_pool_counter_based_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXP_PROPERTIES) return to_string(static_cast<const ze_mutable_command_list_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXP_DESC) return to_string(static_cast<const ze_mutable_command_list_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_ID_EXP_DESC) return to_string(static_cast<const ze_mutable_command_id_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMANDS_EXP_DESC) return to_string(static_cast<const ze_mutable_commands_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_KERNEL_ARGUMENT_EXP_DESC) return to_string(static_cast<const ze_mutable_kernel_argument_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_COUNT_EXP_DESC) return to_string(static_cast<const ze_mutable_group_count_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_SIZE_EXP_DESC) return to_string(static_cast<const ze_mutable_group_size_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GLOBAL_OFFSET_EXP_DESC) return to_string(static_cast<const ze_mutable_global_offset_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_PITCHED_ALLOC_DEVICE_EXP_PROPERTIES) return to_string(static_cast<const ze_device_pitched_alloc_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_BINDLESS_IMAGE_EXP_DESC) return to_string(static_cast<const ze_image_bindless_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_PITCHED_IMAGE_EXP_DESC) return to_string(static_cast<const ze_image_pitched_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GRAPH_ARGUMENT_EXP_DESC) return to_string(static_cast<const ze_mutable_graph_argument_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_INIT_DRIVER_TYPE_DESC) return to_string(static_cast<const ze_init_driver_type_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_EXT_DESC) return to_string(static_cast<const ze_external_semaphore_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_WIN32_EXT_DESC) return to_string(static_cast<const ze_external_semaphore_win32_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_FD_EXT_DESC) return to_string(static_cast<const ze_external_semaphore_fd_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_SIGNAL_PARAMS_EXT) return to_string(static_cast<const ze_external_semaphore_signal_params_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_WAIT_PARAMS_EXT) return to_string(static_cast<const ze_external_semaphore_wait_params_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DRIVER_DDI_HANDLES_EXT_PROPERTIES) return to_string(static_cast<const ze_driver_ddi_handles_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_CACHELINE_SIZE_EXT) return to_string(static_cast<const ze_device_cache_line_size_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_VECTOR_WIDTH_PROPERTIES_EXT) return to_string(static_cast<const ze_device_vector_width_properties_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXT_DESC) return to_string(static_cast<const ze_rtas_builder_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_BUILDER_BUILD_OP_EXT_DESC) return to_string(static_cast<const ze_rtas_builder_build_op_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_BUILDER_EXT_PROPERTIES) return to_string(static_cast<const ze_rtas_builder_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_PARALLEL_OPERATION_EXT_PROPERTIES) return to_string(static_cast<const ze_rtas_parallel_operation_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_DEVICE_EXT_PROPERTIES) return to_string(static_cast<const ze_rtas_device_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RTAS_GEOMETRY_AABBS_EXT_CB_PARAMS) return to_string(static_cast<const ze_rtas_geometry_aabbs_ext_cb_params_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_LIST_APPEND_PARAM_COOPERATIVE_DESC) return to_string(static_cast<const ze_command_list_append_launch_kernel_param_cooperative_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EXTERNAL_MEMMAP_SYSMEM_EXT_DESC) return to_string(static_cast<const ze_external_memmap_sysmem_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_PITCHED_ALLOC_2DIMAGE_LINEAR_PITCH_EXP_INFO) return to_string(static_cast<const ze_pitched_alloc_2dimage_linear_pitch_exp_info_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_KERNEL_ALLOCATION_PROPERTIES) return to_string(static_cast<const ze_kernel_allocation_exp_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_DESC) return to_string(static_cast<const ze_event_counter_based_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_EXTERNAL_SYNC_ALLOCATION_DESC) return to_string(static_cast<const ze_event_counter_based_external_sync_allocation_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_SYNC_MODE_DESC) return to_string(static_cast<const ze_event_sync_mode_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IPC_MEM_HANDLE_TYPE_EXT_DESC) return to_string(static_cast<const ze_ipc_mem_handle_type_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_EVENT_PROPERTIES) return to_string(static_cast<const ze_device_event_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_COUNTER_BASED_EXTERNAL_AGGREGATE_STORAGE_DESC) return to_string(static_cast<const ze_event_counter_based_external_aggregate_storage_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_PHYSICAL_MEM_PROPERTIES) return to_string(static_cast<const ze_physical_mem_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_USABLEMEM_SIZE_EXT_PROPERTIES) return to_string(static_cast<const ze_device_usablemem_size_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_CUSTOM_PITCH_EXP_DESC) return to_string(static_cast<const ze_custom_pitch_exp_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_COMPUTE_DOTPRODUCT_EXT_PROPERTIES) return to_string(static_cast<const ze_device_compute_dotproduct_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_MODULE_DESC) return to_string(static_cast<const ze_runtime_requirements_module_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_GRAPH_DESC) return to_string(static_cast<const ze_runtime_requirements_graph_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RUNTIME_REQUIREMENTS_OUTPUT) return to_string(static_cast<const ze_validate_runtime_requirements_output_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RECORD_REPLAY_GRAPH_EXT_PROPERTIES) return to_string(static_cast<const ze_record_replay_graph_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_RECORD_REPLAY_GRAPH_EXT_DUMP_DESC) return to_string(static_cast<const ze_record_replay_graph_ext_dump_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_NPU_PROPERTIES_EXT) return to_string(static_cast<const ze_device_npu_properties_ext_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_INIT_DRIVER_APP_VERSION_EXT_DESC) return to_string(static_cast<const ze_init_driver_app_version_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_IPC_PHYS_MEM_HANDLE_RANGE_EXT_DESC) return to_string(static_cast<const ze_ipc_phys_mem_handle_range_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_QOS_EXT_DESC) return to_string(static_cast<const ze_command_queue_qos_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_QUEUE_QOS_EXT_PROPERTIES) return to_string(static_cast<const ze_command_queue_qos_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXT_PROPERTIES) return to_string(static_cast<const ze_mutable_command_list_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_LIST_EXT_DESC) return to_string(static_cast<const ze_mutable_command_list_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMAND_ID_EXT_DESC) return to_string(static_cast<const ze_mutable_command_id_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_COMMANDS_EXT_DESC) return to_string(static_cast<const ze_mutable_commands_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_KERNEL_ARGUMENT_EXT_DESC) return to_string(static_cast<const ze_mutable_kernel_argument_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_COUNT_EXT_DESC) return to_string(static_cast<const ze_mutable_group_count_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GROUP_SIZE_EXT_DESC) return to_string(static_cast<const ze_mutable_group_size_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GLOBAL_OFFSET_EXT_DESC) return to_string(static_cast<const ze_mutable_global_offset_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MUTABLE_GRAPH_ARGUMENT_EXT_DESC) return to_string(static_cast<const ze_mutable_graph_argument_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_EVENT_EXT_FLAGS_DESC) return to_string(static_cast<const ze_event_ext_flags_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_INIT_DRIVER_PROPERTIES_EXT_DESC) return to_string(static_cast<const ze_init_driver_properties_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_COMMAND_VISIT_EXT_DESC) return to_string(static_cast<const ze_command_visit_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_CONCRETE_VISITOR_EXT_DESC) return to_string(static_cast<const ze_concrete_visitor_ext_desc_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_DEVICE_IGCA_TARGET_EXT_PROPERTIES) return to_string(static_cast<const ze_device_igca_target_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MODULE_IGCA_TARGET_EXT_PROPERTIES) return to_string(static_cast<const ze_module_igca_target_ext_properties_t*>(pNext), depth + 1);
    if (base->stype == ZE_STRUCTURE_TYPE_MODULE_COMPATIBILITY_PROPERTIES) return to_string(static_cast<const ze_module_compatibility_properties_t*>(pNext), depth + 1);
    return "{stype=" + to_string(base->stype) + ", pNext=" + ze_pnext_to_string(base->pNext, depth + 1) + "}";
}

} // namespace loader

#endif // _ZE_TO_STRING_H
