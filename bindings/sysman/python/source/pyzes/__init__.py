##
# Copyright (C) 2026 Intel Corporation
#
# SPDX-License-Identifier: MIT
#
##

##
# Python bindings for the libze_intel_gpu.so / ze_intel_gpu.dll library
##

import ctypes.util
import glob
import os
import sys
import threading
from ctypes import *
from typing import Any, Dict

libLoadLock = threading.Lock()
gpuLib = None


class _PrintableStructure(Structure):
    """
    Abstract class that produces nicer __str__ output than ctypes.Structure.
    e.g. instead of:
      >>> print str(obj)
      <class_name object at 0x7fdf82fef9e0>
    this class will print
      class_name(field_name: formatted_value, field_name: formatted_value)

    _fmt_ dictionary of <str _field_ name> -> <str format>
    e.g. class that has _field_ 'hex_value', c_uint could be formatted with
      _fmt_ = {"hex_value" : "%08X"}
    to produce nicer output.
    Default formatting string for all fields can be set with key "<default>" like:
      _fmt_ = {"<default>" : "%d MHz"} # e.g all values are numbers in MHz.
    If not set it's assumed to be just "%s"

    Exact format of returned str from this class is subject to change in the future.
    """

    _fmt_: Dict[str, str] = {}

    def __str__(self):
        result = []
        for x in self._fields_:
            key = x[0]
            value = getattr(self, key)
            fmt = "%s"
            if key in self._fmt_:
                fmt = self._fmt_[key]
            elif "<default>" in self._fmt_:
                fmt = self._fmt_["<default>"]
            result.append(("%s: " + fmt) % (key, value))
        return self.__class__.__name__ + "(" + ", ".join(result) + ")"


## Sysman API version (zes_api_version_t) ##
def ZES_MAKE_VERSION(major, minor):
    return (major << 16) | (minor & 0x0000FFFF)


def ZES_MAJOR_VERSION(ver):
    return ver >> 16


def ZES_MINOR_VERSION(ver):
    return ver & 0x0000FFFF


zes_api_version_t = c_int32
ZES_API_VERSION_1_0 = ZES_MAKE_VERSION(1, 0)
ZES_API_VERSION_1_1 = ZES_MAKE_VERSION(1, 1)
ZES_API_VERSION_1_2 = ZES_MAKE_VERSION(1, 2)
ZES_API_VERSION_1_3 = ZES_MAKE_VERSION(1, 3)
ZES_API_VERSION_1_4 = ZES_MAKE_VERSION(1, 4)
ZES_API_VERSION_1_5 = ZES_MAKE_VERSION(1, 5)
ZES_API_VERSION_1_6 = ZES_MAKE_VERSION(1, 6)
ZES_API_VERSION_1_7 = ZES_MAKE_VERSION(1, 7)
ZES_API_VERSION_1_8 = ZES_MAKE_VERSION(1, 8)
ZES_API_VERSION_1_9 = ZES_MAKE_VERSION(1, 9)
ZES_API_VERSION_1_10 = ZES_MAKE_VERSION(1, 10)
ZES_API_VERSION_1_11 = ZES_MAKE_VERSION(1, 11)
ZES_API_VERSION_1_12 = ZES_MAKE_VERSION(1, 12)
ZES_API_VERSION_1_13 = ZES_MAKE_VERSION(1, 13)
ZES_API_VERSION_1_14 = ZES_MAKE_VERSION(1, 14)
ZES_API_VERSION_1_15 = ZES_MAKE_VERSION(1, 15)
ZES_API_VERSION_1_16 = ZES_MAKE_VERSION(1, 16)
ZES_API_VERSION_1_17 = ZES_MAKE_VERSION(1, 17)
ZES_API_VERSION_1_18 = ZES_MAKE_VERSION(1, 18)
ZES_API_VERSION_1_19 = ZES_MAKE_VERSION(1, 19)
ZES_API_VERSION_1_20 = ZES_MAKE_VERSION(1, 20)
ZES_API_VERSION_1_21 = ZES_MAKE_VERSION(1, 21)
ZES_API_VERSION_FORCE_UINT32 = 0x7FFFFFFF


def _LoadZeLibrary():
    global gpuLib
    if gpuLib is not None:
        return

    libLoadLock.acquire()
    try:
        # ensure library was loaded
        if gpuLib is not None:
            return
        # load the library
        libName = "ze_loader"
        if sys.platform.startswith("linux"):
            # Resolve the loader SONAME dynamically and load by that
            # SONAME, so the dynamic linker resolves the loader through
            # the standard search path (LD_LIBRARY_PATH, the ld.so
            # cache, default directories). Hardcoding one distro
            # location can pin an older loader than the one the Level
            # Zero runtime itself uses when several loaders coexist,
            # and a zesInit through the mismatched copy can break
            # device enumeration for the whole process.
            # find_library() asks the system (ldconfig) for the current
            # SONAME, so no major version is hardcoded here and this
            # keeps working across a Level Zero major version bump.
            # This is the runtime equivalent of extracting the major
            # version dynamically: the build-time helper in
            # scripts/templates/helper.py (get_major_ver) parses a
            # $X_MAKE_VERSION(...) spec string, which is not available
            # to pyzes at runtime.
            # Fall back to the unversioned name, which the dynamic
            # linker can still resolve through the same search path.
            libName = ctypes.util.find_library(libName) or "lib" + libName + ".so"
        else:
            libName = libName + ".dll"

            module_dir = os.path.dirname(os.path.abspath(__file__))
            system_root = os.environ.get("SystemRoot", r"C:\Windows")

            possible_paths = [
                os.path.join(module_dir, libName),
                os.path.join(system_root, "System32", libName),
                r"C:\Windows\System32\DriverStore\FileRepository\iigd_dch.inf_amd64_*\ze_loader.dll",
                r"C:\Windows\System32\DriverStore\FileRepository\igdlh64.inf_amd64_*\ze_loader.dll",
                libName,
            ]

            library_loaded = False
            load_errors = []
            for path in possible_paths:
                candidate_matches = glob.glob(path) if "*" in path else [path]
                if not candidate_matches:
                    load_errors.append(f"{path}: no matches found")
                    continue
                for match_path in candidate_matches:
                    try:
                        gpuLib = CDLL(match_path)
                        library_loaded = True
                        break
                    except OSError as error:
                        load_errors.append(f"{match_path}: {error}")
                if library_loaded:
                    break

            if not library_loaded:
                raise Exception(
                    "Failed to load Level Zero loader on Windows. "
                    f"Tried paths: {possible_paths}. Errors: {load_errors}"
                )
        if sys.platform.startswith("linux"):
            gpuLib = CDLL(libName)

        if gpuLib is None:
            raise Exception("Failed to load library: " + str(libName))
    finally:
        # lock is always freed
        libLoadLock.release()


_LoadZeLibrary()


class zes_driver_handle_t(c_void_p):
    pass


class zes_device_handle_t(c_void_p):
    pass


class zes_mem_handle_t(c_void_p):
    pass


class zes_pwr_handle_t(c_void_p):
    pass


class zes_freq_handle_t(c_void_p):
    pass


class zes_temp_handle_t(c_void_p):
    pass


class zes_engine_handle_t(c_void_p):
    pass


class zes_ras_handle_t(c_void_p):
    pass


class zes_standby_handle_t(c_void_p):
    pass


class zes_vf_handle_t(c_void_p):
    pass


class zes_info_log_handle_t(c_void_p):
    pass


class zes_info_log_instance_handle_t(c_void_p):
    pass


class zes_info_log_decoder_context_handle_t(c_void_p):
    pass


class zes_firmware_handle_t(c_void_p):
    pass


##

ze_bool_t = c_uint8
ze_device_property_flags_t = c_uint32
zes_engine_type_flags_t = c_uint32
zes_device_property_flags_t = c_uint32

ze_device_type_t = c_int32
ZE_DEVICE_TYPE_GPU = 1
ZE_DEVICE_TYPE_CPU = 2
ZE_DEVICE_TYPE_FPGA = 3
ZE_DEVICE_TYPE_MCA = 4
ZE_DEVICE_TYPE_VPU = 5
ZE_DEVICE_TYPE_FORCE_UINT32 = 0x7FFFFFFF

# Sysman device type enumeration (same values as ze_device_type_t)
zes_device_type_t = c_int32
ZES_DEVICE_TYPE_GPU = 1
ZES_DEVICE_TYPE_CPU = 2
ZES_DEVICE_TYPE_FPGA = 3
ZES_DEVICE_TYPE_MCA = 4
ZES_DEVICE_TYPE_VPU = 5
ZES_DEVICE_TYPE_FORCE_UINT32 = 0x7FFFFFFF

zes_repair_status_t = c_int32
ZES_REPAIR_STATUS_UNSUPPORTED = 0
ZES_REPAIR_STATUS_NOT_PERFORMED = 1
ZES_REPAIR_STATUS_PERFORMED = 2
ZES_REPAIR_STATUS_FORCE_UINT32 = 0x7FFFFFFF

zes_reset_reason_flags_t = c_uint32
ZES_RESET_REASON_FLAG_WEDGED = 1 << 0
ZES_RESET_REASON_FLAG_REPAIR = 1 << 1
ZES_RESET_REASON_FLAG_FORCE_UINT32 = 0x7FFFFFFF

zes_reset_type_t = c_int32
ZES_RESET_TYPE_WARM = 0
ZES_RESET_TYPE_COLD = 1
ZES_RESET_TYPE_FLR = 2
ZES_RESET_TYPE_FORCE_UINT32 = 0x7FFFFFFF

zes_device_health_status_ext_t = c_int32
ZES_DEVICE_HEALTH_STATUS_EXT_OK = 0
ZES_DEVICE_HEALTH_STATUS_EXT_WARNING = 1
ZES_DEVICE_HEALTH_STATUS_EXT_CRITICAL = 2
ZES_DEVICE_HEALTH_STATUS_EXT_FAILED = 3
ZES_DEVICE_HEALTH_STATUS_EXT_FORCE_UINT32 = 0x7FFFFFFF

# Memory type enumeration
zes_mem_type_t = c_int32
ZES_MEM_TYPE_HBM = 0
ZES_MEM_TYPE_DDR = 1
ZES_MEM_TYPE_DDR3 = 2
ZES_MEM_TYPE_DDR4 = 3
ZES_MEM_TYPE_DDR5 = 4
ZES_MEM_TYPE_LPDDR = 5
ZES_MEM_TYPE_LPDDR3 = 6
ZES_MEM_TYPE_LPDDR4 = 7
ZES_MEM_TYPE_LPDDR5 = 8
ZES_MEM_TYPE_SRAM = 9
ZES_MEM_TYPE_L1 = 10
ZES_MEM_TYPE_L3 = 11
ZES_MEM_TYPE_GRF = 12
ZES_MEM_TYPE_SLM = 13
ZES_MEM_TYPE_GDDR4 = 14
ZES_MEM_TYPE_GDDR5 = 15
ZES_MEM_TYPE_GDDR5X = 16
ZES_MEM_TYPE_GDDR6 = 17
ZES_MEM_TYPE_GDDR6X = 18
ZES_MEM_TYPE_GDDR7 = 19
ZES_MEM_TYPE_FORCE_UINT32 = 0x7FFFFFFF

# Memory location enumeration
zes_mem_loc_t = c_int32
ZES_MEM_LOC_SYSTEM = 0
ZES_MEM_LOC_DEVICE = 1
ZES_MEM_LOC_FORCE_UINT32 = 0x7FFFFFFF

# Memory health enumeration
zes_mem_health_t = c_int32
ZES_MEM_HEALTH_UNKNOWN = 0
ZES_MEM_HEALTH_OK = 1
ZES_MEM_HEALTH_DEGRADED = 2
ZES_MEM_HEALTH_CRITICAL = 3
ZES_MEM_HEALTH_REPLACE = 4
ZES_MEM_HEALTH_FORCE_UINT32 = 0x7FFFFFFF

# Power domain enumeration
zes_power_domain_t = c_int32
ZES_POWER_DOMAIN_UNKNOWN = 0
ZES_POWER_DOMAIN_CARD = 1
ZES_POWER_DOMAIN_PACKAGE = 2
ZES_POWER_DOMAIN_STACK = 3
ZES_POWER_DOMAIN_MEMORY = 4
ZES_POWER_DOMAIN_GPU = 5
ZES_POWER_DOMAIN_FORCE_UINT32 = 0x7FFFFFFF

zes_power_level_t = c_int32
ZES_POWER_LEVEL_UNKNOWN = 0
ZES_POWER_LEVEL_SUSTAINED = 1
ZES_POWER_LEVEL_BURST = 2
ZES_POWER_LEVEL_PEAK = 3
ZES_POWER_LEVEL_INSTANTANEOUS = 4
ZES_POWER_LEVEL_FORCE_UINT32 = 0x7FFFFFFF

zes_power_source_t = c_int32
ZES_POWER_SOURCE_ANY = 0
ZES_POWER_SOURCE_MAINS = 1
ZES_POWER_SOURCE_BATTERY = 2
ZES_POWER_SOURCE_FORCE_UINT32 = 0x7FFFFFFF

zes_limit_unit_t = c_int32
ZES_LIMIT_UNIT_UNKNOWN = 0
ZES_LIMIT_UNIT_CURRENT = 1
ZES_LIMIT_UNIT_POWER = 2
ZES_LIMIT_UNIT_FORCE_UINT32 = 0x7FFFFFFF

## Frequency domain enums ##
zes_freq_domain_t = c_int32
ZES_FREQ_DOMAIN_GPU = 0
ZES_FREQ_DOMAIN_MEMORY = 1
ZES_FREQ_DOMAIN_MEDIA = 2
ZES_FREQ_DOMAIN_FORCE_UINT32 = 0x7FFFFFFF

## Frequency throttle reason flags ##
zes_freq_throttle_reason_flags_t = c_uint32
ZES_FREQ_THROTTLE_REASON_FLAG_AVE_PWR_CAP = 1 << 0
ZES_FREQ_THROTTLE_REASON_FLAG_BURST_PWR_CAP = 1 << 1
ZES_FREQ_THROTTLE_REASON_FLAG_CURRENT_LIMIT = 1 << 2
ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL_LIMIT = 1 << 3
ZES_FREQ_THROTTLE_REASON_FLAG_PSU_ALERT = 1 << 4
ZES_FREQ_THROTTLE_REASON_FLAG_SW_RANGE = 1 << 5
ZES_FREQ_THROTTLE_REASON_FLAG_HW_RANGE = 1 << 6
ZES_FREQ_THROTTLE_REASON_FLAG_VOLTAGE = 1 << 7
ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL = 1 << 8
ZES_FREQ_THROTTLE_REASON_FLAG_POWER = 1 << 9
ZES_FREQ_THROTTLE_REASON_FLAG_FORCE_UINT32 = 0x7FFFFFFF

zes_event_type_flags_t = c_uint32
ZES_EVENT_TYPE_FLAG_DEVICE_DETACH = 1 << 0
ZES_EVENT_TYPE_FLAG_DEVICE_ATTACH = 1 << 1
ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_ENTER = 1 << 2
ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_EXIT = 1 << 3
ZES_EVENT_TYPE_FLAG_FREQ_THROTTLED = 1 << 4
ZES_EVENT_TYPE_FLAG_ENERGY_THRESHOLD_CROSSED = 1 << 5
ZES_EVENT_TYPE_FLAG_TEMP_CRITICAL = 1 << 6
ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD1 = 1 << 7
ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD2 = 1 << 8
ZES_EVENT_TYPE_FLAG_MEM_HEALTH = 1 << 9
ZES_EVENT_TYPE_FLAG_FABRIC_PORT_HEALTH = 1 << 10
ZES_EVENT_TYPE_FLAG_PCI_LINK_HEALTH = 1 << 11
ZES_EVENT_TYPE_FLAG_RAS_CORRECTABLE_ERRORS = 1 << 12
ZES_EVENT_TYPE_FLAG_RAS_UNCORRECTABLE_ERRORS = 1 << 13
ZES_EVENT_TYPE_FLAG_DEVICE_RESET_REQUIRED = 1 << 14
ZES_EVENT_TYPE_FLAG_SURVIVABILITY_MODE_DETECTED = 1 << 15
ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT = 1 << 16
ZES_EVENT_TYPE_FLAG_FORCE_UINT32 = 0x7FFFFFFF

## Temperature sensor enums ##
zes_temp_sensors_t = c_int32
ZES_TEMP_SENSORS_GLOBAL = 0
ZES_TEMP_SENSORS_GPU = 1
ZES_TEMP_SENSORS_MEMORY = 2
ZES_TEMP_SENSORS_GLOBAL_MIN = 3
ZES_TEMP_SENSORS_GPU_MIN = 4
ZES_TEMP_SENSORS_MEMORY_MIN = 5
ZES_TEMP_SENSORS_GPU_BOARD = 6
ZES_TEMP_SENSORS_GPU_BOARD_MIN = 7
ZES_TEMP_SENSORS_VOLTAGE_REGULATOR = 8
ZES_TEMP_SENSORS_COMPOSITE = 9
ZES_TEMP_SENSORS_GPU_BOARD_SINGLE = 10
ZES_TEMP_SENSORS_VOLTAGE_REGULATOR_SINGLE = 11
ZES_TEMP_SENSORS_FORCE_UINT32 = 0x7FFFFFFF

## Engine type enums ##
zes_engine_group_t = c_uint32
ZES_ENGINE_GROUP_ALL = 0
ZES_ENGINE_GROUP_COMPUTE_ALL = 1
ZES_ENGINE_GROUP_MEDIA_ALL = 2
ZES_ENGINE_GROUP_COPY_ALL = 3
ZES_ENGINE_GROUP_COMPUTE_SINGLE = 4
ZES_ENGINE_GROUP_RENDER_SINGLE = 5
ZES_ENGINE_GROUP_MEDIA_DECODE_SINGLE = 6
ZES_ENGINE_GROUP_MEDIA_ENCODE_SINGLE = 7
ZES_ENGINE_GROUP_COPY_SINGLE = 8
ZES_ENGINE_GROUP_MEDIA_ENHANCEMENT_SINGLE = 9
ZES_ENGINE_GROUP_3D_SINGLE = 10
ZES_ENGINE_GROUP_3D_RENDER_COMPUTE_ALL = 11
ZES_ENGINE_GROUP_RENDER_ALL = 12
ZES_ENGINE_GROUP_3D_ALL = 13
ZES_ENGINE_GROUP_MEDIA_CODEC_SINGLE = 14
ZES_ENGINE_GROUP_FORCE_UINT32 = 0x7FFFFFFF

zes_ras_error_type_t = c_int32
ZES_RAS_ERROR_TYPE_CORRECTABLE = 0
ZES_RAS_ERROR_TYPE_UNCORRECTABLE = 1
ZES_RAS_ERROR_TYPE_FORCE_UINT32 = 0x7FFFFFFF

zes_ras_error_category_exp_t = c_int32
ZES_RAS_ERROR_CATEGORY_EXP_RESET = 0
ZES_RAS_ERROR_CATEGORY_EXP_PROGRAMMING_ERRORS = 1
ZES_RAS_ERROR_CATEGORY_EXP_DRIVER_ERRORS = 2
ZES_RAS_ERROR_CATEGORY_EXP_COMPUTE_ERRORS = 3
ZES_RAS_ERROR_CATEGORY_EXP_NON_COMPUTE_ERRORS = 4
ZES_RAS_ERROR_CATEGORY_EXP_CACHE_ERRORS = 5
ZES_RAS_ERROR_CATEGORY_EXP_DISPLAY_ERRORS = 6
ZES_RAS_ERROR_CATEGORY_EXP_MEMORY_ERRORS = 7
ZES_RAS_ERROR_CATEGORY_EXP_SCALE_ERRORS = 8
ZES_RAS_ERROR_CATEGORY_EXP_L3FABRIC_ERRORS = 9
ZES_RAS_ERROR_CATEGORY_EXP_PCIE_ERRORS = 10
ZES_RAS_ERROR_CATEGORY_EXP_FABRIC_ERRORS = 11
ZES_RAS_ERROR_CATEGORY_EXP_SOC_INTERNAL_ERRORS = 12
ZES_RAS_ERROR_CATEGORY_EXP_FORCE_UINT32 = 0x7FFFFFFF

zes_standby_type_t = c_int32
ZES_STANDBY_TYPE_GLOBAL = 0
ZES_STANDBY_TYPE_FORCE_UINT32 = 0x7FFFFFFF

zes_standby_promo_mode_t = c_int32
ZES_STANDBY_PROMO_MODE_DEFAULT = 0
ZES_STANDBY_PROMO_MODE_NEVER = 1
ZES_STANDBY_PROMO_MODE_FORCE_UINT32 = 0x7FFFFFFF

ZES_INFO_LOGS_EXT_NAME = "ZES_extension_info_logs"
ZES_INFO_LOGS_EXT_VERSION_1_0 = ZES_MAKE_VERSION(1, 0)
ZES_INFO_LOGS_EXT_VERSION_1_1 = ZES_MAKE_VERSION(1, 1)
ZES_INFO_LOGS_EXT_VERSION_CURRENT = ZES_MAKE_VERSION(1, 1)

zes_info_log_type_ext_t = c_int32
ZES_INFO_LOG_TYPE_EXT_DEVICE = 0
ZES_INFO_LOG_TYPE_EXT_FORCE_UINT32 = 0x7FFFFFFF

zes_info_log_format_ext_t = c_int32
ZES_INFO_LOG_FORMAT_EXT_CPER = 0
ZES_INFO_LOG_FORMAT_EXT_FORCE_UINT32 = 0x7FFFFFFF

zes_info_log_record_type_ext_t = c_int32
ZES_INFO_LOG_RECORD_TYPE_EXT_UNKNOWN = 0
ZES_INFO_LOG_RECORD_TYPE_EXT_INFORMATIONAL = 1
ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_CORRECTED = 2
ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_RECOVERABLE = 3
ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_FATAL = 4
ZES_INFO_LOG_RECORD_TYPE_EXT_FORCE_UINT32 = 0x7FFFFFFF

zes_info_log_field_type_ext_t = c_int32
ZES_INFO_LOG_FIELD_TYPE_EXT_UINT32 = 0
ZES_INFO_LOG_FIELD_TYPE_EXT_INT64 = 1
ZES_INFO_LOG_FIELD_TYPE_EXT_DOUBLE = 2
ZES_INFO_LOG_FIELD_TYPE_EXT_STRING = 3
ZES_INFO_LOG_FIELD_TYPE_EXT_RAW_BYTES = 4
ZES_INFO_LOG_FIELD_TYPE_EXT_FORCE_UINT32 = 0x7FFFFFFF

ze_result_t = c_int32
ZE_RESULT_SUCCESS = 0
ZE_RESULT_NOT_READY = 1
ZE_RESULT_ERROR_DEVICE_LOST = 0x70000001
ZE_RESULT_ERROR_OUT_OF_HOST_MEMORY = 0x70000002
ZE_RESULT_ERROR_OUT_OF_DEVICE_MEMORY = 0x70000003
ZE_RESULT_ERROR_MODULE_BUILD_FAILURE = 0x70000004
ZE_RESULT_ERROR_MODULE_LINK_FAILURE = 0x70000005
ZE_RESULT_ERROR_DEVICE_REQUIRES_RESET = 0x70000006
ZE_RESULT_ERROR_DEVICE_IN_LOW_POWER_STATE = 0x70000007
ZE_RESULT_EXP_ERROR_DEVICE_IS_NOT_VERTEX = 0x7FF00001
ZE_RESULT_EXP_ERROR_VERTEX_IS_NOT_DEVICE = 0x7FF00002
ZE_RESULT_EXP_ERROR_REMOTE_DEVICE = 0x7FF00003
ZE_RESULT_EXP_ERROR_OPERANDS_INCOMPATIBLE = 0x7FF00004
ZE_RESULT_EXP_RTAS_BUILD_RETRY = 0x7FF00005
ZE_RESULT_EXP_RTAS_BUILD_DEFERRED = 0x7FF00006
ZE_RESULT_ERROR_INSUFFICIENT_PERMISSIONS = 0x70010000
ZE_RESULT_ERROR_NOT_AVAILABLE = 0x70010001
ZE_RESULT_ERROR_DEPENDENCY_UNAVAILABLE = 0x70020000
ZE_RESULT_WARNING_DROPPED_DATA = 0x70020001
ZE_RESULT_ERROR_UNINITIALIZED = 0x78000001
ZE_RESULT_ERROR_UNSUPPORTED_VERSION = 0x78000002
ZE_RESULT_ERROR_UNSUPPORTED_FEATURE = 0x78000003
ZE_RESULT_ERROR_INVALID_ARGUMENT = 0x78000004
ZE_RESULT_ERROR_INVALID_NULL_HANDLE = 0x78000005
ZE_RESULT_ERROR_HANDLE_OBJECT_IN_USE = 0x78000006
ZE_RESULT_ERROR_INVALID_NULL_POINTER = 0x78000007
ZE_RESULT_ERROR_INVALID_SIZE = 0x78000008
ZE_RESULT_ERROR_UNSUPPORTED_SIZE = 0x78000009
ZE_RESULT_ERROR_UNSUPPORTED_ALIGNMENT = 0x7800000A
ZE_RESULT_ERROR_INVALID_SYNCHRONIZATION_OBJECT = 0x7800000B
ZE_RESULT_ERROR_INVALID_ENUMERATION = 0x7800000C
ZE_RESULT_ERROR_UNSUPPORTED_ENUMERATION = 0x7800000D
ZE_RESULT_ERROR_UNSUPPORTED_IMAGE_FORMAT = 0x7800000E
ZE_RESULT_ERROR_INVALID_NATIVE_BINARY = 0x7800000F
ZE_RESULT_ERROR_INVALID_GLOBAL_NAME = 0x78000010
ZE_RESULT_ERROR_INVALID_KERNEL_NAME = 0x78000011
ZE_RESULT_ERROR_INVALID_FUNCTION_NAME = 0x78000012
ZE_RESULT_ERROR_INVALID_GROUP_SIZE_DIMENSION = 0x78000013
ZE_RESULT_ERROR_INVALID_GLOBAL_WIDTH_DIMENSION = 0x78000014
ZE_RESULT_ERROR_INVALID_KERNEL_ARGUMENT_INDEX = 0x78000015
ZE_RESULT_ERROR_INVALID_KERNEL_ARGUMENT_SIZE = 0x78000016
ZE_RESULT_ERROR_INVALID_KERNEL_ATTRIBUTE_VALUE = 0x78000017
ZE_RESULT_ERROR_INVALID_MODULE_UNLINKED = 0x78000018
ZE_RESULT_ERROR_INVALID_COMMAND_LIST_TYPE = 0x78000019
ZE_RESULT_ERROR_OVERLAPPING_REGIONS = 0x7800001A
ZE_RESULT_WARNING_ACTION_REQUIRED = 0x7800001B
ZE_RESULT_ERROR_INVALID_KERNEL_HANDLE = 0x7800001C
ZE_RESULT_EXT_RTAS_BUILD_RETRY = 0x7800001D
ZE_RESULT_EXT_RTAS_BUILD_DEFERRED = 0x7800001E
ZE_RESULT_EXT_ERROR_OPERANDS_INCOMPATIBLE = 0x7800001F
ZE_RESULT_ERROR_SURVIVABILITY_MODE_DETECTED = 0x78000020
ZE_RESULT_ERROR_UNKNOWN = 0x7FFFFFFE
ZE_RESULT_FORCE_UINT32 = 0x7FFFFFFF

## Constants (subset) ##
ZE_MAX_DEVICE_UUID_SIZE = 16
ZES_STRING_PROPERTY_SIZE = 64  # from zes_api.h
ZE_MAX_DEVICE_NAME = 256  # from ze_api.h
ZES_MAX_UUID_SIZE = 16  # from zes_api.h (uuid size for zes_uuid_t)
ZES_MAX_EXTENSION_NAME = 256
ZES_INFO_LOG_FIELD_DESC_SIZE = 256

# Structure type enum values
ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES = 0x1
ZES_STRUCTURE_TYPE_PCI_PROPERTIES = 0x2
ZES_STRUCTURE_TYPE_POWER_PROPERTIES = 0xD
ZES_STRUCTURE_TYPE_PCI_STATE = 0x17
ZES_STRUCTURE_TYPE_DEVICE_ECC_DESC = 0x25
ZES_STRUCTURE_TYPE_DEVICE_ECC_PROPERTIES = 0x26
ZES_STRUCTURE_TYPE_POWER_LIMIT_EXT_DESC = 0x27
ZES_STRUCTURE_TYPE_POWER_EXT_PROPERTIES = 0x28
ZES_STRUCTURE_TYPE_PROCESS_STATE = 0x16
ZES_STRUCTURE_TYPE_DEVICE_STATE = 0x15
ZES_STRUCTURE_TYPE_RESET_PROPERTIES = 0x2C
ZES_STRUCTURE_TYPE_DEVICE_EXT_PROPERTIES = 0x2D  # from zes_structure_type_t
ZES_STRUCTURE_TYPE_SUBDEVICE_EXP_PROPERTIES = (
    0x00020004  # Experimental subdevice properties
)
ZES_STRUCTURE_TYPE_MEM_PROPERTIES = 0xB
ZES_STRUCTURE_TYPE_MEM_STATE = 0x1E
ZES_STRUCTURE_TYPE_FREQ_PROPERTIES = 0x9
ZES_STRUCTURE_TYPE_FREQ_STATE = 0x1B
ZES_STRUCTURE_TYPE_TEMP_PROPERTIES = 0x14
ZES_STRUCTURE_TYPE_TEMP_CONFIG = 0x23
ZES_STRUCTURE_TYPE_ENGINE_PROPERTIES = 0x5
ZES_STRUCTURE_TYPE_RAS_PROPERTIES = 0xF
ZES_STRUCTURE_TYPE_RAS_STATE_EXP2 = 0x00020015
ZES_STRUCTURE_TYPE_RAS_CONFIG_EXP = 0x00020016
ZES_STRUCTURE_TYPE_STANDBY_PROPERTIES = 0x13
ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP2 = 0x00020009
ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP2 = 0x00020010
ZES_STRUCTURE_TYPE_VF_EXP2_CAPABILITIES = 0x00020011
ZES_STRUCTURE_TYPE_INFO_LOG_EXT_PROPERTIES = 0x00020020
ZES_STRUCTURE_TYPE_INFO_LOG_INSTANCE_EXT_DESC = 0x00020021
ZES_STRUCTURE_TYPE_INFO_LOG_METADATA_EXT = 0x00020022
ZES_STRUCTURE_TYPE_INFO_LOG_READ_STATUS_EXT = 0x00020023
ZES_STRUCTURE_TYPE_DRIVER_PROPERTIES = 0x2F
ZES_STRUCTURE_TYPE_FIRMWARE_PROPERTIES = 0x8
ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES = 0x00020024
ZES_STRUCTURE_TYPE_DRIVER_PCI_DEVICE_PROPERTIES = 0x00020025
ZES_STRUCTURE_TYPE_DEVICE_INDEX_EXT_PROPERTIES = 0x00020026
ZES_STRUCTURE_TYPE_DEVICE_GPU_TOPOLOGY_EXT_PROPERTIES = 0x00020027
ZES_STRUCTURE_TYPE_INFO_LOG_DECODABLE_FIELD_INFO_EXT = 0x00020029


## Core ze_device UUID struct ##
class ze_device_uuid_t(_PrintableStructure):
    _fields_ = [("id", c_ubyte * ZE_MAX_DEVICE_UUID_SIZE)]


## Core ze_device_properties_t ##
class ze_device_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("type", ze_device_type_t),
        ("vendorId", c_uint32),
        ("deviceId", c_uint32),
        ("flags", ze_device_property_flags_t),
        ("subdeviceId", c_uint32),
        ("coreClockRate", c_uint32),
        ("maxMemAllocSize", c_uint64),
        ("maxHardwareContexts", c_uint32),
        ("maxCommandQueuePriority", c_uint32),
        ("numThreadsPerEU", c_uint32),
        ("physicalEUSimdWidth", c_uint32),
        ("numEUsPerSubslice", c_uint32),
        ("numSubslicesPerSlice", c_uint32),
        ("numSlices", c_uint32),
        ("timerResolution", c_uint64),
        ("timestampValidBits", c_uint32),
        ("kernelTimestampValidBits", c_uint32),
        ("uuid", ze_device_uuid_t),
        ("name", c_char * ZE_MAX_DEVICE_NAME),
    ]


## Sysman zes_device_properties_t ##
class zes_device_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("core", ze_device_properties_t),
        ("numSubdevices", c_uint32),
        ("serialNumber", c_char * ZES_STRING_PROPERTY_SIZE),
        ("boardNumber", c_char * ZES_STRING_PROPERTY_SIZE),
        ("brandName", c_char * ZES_STRING_PROPERTY_SIZE),
        ("modelName", c_char * ZES_STRING_PROPERTY_SIZE),
        ("vendorName", c_char * ZES_STRING_PROPERTY_SIZE),
        ("driverVersion", c_char * ZES_STRING_PROPERTY_SIZE),
    ]


class zes_device_state_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("reset", zes_reset_reason_flags_t),
        ("repaired", zes_repair_status_t),
    ]


class zes_reset_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("force", ze_bool_t),
        ("resetType", zes_reset_type_t),
    ]


## Sysman zes_process_state_t ##
class zes_process_state_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("processId", c_uint32),
        ("memSize", c_uint64),
        ("sharedSize", c_uint64),
        ("engines", zes_engine_type_flags_t),
    ]
    _fmt_ = {"memSize": "%d bytes", "sharedSize": "%d bytes"}


## PCI structures ##
class zes_pci_address_t(_PrintableStructure):
    _fields_ = [
        ("domain", c_uint32),
        ("bus", c_uint32),
        ("device", c_uint32),
        ("function", c_uint32),
    ]


class zes_pci_speed_t(_PrintableStructure):
    _fields_ = [
        ("gen", c_int32),
        ("width", c_int32),
        ("maxBandwidth", c_int64),
    ]
    _fmt_ = {"maxBandwidth": "%d"}


class zes_pci_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("address", zes_pci_address_t),
        ("maxSpeed", zes_pci_speed_t),
        ("haveBandwidthCounters", ze_bool_t),
        ("havePacketCounters", ze_bool_t),
        ("haveReplayCounters", ze_bool_t),
    ]


zes_pci_link_status_t = c_int32
ZES_PCI_LINK_STATUS_UNKNOWN = 0
ZES_PCI_LINK_STATUS_GOOD = 1
ZES_PCI_LINK_STATUS_QUALITY_ISSUES = 2
ZES_PCI_LINK_STATUS_STABILITY_ISSUES = 3
ZES_PCI_LINK_STATUS_FORCE_UINT32 = 0x7FFFFFFF

zes_pci_link_qual_issue_flags_t = c_uint32
ZES_PCI_LINK_QUAL_ISSUE_FLAG_REPLAYS = 1 << 0
ZES_PCI_LINK_QUAL_ISSUE_FLAG_SPEED = 1 << 1
ZES_PCI_LINK_QUAL_ISSUE_FLAG_FORCE_UINT32 = 0x7FFFFFFF

zes_pci_link_stab_issue_flags_t = c_uint32
ZES_PCI_LINK_STAB_ISSUE_FLAG_RETRAINING = 1 << 0
ZES_PCI_LINK_STAB_ISSUE_FLAG_FORCE_UINT32 = 0x7FFFFFFF


class zes_pci_state_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("status", zes_pci_link_status_t),
        ("qualityIssues", zes_pci_link_qual_issue_flags_t),
        ("stabilityIssues", zes_pci_link_stab_issue_flags_t),
        ("speed", zes_pci_speed_t),
    ]
    _fmt_ = {"qualityIssues": "0x%08X", "stabilityIssues": "0x%08X"}


class zes_pci_stats_t(_PrintableStructure):
    _fields_ = [
        ("timestamp", c_uint64),
        ("replayCounter", c_uint64),
        ("packetCounter", c_uint64),
        ("rxCounter", c_uint64),
        ("txCounter", c_uint64),
        ("speed", zes_pci_speed_t),
    ]
    _fmt_ = {
        "timestamp": "%d",
        "replayCounter": "%d",
        "packetCounter": "%d",
        "rxCounter": "%d",
        "txCounter": "%d",
    }


zes_pci_link_speed_flags_t = c_uint32
ZES_PCI_LINK_SPEED_FLAG_GEN1 = 1 << 0
ZES_PCI_LINK_SPEED_FLAG_GEN2 = 1 << 1
ZES_PCI_LINK_SPEED_FLAG_GEN3 = 1 << 2
ZES_PCI_LINK_SPEED_FLAG_GEN4 = 1 << 3
ZES_PCI_LINK_SPEED_FLAG_GEN5 = 1 << 4
ZES_PCI_LINK_SPEED_FLAG_GEN6 = 1 << 5
ZES_PCI_LINK_SPEED_FLAG_GEN7 = 1 << 6
ZES_PCI_LINK_SPEED_FLAG_FORCE_UINT32 = 0x7FFFFFFF


class zes_pci_config_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES
        ("pNext", c_void_p),
        ("vendorId", c_uint16),
        ("deviceId", c_uint16),
        ("subsystemVendorId", c_uint16),
        ("subsystemDeviceId", c_uint16),
        ("pcieCapabilityVersion", c_uint32),
        ("supportedLinkSpeeds", zes_pci_link_speed_flags_t),
        ("revision", c_ubyte),
    ]
    _fmt_ = {
        "vendorId": "0x%04X",
        "deviceId": "0x%04X",
        "subsystemVendorId": "0x%04X",
        "subsystemDeviceId": "0x%04X",
        "supportedLinkSpeeds": "0x%08X",
        "revision": "0x%02X",
    }


class zes_driver_pci_device_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_DRIVER_PCI_DEVICE_PROPERTIES
        ("pNext", c_void_p),  # must be None; no extensions are supported
        ("address", zes_pci_address_t),
        ("maxSpeed", zes_pci_speed_t),
        ("configProperties", zes_pci_config_properties_t),
        ("status", zes_pci_link_status_t),
    ]


## ECC enums and structures ##
zes_device_ecc_state_t = c_int32
ZES_DEVICE_ECC_STATE_UNAVAILABLE = 0
ZES_DEVICE_ECC_STATE_ENABLED = 1
ZES_DEVICE_ECC_STATE_DISABLED = 2
ZES_DEVICE_ECC_STATE_FORCE_UINT32 = 0x7FFFFFFF

zes_device_action_t = c_int32
ZES_DEVICE_ACTION_NONE = 0
ZES_DEVICE_ACTION_WARM_CARD_RESET = 1
ZES_DEVICE_ACTION_COLD_CARD_RESET = 2
ZES_DEVICE_ACTION_COLD_SYSTEM_REBOOT = 3
ZES_DEVICE_ACTION_FORCE_UINT32 = 0x7FFFFFFF


class zes_device_ecc_desc_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("state", zes_device_ecc_state_t),
    ]


class zes_device_ecc_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("currentState", zes_device_ecc_state_t),
        ("pendingState", zes_device_ecc_state_t),
        ("pendingAction", zes_device_action_t),
    ]


## Sysman zes_uuid_t ##
class zes_uuid_t(_PrintableStructure):
    _fields_ = [("id", c_ubyte * ZES_MAX_UUID_SIZE)]


class zes_driver_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("uuid", zes_uuid_t),
        ("driverVersion", c_uint32),
    ]


class zes_driver_extension_properties_t(_PrintableStructure):
    _fields_ = [
        ("name", c_char * ZES_MAX_EXTENSION_NAME),
        ("version", c_uint32),
    ]


## Sysman zes_device_ext_properties_t (extension) ##
class zes_device_ext_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_DEVICE_EXT_PROPERTIES
        ("pNext", c_void_p),  # optional chain
        ("uuid", zes_uuid_t),  # same as core/sysman device UUID
        ("type", zes_device_type_t),  # zes_device_type_t (enum)
        ("flags", zes_device_property_flags_t),  # zes_device_property_flags_t
    ]


## Sysman zes_subdevice_exp_properties_t (experimental extension) ##
class zes_subdevice_exp_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_SUBDEVICE_EXP_PROPERTIES
        ("pNext", c_void_p),  # optional chain
        ("subdeviceId", c_uint32),  # Sub-device ID
        ("uuid", zes_uuid_t),  # Sub-device UUID
    ]


## Sysman zes_device_index_ext_properties_t (extension) ##
ZES_DEVICE_INDEX_EXT_NAME = "ZES_extension_device_index"
ZES_DEVICE_INDEX_EXT_VERSION_1_0 = ZES_MAKE_VERSION(1, 0)
ZES_DEVICE_INDEX_EXT_VERSION_CURRENT = ZES_MAKE_VERSION(1, 0)


class zes_device_index_ext_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_DEVICE_INDEX_EXT_PROPERTIES
        ("pNext", c_void_p),  # optional chain
        ("deviceIndex", c_uint32),  # integer identifier for the Sysman device handle
    ]


## Sysman zes_device_gpu_topology_ext_properties_t (extension) ##
ZES_DEVICE_GPU_TOPOLOGY_EXT_NAME = "ZES_extension_device_gpu_topology"
ZES_DEVICE_GPU_TOPOLOGY_EXT_VERSION_1_0 = ZES_MAKE_VERSION(1, 0)
ZES_DEVICE_GPU_TOPOLOGY_EXT_VERSION_CURRENT = ZES_MAKE_VERSION(1, 0)


class zes_device_gpu_topology_ext_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_DEVICE_GPU_TOPOLOGY_EXT_PROPERTIES
        ("pNext", c_void_p),  # optional chain
        ("numSlices", c_uint32),
        ("numXeCores", c_uint32),
        ("numVectorEngines", c_uint32),
        ("numMatrixEngines", c_uint32),
        ("numThreads", c_uint32),
        ("generationName", c_char * ZES_STRING_PROPERTY_SIZE),
    ]


ZES_INTEL_MEMORY_PAGE_OFFLINE_EXP_NAME = "ZES_intel_memory_page_offline"
ZES_INTEL_MEMORY_PAGE_OFFLINE_EXP_VERSION_1_0 = ZES_MAKE_VERSION(1, 0)
ZES_INTEL_MEMORY_PAGE_OFFLINE_EXP_VERSION_1_1 = ZES_MAKE_VERSION(1, 1)
ZES_INTEL_MEMORY_PAGE_OFFLINE_EXP_VERSION_CURRENT = ZES_MAKE_VERSION(1, 1)

ZES_INTEL_MEM_PAGE_OFFLINE_PROPERTIES_EXP_VERSION_1_0 = ZES_MAKE_VERSION(1, 0)
ZES_INTEL_MEM_PAGE_OFFLINE_PROPERTIES_EXP_VERSION_1_1 = ZES_MAKE_VERSION(1, 1)
ZES_INTEL_MEM_PAGE_OFFLINE_PROPERTIES_EXP_VERSION_CURRENT = ZES_MAKE_VERSION(1, 1)

ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP = 0x00040007
ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP = 0x00040008
ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP2 = 0x00040021
ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP2 = 0x00040022

zes_intel_mem_page_status_exp_t = c_int32
ZES_INTEL_MEM_PAGE_STATUS_EXP_UNKNOWN = 0
ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE = 1
ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE = 2
ZES_INTEL_MEM_PAGE_STATUS_EXP_ERROR_OFFLINE = 3
ZES_INTEL_MEM_PAGE_STATUS_EXP_FORCE_UINT32 = 0x7FFFFFFF

zes_intel_mem_page_offline_cause_exp_t = c_int32
ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_UNKNOWN = 0
ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_SINGLE_BIT_ECC_ERROR = 1
ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_DOUBLE_BIT_ECC_ERROR = 2
ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_FORCE_UINT32 = 0x7FFFFFFF


class zes_intel_mem_page_info_exp_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("pageAddress", c_uint64),
        ("pageSize", c_uint32),
    ]
    _fmt_ = {"pageAddress": "0x%x", "pageSize": "%d bytes"}


class zes_intel_mem_page_info_exp2_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("pageAddress", c_uint64),
        ("pageSize", c_uint64),
        ("pageStatus", zes_intel_mem_page_status_exp_t),
        ("pageOfflineCause", zes_intel_mem_page_offline_cause_exp_t),
    ]
    _fmt_ = {"pageAddress": "0x%x", "pageSize": "%d bytes"}


class zes_intel_mem_page_offline_properties_exp_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("maxOfflinePages", c_uint32),
    ]


class zes_intel_mem_page_offline_properties_exp2_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("maxOfflinePages", c_uint64),
    ]


## Memory structures ##
class zes_mem_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_MEM_PROPERTIES
        ("pNext", c_void_p),  # optional chain
        ("type", zes_mem_type_t),  # memory type
        ("onSubdevice", ze_bool_t),  # is on subdevice
        ("subdeviceId", c_uint32),  # subdevice ID
        ("location", zes_mem_loc_t),  # memory location
        ("physicalSize", c_uint64),  # physical memory size in bytes
        ("busWidth", c_int32),  # memory bus width (-1 if unknown)
        ("numChannels", c_int32),  # number of memory channels (-1 if unknown)
    ]
    _fmt_ = {
        "physicalSize": "%d bytes",
        "busWidth": "%d bits",
        "numChannels": "%d channels",
    }


class zes_mem_state_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_MEM_STATE
        ("pNext", c_void_p),  # optional chain (const void*)
        ("health", zes_mem_health_t),  # memory health status
        ("free", c_uint64),  # free memory in bytes
        ("size", c_uint64),  # total allocatable memory in bytes
    ]
    _fmt_ = {"free": "%d bytes", "size": "%d bytes"}


class zes_mem_bandwidth_t(_PrintableStructure):
    _fields_ = [
        ("readCounter", c_uint64),  # total bytes read from memory
        ("writeCounter", c_uint64),  # total bytes written to memory
        ("maxBandwidth", c_uint64),  # current maximum bandwidth in bytes/sec
        ("timestamp", c_uint64),  # timestamp in microseconds
    ]
    _fmt_ = {
        "readCounter": "%d bytes",
        "writeCounter": "%d bytes",
        "maxBandwidth": "%d bytes/sec",
    }


## Power structures ##
class zes_power_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("onSubdevice", ze_bool_t),
        ("subdeviceId", c_uint32),
        ("canControl", ze_bool_t),
        ("isEnergyThresholdSupported", ze_bool_t),
        ("defaultLimit", c_int32),
        ("minLimit", c_int32),
        ("maxLimit", c_int32),
    ]


class zes_power_limit_ext_desc_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("level", zes_power_level_t),
        ("source", zes_power_source_t),
        ("limitUnit", zes_limit_unit_t),
        ("enabledStateLocked", ze_bool_t),
        ("enabled", ze_bool_t),
        ("intervalValueLocked", ze_bool_t),
        ("interval", c_int32),
        ("limitValueLocked", ze_bool_t),
        ("limit", c_int32),
    ]


class zes_power_ext_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("domain", zes_power_domain_t),
        ("defaultLimit", POINTER(zes_power_limit_ext_desc_t)),
    ]


class zes_power_energy_counter_t(_PrintableStructure):
    _fields_ = [
        ("energy", c_uint64),  # monotonic energy counter in microjoules
        ("timestamp", c_uint64),  # microsecond timestamp when energy was captured
    ]
    _fmt_ = {"energy": "%d", "timestamp": "%d microseconds"}


class zes_energy_threshold_t(_PrintableStructure):
    _fields_ = [
        ("enable", ze_bool_t),
        ("threshold", c_double),
        ("processId", c_uint32),
    ]
    _fmt_ = {"threshold": "%.3f J"}


## Frequency structures ##
class zes_freq_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("type", zes_freq_domain_t),
        ("onSubdevice", ze_bool_t),
        ("subdeviceId", c_uint32),
        ("canControl", ze_bool_t),
        ("isThrottleEventSupported", ze_bool_t),
        ("min", c_double),
        ("max", c_double),
    ]
    _fmt_ = {"min": "%.1f MHz", "max": "%.1f MHz"}


class zes_freq_range_t(_PrintableStructure):
    _fields_ = [
        ("min", c_double),
        ("max", c_double),
    ]
    _fmt_ = {"min": "%.1f MHz", "max": "%.1f MHz"}


class zes_freq_state_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_FREQ_STATE
        ("pNext", c_void_p),
        ("currentVoltage", c_double),  # current voltage in Volts
        ("request", c_double),  # current frequency request in MHz
        ("tdp", c_double),  # max frequency under current TDP in MHz
        ("efficient", c_double),  # efficient minimum frequency in MHz
        ("actual", c_double),  # resolved frequency in MHz
        ("throttleReasons", zes_freq_throttle_reason_flags_t),  # throttle reasons
    ]
    _fmt_ = {
        "currentVoltage": "%.3f V",
        "request": "%.1f MHz",
        "tdp": "%.1f MHz",
        "efficient": "%.1f MHz",
        "actual": "%.1f MHz",
        "throttleReasons": "0x%08X",
    }


class zes_freq_throttle_time_t(_PrintableStructure):
    _fields_ = [
        ("throttleTime", c_uint64),
        ("timestamp", c_uint64),
    ]
    _fmt_ = {"throttleTime": "%d", "timestamp": "%d microseconds"}


## Temperature structures ##
class zes_temp_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_TEMP_PROPERTIES
        ("pNext", c_void_p),
        ("type", zes_temp_sensors_t),  # temperature sensor type
        ("onSubdevice", ze_bool_t),  # is on subdevice
        ("subdeviceId", c_uint32),  # subdevice ID
        ("maxTemperature", c_double),  # maximum temperature in degrees Celsius
        ("isCriticalTempSupported", ze_bool_t),  # is critical temperature supported
        ("isThreshold1Supported", ze_bool_t),  # is threshold 1 supported
        ("isThreshold2Supported", ze_bool_t),  # is threshold 2 supported
    ]
    _fmt_ = {"maxTemperature": "%.1f °C"}


class zes_temp_threshold_t(_PrintableStructure):
    _fields_ = [
        ("enableLowToHigh", ze_bool_t),
        ("enableHighToLow", ze_bool_t),
        ("threshold", c_double),
    ]
    _fmt_ = {"threshold": "%.1f °C"}


class zes_temp_config_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_TEMP_CONFIG
        ("pNext", c_void_p),
        ("enableCritical", ze_bool_t),  # enable critical temperature event
        ("threshold1", zes_temp_threshold_t),
        ("threshold2", zes_temp_threshold_t),
    ]


## Engine structures ##


class zes_engine_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),  # ZES_STRUCTURE_TYPE_ENGINE_PROPERTIES
        ("pNext", c_void_p),
        ("type", zes_engine_group_t),  # engine type
        ("onSubdevice", ze_bool_t),  # is on subdevice
        ("subdeviceId", c_uint32),  # subdevice ID
    ]
    _fmt_ = {"type": "0x%08X"}


class zes_engine_stats_t(_PrintableStructure):
    _fields_ = [
        ("activeTime", c_uint64),  # active time
        ("timestamp", c_uint64),  # timestamp
    ]
    _fmt_ = {"activeTime": "%d", "timestamp": "%d"}


class zes_ras_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("type", zes_ras_error_type_t),
        ("onSubdevice", ze_bool_t),
        ("subdeviceId", c_uint32),
    ]


class zes_ras_state_exp2_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("errorCounter", c_uint64),
    ]
    _fmt_ = {"errorCounter": "%d"}


class zes_ras_config_exp_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("category", zes_ras_error_category_exp_t),
        ("threshold", c_uint64),
    ]
    _fmt_ = {"threshold": "%d"}


class zes_standby_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("type", zes_standby_type_t),
        ("onSubdevice", ze_bool_t),
        ("subdeviceId", c_uint32),
    ]


class zes_vf_exp2_capabilities_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("address", zes_pci_address_t),
        ("vfDeviceMemSize", c_uint64),
        ("vfID", c_uint32),
    ]
    _fmt_ = {"vfDeviceMemSize": "%d bytes"}


class zes_vf_util_mem_exp2_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("vfMemLocation", zes_mem_loc_t),
        ("vfMemUtilized", c_uint64),
    ]
    _fmt_ = {"vfMemUtilized": "%d bytes"}


class zes_vf_util_engine_exp2_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("vfEngineType", zes_engine_group_t),
        ("activeCounterValue", c_uint64),
        ("samplingCounterValue", c_uint64),
    ]
    _fmt_ = {"activeCounterValue": "%d", "samplingCounterValue": "%d"}


class zes_info_log_ext_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("infoLogType", zes_info_log_type_ext_t),
        ("infoLogFormat", zes_info_log_format_ext_t),
        ("isNamedInstanceSupported", ze_bool_t),
        ("isPeekDataSupported", ze_bool_t),
    ]


class zes_info_log_instance_ext_desc_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("pBufferSizeInKb", POINTER(c_uint32)),
    ]


class zes_info_log_metadata_ext_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("address", zes_pci_address_t),
        ("uuid", zes_uuid_t),
        ("timestamp", c_uint64),
        ("lengthOfData", c_uint32),
        ("offset", c_uint32),
        ("recordType", zes_info_log_record_type_ext_t),
    ]
    _fmt_ = {"timestamp": "%d ns", "lengthOfData": "%d bytes"}


class zes_info_log_read_status_ext_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("droppedRecordCount", c_int64),
        ("consumedDataSize", c_uint64),
        ("hasDataToRead", ze_bool_t),
    ]
    _fmt_ = {"consumedDataSize": "%d bytes"}


class zes_info_log_decodable_field_info_ext_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("desc", c_char * ZES_INFO_LOG_FIELD_DESC_SIZE),
        ("name", c_char * ZES_STRING_PROPERTY_SIZE),
        ("fieldId", c_uint32),
        ("type", zes_info_log_field_type_ext_t),
        ("requiredBytes", c_size_t),
        ("elementCount", c_size_t),
        ("versionString", c_char * ZES_STRING_PROPERTY_SIZE),
    ]
    _fmt_ = {"requiredBytes": "%d bytes"}


class zes_firmware_properties_t(_PrintableStructure):
    _fields_ = [
        ("stype", c_int32),
        ("pNext", c_void_p),
        ("onSubdevice", ze_bool_t),
        ("subdeviceId", c_uint32),
        ("canControl", ze_bool_t),
        ("name", c_char * ZES_STRING_PROPERTY_SIZE),
        ("version", c_char * ZES_STRING_PROPERTY_SIZE),
    ]


## Function access ##
_getFunctionPointerList: Dict[str, Any] = dict()


def getFunctionPointerList(name):
    if name in _getFunctionPointerList:
        return _getFunctionPointerList[name]

    libLoadLock.acquire()
    try:
        # ensure library was loaded
        if gpuLib is None:
            raise Exception("Library not loaded")
        else:
            _getFunctionPointerList[name] = getattr(gpuLib, name)
            return _getFunctionPointerList[name]
    finally:
        # lock is always freed
        libLoadLock.release()


_getExtensionFunctionPointerList: Dict[str, Any] = dict()


def getExtensionFunctionPointer(name, prototype):
    """Resolves a driver extension function through zesDriverGetExtensionFunctionAddress.

    Parameters:
      name: str - extension function name
      prototype: CFUNCTYPE - prototype the function address is converted to
    Returns:
      (ze_result_t, function or None) - the zesDriverGet result if the drivers could not
      be retrieved, ZE_RESULT_ERROR_UNSUPPORTED_FEATURE if no driver provides the function
    """
    if name in _getExtensionFunctionPointerList:
        return ZE_RESULT_SUCCESS, _getExtensionFunctionPointerList[name]

    driverCount = c_uint32(0)
    retVal = zesDriverGet(byref(driverCount), None)
    if retVal != ZE_RESULT_SUCCESS:
        return retVal, None
    if driverCount.value == 0:
        return ZE_RESULT_ERROR_UNSUPPORTED_FEATURE, None

    drivers = (zes_driver_handle_t * driverCount.value)()
    retVal = zesDriverGet(byref(driverCount), drivers)
    if retVal != ZE_RESULT_SUCCESS:
        return retVal, None

    for i in range(driverCount.value):
        address = c_void_p()
        retVal = zesDriverGetExtensionFunctionAddress(
            drivers[i], name.encode(), byref(address)
        )
        if retVal == ZE_RESULT_SUCCESS and address.value:
            _getExtensionFunctionPointerList[name] = prototype(address.value)
            return ZE_RESULT_SUCCESS, _getExtensionFunctionPointerList[name]

    return ZE_RESULT_ERROR_UNSUPPORTED_FEATURE, None


## function wrappers ##
def zesInit(flags: int):
    funcPtr = getFunctionPointerList("zesInit")
    funcPtr.argtypes = [c_uint32]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(flags)
    return retVal


def zesDriverGet(pCount, phDrivers):
    """Wraps:
    ze_result_t zesDriverGet(uint32_t* pCount, zes_driver_handle_t* phDrivers)
    pCount: POINTER(c_uint32)
    phDrivers: POINTER(zes_driver_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDriverGet")
    funcPtr.argtypes = [POINTER(c_uint32), POINTER(zes_driver_handle_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(pCount, phDrivers)
    return retVal


def zesDeviceGet(hDriver, pCount, phDevices):
    """Wraps:
    ze_result_t zesDeviceGet(zes_driver_handle_t hDriver, uint32_t* pCount, zes_device_handle_t* phDevices)
    hDriver: driver handle (void*)
    pCount: POINTER(c_uint32)
    phDevices: POINTER(zes_device_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceGet")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        POINTER(c_uint32),
        POINTER(zes_device_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDriver, pCount, phDevices)
    return retVal


def zesDeviceGetProperties(hDevice, pProperties):
    """Wraps API:
    ze_result_t zesDeviceGetProperties(zes_device_handle_t hDevice, zes_device_properties_t* pProperties)

    Parameters:
      hDevice: device handle
      pProperties: POINTER(zes_device_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesDeviceGetProperties")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_device_properties_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pProperties)
    return retVal


## PCI management functions ##
def zesDevicePciGetProperties(hDevice, pProperties):
    """Wraps API:
    ze_result_t zesDevicePciGetProperties(zes_device_handle_t hDevice, zes_pci_properties_t* pProperties)

    Parameters:
        hDevice: device handle
        pProperties: POINTER(zes_pci_properties_t) - PCI properties structure to fill
    Returns:
        ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesDevicePciGetProperties")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_pci_properties_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pProperties)
    return retVal


def zesDevicePciGetState(hDevice, pState):
    """Wraps API:
    ze_result_t zesDevicePciGetState(zes_device_handle_t hDevice, zes_pci_state_t* pState)

    Parameters:
        hDevice: device handle
        pState: POINTER(zes_pci_state_t) - PCI state structure to fill
    Returns:
        ze_result_t - return code only, state is filled into pState
    """
    funcPtr = getFunctionPointerList("zesDevicePciGetState")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_pci_state_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pState)
    return retVal


def zesDevicePciGetStats(hDevice, pStats):
    """Wraps API:
    ze_result_t zesDevicePciGetStats(zes_device_handle_t hDevice, zes_pci_stats_t* pStats)

    Parameters:
        hDevice: device handle
        pStats: POINTER(zes_pci_stats_t) - PCI stats structure to fill
    Returns:
        ze_result_t - return code only, stats are filled into pStats
    """
    funcPtr = getFunctionPointerList("zesDevicePciGetStats")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_pci_stats_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pStats)
    return retVal


## ECC management functions ##
def zesDeviceEccAvailable(hDevice, pAvailable):
    """Wraps API:
    ze_result_t zesDeviceEccAvailable(zes_device_handle_t hDevice, ze_bool_t* pAvailable)

    Parameters:
        hDevice: device handle
        pAvailable: POINTER(ze_bool_t) - ECC availability flag to fill
    Returns:
        ze_result_t - return code only, availability is filled into pAvailable
    """
    funcPtr = getFunctionPointerList("zesDeviceEccAvailable")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(ze_bool_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pAvailable)
    return retVal


def zesDeviceEccConfigurable(hDevice, pConfigurable):
    """Wraps API:
    ze_result_t zesDeviceEccConfigurable(zes_device_handle_t hDevice, ze_bool_t* pConfigurable)

    Parameters:
        hDevice: device handle
        pConfigurable: POINTER(ze_bool_t) - ECC configurability flag to fill
    Returns:
        ze_result_t - return code only, configurability is filled into pConfigurable
    """
    funcPtr = getFunctionPointerList("zesDeviceEccConfigurable")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(ze_bool_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pConfigurable)
    return retVal


def zesDeviceGetEccState(hDevice, pState):
    """Wraps API:
    ze_result_t zesDeviceGetEccState(zes_device_handle_t hDevice, zes_device_ecc_properties_t* pState)

    Parameters:
        hDevice: device handle
        pState: POINTER(zes_device_ecc_properties_t) - ECC state structure to fill
    Returns:
        ze_result_t - return code only, ECC state is filled into pState
    """
    funcPtr = getFunctionPointerList("zesDeviceGetEccState")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_device_ecc_properties_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pState)
    return retVal


def zesDeviceSetEccState(hDevice, newState, pState):
    """Wraps API:
    ze_result_t zesDeviceSetEccState(
            zes_device_handle_t hDevice,
            const zes_device_ecc_desc_t* newState,
            zes_device_ecc_properties_t* pState)

    Parameters:
        hDevice: device handle
        newState: POINTER(zes_device_ecc_desc_t) - desired ECC state descriptor
        pState: POINTER(zes_device_ecc_properties_t) - resulting ECC state structure to fill
    Returns:
        ze_result_t - return code only, ECC state is filled into pState
    """
    funcPtr = getFunctionPointerList("zesDeviceSetEccState")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(zes_device_ecc_desc_t),
        POINTER(zes_device_ecc_properties_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, newState, pState)
    return retVal


def zesDeviceGetSubDevicePropertiesExp(hDevice, pCount, pSubdeviceProps):
    """Wraps API:
    ze_result_t zesDeviceGetSubDevicePropertiesExp(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_subdevice_exp_properties_t* pSubdeviceProps)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32) - pointer to count of subdevices
      pSubdeviceProps: POINTER(zes_subdevice_exp_properties_t) or None - array of subdevice properties
    Returns:
      ze_result_t - return code only, subdevice properties are filled into pSubdeviceProps
    """
    funcPtr = getFunctionPointerList("zesDeviceGetSubDevicePropertiesExp")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_subdevice_exp_properties_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, pSubdeviceProps)
    return retVal


def zesIntelDeviceMemoryGetPageOfflineStateExp(
    hDevice, pageStatus, pCount, pPageOfflineInfo
):
    """Wraps API:
    ze_result_t zesIntelDeviceMemoryGetPageOfflineStateExp(
        zes_device_handle_t hDevice,
        zes_intel_mem_page_status_exp_t pageStatus,
        uint32_t* pCount,
        zes_intel_mem_page_info_exp_t* pPageOfflineInfo)

    The function is resolved through zesDriverGetExtensionFunctionAddress.

    Parameters:
      hDevice: device handle
      pageStatus: zes_intel_mem_page_status_exp_t - status of the memory pages to query
      pCount: POINTER(c_uint32) - number of memory pages; 0 makes this a query call
      pPageOfflineInfo: POINTER(zes_intel_mem_page_info_exp_t) or None - array of memory page information
    Returns:
      ze_result_t - return code only, memory page information is filled into pPageOfflineInfo.
      ZE_RESULT_ERROR_UNSUPPORTED_FEATURE if no driver provides the function
    """
    retVal, funcPtr = getExtensionFunctionPointer(
        "zesIntelDeviceMemoryGetPageOfflineStateExp",
        CFUNCTYPE(
            ze_result_t,
            zes_device_handle_t,
            zes_intel_mem_page_status_exp_t,
            POINTER(c_uint32),
            POINTER(zes_intel_mem_page_info_exp_t),
        ),
    )
    if funcPtr is None:
        return retVal

    retVal = funcPtr(hDevice, pageStatus, pCount, pPageOfflineInfo)
    return retVal


def zesIntelDeviceMemoryGetPageOfflineStateExp2(hDevice, pCount, pPageOfflineInfo):
    """Wraps API:
    ze_result_t zesIntelDeviceMemoryGetPageOfflineStateExp2(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_intel_mem_page_info_exp2_t* pPageOfflineInfo)

    The function is resolved through zesDriverGetExtensionFunctionAddress.

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32) - number of memory pages; 0 makes this a query call
      pPageOfflineInfo: POINTER(zes_intel_mem_page_info_exp2_t) or None - array of memory page information
    Returns:
      ze_result_t - return code only, memory page information is filled into pPageOfflineInfo.
      ZE_RESULT_ERROR_UNSUPPORTED_FEATURE if no driver provides the function
    """
    retVal, funcPtr = getExtensionFunctionPointer(
        "zesIntelDeviceMemoryGetPageOfflineStateExp2",
        CFUNCTYPE(
            ze_result_t,
            zes_device_handle_t,
            POINTER(c_uint32),
            POINTER(zes_intel_mem_page_info_exp2_t),
        ),
    )
    if funcPtr is None:
        return retVal

    retVal = funcPtr(hDevice, pCount, pPageOfflineInfo)
    return retVal


def zesDriverGetDeviceByUuidExp(
    hDriver, uuid: "zes_uuid_t", phDevice, onSubdevice, subdeviceId
):
    """Wraps API:
    ze_result_t zesDriverGetDeviceByUuidExp(
        zes_driver_handle_t hDriver,
        zes_uuid_t uuid,
        zes_device_handle_t *phDevice,
        ze_bool_t *onSubdevice,
        uint32_t *subdeviceId)

    Parameters:
      hDriver: driver handle
      uuid: instance of zes_uuid_t passed by value
      phDevice: POINTER(zes_device_handle_t)
      onSubdevice: POINTER(ze_bool_t)
      subdeviceId: POINTER(c_uint32)
    """
    funcPtr = getFunctionPointerList("zesDriverGetDeviceByUuidExp")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        zes_uuid_t,
        POINTER(zes_device_handle_t),
        POINTER(ze_bool_t),
        POINTER(c_uint32),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDriver, uuid, phDevice, onSubdevice, subdeviceId)
    return retVal


def zesDeviceProcessesGetState(hDevice, pCount, pProcesses):
    """Wraps API:
    ze_result_t zesDeviceProcessesGetState(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_process_state_t* pProcesses)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      pProcesses: POINTER(zes_process_state_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceProcessesGetState")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_process_state_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, pProcesses)
    return retVal


def zesDeviceGetState(hDevice, pState):
    """Wraps API:
    ze_result_t zesDeviceGetState(
        zes_device_handle_t hDevice,
        zes_device_state_t* pState)

    Parameters:
      hDevice: device handle
      pState: POINTER(zes_device_state_t) - state structure to fill
    Returns:
      ze_result_t - return code only, state is filled into pState
    """
    funcPtr = getFunctionPointerList("zesDeviceGetState")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_device_state_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDevice, pState)
    return retVal


def zesDeviceResetExt(hDevice, pProperties):
    """Wraps API:
    ze_result_t zesDeviceResetExt(
        zes_device_handle_t hDevice,
        zes_reset_properties_t* pProperties)

    Performs a PCI bus reset of the device and all current device state is lost.

    Parameters:
      hDevice: device handle
      pProperties: POINTER(zes_reset_properties_t) - reset properties to apply
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesDeviceResetExt")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_reset_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDevice, pProperties)
    return retVal


def zesDeviceEventRegister(hDevice, events):
    """Wraps API:
    ze_result_t zesDeviceEventRegister(
        zes_device_handle_t hDevice,
        zes_event_type_flags_t events)

    Parameters:
      hDevice: device handle
      events: zes_event_type_flags_t - events to listen to, 0 to clear
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesDeviceEventRegister")
    funcPtr.argtypes = [zes_device_handle_t, zes_event_type_flags_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDevice, events)
    return retVal


def zesDeviceGetHealthStatusExt(hDevice, pHealth):
    """Wraps API:
    ze_result_t zesDeviceGetHealthStatusExt(
        zes_device_handle_t hDevice,
        zes_device_health_status_ext_t* pHealth)

    Parameters:
      hDevice: device handle
      pHealth: POINTER(zes_device_health_status_ext_t) - current health status to fill
    Returns:
      ze_result_t - return code only, health status is filled into pHealth
    """
    funcPtr = getFunctionPointerList("zesDeviceGetHealthStatusExt")
    funcPtr.argtypes = [zes_device_handle_t, POINTER(zes_device_health_status_ext_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDevice, pHealth)
    return retVal


def zesDeviceSetHealthStatusExt(hDevice, health):
    """Wraps API:
    ze_result_t zesDeviceSetHealthStatusExt(
        zes_device_handle_t hDevice,
        zes_device_health_status_ext_t health)

    The health status is persisted to non-volatile memory.

    Parameters:
      hDevice: device handle
      health: zes_device_health_status_ext_t - new health status
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesDeviceSetHealthStatusExt")
    funcPtr.argtypes = [zes_device_handle_t, zes_device_health_status_ext_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDevice, health)
    return retVal


def zesDeviceEnumFirmwares(hDevice, pCount, phFirmware):
    """Wraps API:
    ze_result_t zesDeviceEnumFirmwares(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_firmware_handle_t* phFirmware)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phFirmware: POINTER(zes_firmware_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumFirmwares")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_firmware_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phFirmware)
    return retVal


def zesFirmwareGetProperties(hFirmware, pProperties):
    """Wraps API:
    ze_result_t zesFirmwareGetProperties(
        zes_firmware_handle_t hFirmware,
        zes_firmware_properties_t* pProperties)

    Parameters:
      hFirmware: firmware handle
      pProperties: POINTER(zes_firmware_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesFirmwareGetProperties")
    funcPtr.argtypes = [zes_firmware_handle_t, POINTER(zes_firmware_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFirmware, pProperties)
    return retVal


## Memory management functions ##
def zesDeviceEnumMemoryModules(hDevice, pCount, phMemory):
    """Wraps API:
    ze_result_t zesDeviceEnumMemoryModules(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_mem_handle_t* phMemory)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phMemory: POINTER(zes_mem_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumMemoryModules")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_mem_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phMemory)
    return retVal


def zesMemoryGetProperties(hMemory, pProperties):
    """Wraps API:
    ze_result_t zesMemoryGetProperties(
        zes_mem_handle_t hMemory,
        zes_mem_properties_t* pProperties)

    Parameters:
      hMemory: memory handle
      pProperties: POINTER(zes_mem_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesMemoryGetProperties")
    funcPtr.argtypes = [zes_mem_handle_t, POINTER(zes_mem_properties_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hMemory, pProperties)
    return retVal


def zesMemoryGetState(hMemory, pState):
    """Wraps API:
    ze_result_t zesMemoryGetState(
        zes_mem_handle_t hMemory,
        zes_mem_state_t* pState)

    Parameters:
      hMemory: memory handle
      pState: POINTER(zes_mem_state_t) - state structure to fill
    Returns:
      ze_result_t - return code only, state is filled into pState
    """
    funcPtr = getFunctionPointerList("zesMemoryGetState")
    funcPtr.argtypes = [zes_mem_handle_t, POINTER(zes_mem_state_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hMemory, pState)
    return retVal


def zesMemoryGetBandwidth(hMemory, pBandwidth):
    """Wraps API:
    ze_result_t zesMemoryGetBandwidth(
        zes_mem_handle_t hMemory,
        zes_mem_bandwidth_t* pBandwidth)

    Parameters:
      hMemory: memory handle
      pBandwidth: POINTER(zes_mem_bandwidth_t) - bandwidth structure to fill
    Returns:
      ze_result_t - return code only, bandwidth is filled into pBandwidth
    """
    funcPtr = getFunctionPointerList("zesMemoryGetBandwidth")
    funcPtr.argtypes = [zes_mem_handle_t, POINTER(zes_mem_bandwidth_t)]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hMemory, pBandwidth)
    return retVal


## Power management functions ##
def zesDeviceEnumPowerDomains(hDevice, pCount, phPower):
    """Wraps API:
    ze_result_t zesDeviceEnumPowerDomains(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_pwr_handle_t* phPower)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phPower: POINTER(zes_pwr_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumPowerDomains")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_pwr_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phPower)
    return retVal


def zesPowerGetEnergyCounter(hPower, pEnergy):
    """Wraps API:
    ze_result_t zesPowerGetEnergyCounter(
        zes_pwr_handle_t hPower,
        zes_power_energy_counter_t* pEnergy)

    Parameters:
      hPower: power handle
      pEnergy: POINTER(zes_power_energy_counter_t) - energy counter structure to fill
    Returns:
      ze_result_t - return code only, energy counter is filled into pEnergy
    """
    funcPtr = getFunctionPointerList("zesPowerGetEnergyCounter")
    funcPtr.argtypes = [zes_pwr_handle_t, POINTER(zes_power_energy_counter_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pEnergy)
    return retVal


def zesPowerGetProperties(hPower, pProperties):
    """Wraps API:
    ze_result_t zesPowerGetProperties(
            zes_pwr_handle_t hPower,
            zes_power_properties_t* pProperties)

    Parameters:
        hPower: power handle
        pProperties: POINTER(zes_power_properties_t) - power properties structure to fill
    Returns:
        ze_result_t - return code only, power properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesPowerGetProperties")
    funcPtr.argtypes = [zes_pwr_handle_t, POINTER(zes_power_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pProperties)
    return retVal


def zesPowerGetLimitsExt(hPower, pCount, pSustained):
    """Wraps API:
    ze_result_t zesPowerGetLimitsExt(
            zes_pwr_handle_t hPower,
            uint32_t* pCount,
            zes_power_limit_ext_desc_t* pSustained)

    Parameters:
        hPower: power handle
        pCount: POINTER(c_uint32)
        pSustained: POINTER(zes_power_limit_ext_desc_t) or None
    Returns:
        ze_result_t - return code only, power limit descriptors are filled into pSustained
    """
    funcPtr = getFunctionPointerList("zesPowerGetLimitsExt")
    funcPtr.argtypes = [
        zes_pwr_handle_t,
        POINTER(c_uint32),
        POINTER(zes_power_limit_ext_desc_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pCount, pSustained)
    return retVal


def zesPowerSetLimitsExt(hPower, pCount, pSustained):
    """Wraps API:
    ze_result_t zesPowerSetLimitsExt(
            zes_pwr_handle_t hPower,
            uint32_t* pCount,
            zes_power_limit_ext_desc_t* pSustained)

    Parameters:
        hPower: power handle
        pCount: POINTER(c_uint32)
        pSustained: POINTER(zes_power_limit_ext_desc_t) or None
    Returns:
        ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesPowerSetLimitsExt")
    funcPtr.argtypes = [
        zes_pwr_handle_t,
        POINTER(c_uint32),
        POINTER(zes_power_limit_ext_desc_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pCount, pSustained)
    return retVal


def zesPowerGetUsage(hPower, pInstantPower, pAveragePower):
    """Wraps API:
    ze_result_t zesPowerGetUsage(
            zes_pwr_handle_t hPower,
            uint32_t* pInstantPower,
            uint32_t* pAveragePower)

    Parameters:
        hPower: power handle
        pInstantPower: POINTER(c_uint32) or None - instant power usage in milliwatts
        pAveragePower: POINTER(c_uint32) or None - average power usage in milliwatts
    Returns:
        ze_result_t - return code only, power usage is filled into pInstantPower and pAveragePower
    """
    funcPtr = getFunctionPointerList("zesPowerGetUsage")
    funcPtr.argtypes = [zes_pwr_handle_t, POINTER(c_uint32), POINTER(c_uint32)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pInstantPower, pAveragePower)
    return retVal


def zesPowerGetLimitsExt2(hPower, pLimit):
    """Wraps API:
    ze_result_t zesPowerGetLimitsExt2(
            zes_pwr_handle_t hPower,
            uint32_t* pLimit)

    Parameters:
        hPower: power handle
        pLimit: POINTER(c_uint32) - power limit in milliwatts to fill
    Returns:
        ze_result_t - return code only, power limit is filled into pLimit
    """
    funcPtr = getFunctionPointerList("zesPowerGetLimitsExt2")
    funcPtr.argtypes = [zes_pwr_handle_t, POINTER(c_uint32)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pLimit)
    return retVal


def zesPowerSetLimitsExt2(hPower, limit):
    """Wraps API:
    ze_result_t zesPowerSetLimitsExt2(
            zes_pwr_handle_t hPower,
            const uint32_t limit)

    Parameters:
        hPower: power handle
        limit: power limit in milliwatts to set
    Returns:
        ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesPowerSetLimitsExt2")
    funcPtr.argtypes = [zes_pwr_handle_t, c_uint32]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, limit)
    return retVal


def zesPowerGetEnergyThreshold(hPower, pThreshold):
    """Wraps API:
    ze_result_t zesPowerGetEnergyThreshold(
            zes_pwr_handle_t hPower,
            zes_energy_threshold_t* pThreshold)

    Parameters:
        hPower: power handle
        pThreshold: POINTER(zes_energy_threshold_t) - energy threshold structure to fill
    Returns:
        ze_result_t - return code only, energy threshold is filled into pThreshold
    """
    funcPtr = getFunctionPointerList("zesPowerGetEnergyThreshold")
    funcPtr.argtypes = [zes_pwr_handle_t, POINTER(zes_energy_threshold_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, pThreshold)
    return retVal


def zesPowerSetEnergyThreshold(hPower, threshold):
    """Wraps API:
    ze_result_t zesPowerSetEnergyThreshold(
            zes_pwr_handle_t hPower,
            double threshold)

    Parameters:
        hPower: power handle
        threshold: energy threshold in Joules to set
    Returns:
        ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesPowerSetEnergyThreshold")
    funcPtr.argtypes = [zes_pwr_handle_t, c_double]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hPower, threshold)
    return retVal


## Frequency module functions ##
def zesDeviceEnumFrequencyDomains(hDevice, pCount, phFrequency):
    """Wraps API:
    ze_result_t zesDeviceEnumFrequencyDomains(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_freq_handle_t* phFrequency)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phFrequency: POINTER(zes_freq_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumFrequencyDomains")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_freq_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phFrequency)
    return retVal


def zesFrequencyGetProperties(hFrequency, pProperties):
    """Wraps API:
    ze_result_t zesFrequencyGetProperties(
            zes_freq_handle_t hFrequency,
            zes_freq_properties_t* pProperties)

    Parameters:
        hFrequency: frequency handle
        pProperties: POINTER(zes_freq_properties_t) - properties structure to fill
    Returns:
        ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesFrequencyGetProperties")
    funcPtr.argtypes = [zes_freq_handle_t, POINTER(zes_freq_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFrequency, pProperties)
    return retVal


def zesFrequencyGetState(hFrequency, pState):
    """Wraps API:
    ze_result_t zesFrequencyGetState(
        zes_freq_handle_t hFrequency,
        zes_freq_state_t* pState)

    Parameters:
      hFrequency: frequency handle
      pState: POINTER(zes_freq_state_t) - state structure to fill
    Returns:
      ze_result_t - return code only, state is filled into pState
    """
    funcPtr = getFunctionPointerList("zesFrequencyGetState")
    funcPtr.argtypes = [zes_freq_handle_t, POINTER(zes_freq_state_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFrequency, pState)
    return retVal


def zesFrequencyGetAvailableClocks(hFrequency, pCount, phFrequency):
    """Wraps API:
    ze_result_t zesFrequencyGetAvailableClocks(
            zes_freq_handle_t hFrequency,
            uint32_t* pCount,
            double* phFrequency)

    Parameters:
        hFrequency: frequency handle
        pCount: POINTER(c_uint32)
        phFrequency: POINTER(c_double) or None
    Returns:
        ze_result_t - return code only, available clocks are filled into phFrequency
    """
    funcPtr = getFunctionPointerList("zesFrequencyGetAvailableClocks")
    funcPtr.argtypes = [zes_freq_handle_t, POINTER(c_uint32), POINTER(c_double)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFrequency, pCount, phFrequency)
    return retVal


def zesFrequencyGetRange(hFrequency, pLimits):
    """Wraps API:
    ze_result_t zesFrequencyGetRange(
            zes_freq_handle_t hFrequency,
            zes_freq_range_t* pLimits)

    Parameters:
        hFrequency: frequency handle
        pLimits: POINTER(zes_freq_range_t)
    Returns:
        ze_result_t - return code only, frequency range is filled into pLimits
    """
    funcPtr = getFunctionPointerList("zesFrequencyGetRange")
    funcPtr.argtypes = [zes_freq_handle_t, POINTER(zes_freq_range_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFrequency, pLimits)
    return retVal


def zesFrequencySetRange(hFrequency, pLimits):
    """Wraps API:
    ze_result_t zesFrequencySetRange(
            zes_freq_handle_t hFrequency,
            const zes_freq_range_t* pLimits)

    Parameters:
        hFrequency: frequency handle
        pLimits: POINTER(zes_freq_range_t)
    Returns:
        ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesFrequencySetRange")
    funcPtr.argtypes = [zes_freq_handle_t, POINTER(zes_freq_range_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFrequency, pLimits)
    return retVal


def zesFrequencyGetThrottleTime(hFrequency, pThrottleTime):
    """Wraps API:
    ze_result_t zesFrequencyGetThrottleTime(
            zes_freq_handle_t hFrequency,
            zes_freq_throttle_time_t* pThrottleTime)

    Parameters:
        hFrequency: frequency handle
        pThrottleTime: POINTER(zes_freq_throttle_time_t)
    Returns:
        ze_result_t - return code only, throttle time is filled into pThrottleTime
    """
    funcPtr = getFunctionPointerList("zesFrequencyGetThrottleTime")
    funcPtr.argtypes = [zes_freq_handle_t, POINTER(zes_freq_throttle_time_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hFrequency, pThrottleTime)
    return retVal


## Temperature sensor functions ##
def zesDeviceEnumTemperatureSensors(hDevice, pCount, phTemperature):
    """Wraps API:
    ze_result_t zesDeviceEnumTemperatureSensors(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_temp_handle_t* phTemperature)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phTemperature: POINTER(zes_temp_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumTemperatureSensors")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_temp_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phTemperature)
    return retVal


def zesTemperatureGetProperties(hTemperature, pProperties):
    """Wraps API:
    ze_result_t zesTemperatureGetProperties(
        zes_temp_handle_t hTemperature,
        zes_temp_properties_t* pProperties)

    Parameters:
      hTemperature: temperature handle
      pProperties: POINTER(zes_temp_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesTemperatureGetProperties")
    funcPtr.argtypes = [zes_temp_handle_t, POINTER(zes_temp_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hTemperature, pProperties)
    return retVal


def zesTemperatureGetConfig(hTemperature, pConfig):
    """Wraps API:
    ze_result_t zesTemperatureGetConfig(
        zes_temp_handle_t hTemperature,
        zes_temp_config_t* pConfig)

    Parameters:
      hTemperature: temperature handle
      pConfig: POINTER(zes_temp_config_t) - config structure to fill
    Returns:
      ze_result_t - return code only, config is filled into pConfig
    """
    funcPtr = getFunctionPointerList("zesTemperatureGetConfig")
    funcPtr.argtypes = [zes_temp_handle_t, POINTER(zes_temp_config_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hTemperature, pConfig)
    return retVal


def zesTemperatureGetState(hTemperature, pTemperature):
    """Wraps API:
    ze_result_t zesTemperatureGetState(
        zes_temp_handle_t hTemperature,
        double* pTemperature)

    Parameters:
      hTemperature: temperature handle
      pTemperature: POINTER(c_double) - temperature value to fill in degrees Celsius
    Returns:
      ze_result_t - return code only, temperature is filled into pTemperature
    """
    funcPtr = getFunctionPointerList("zesTemperatureGetState")
    funcPtr.argtypes = [zes_temp_handle_t, POINTER(c_double)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hTemperature, pTemperature)
    return retVal


def zesTemperatureSetConfig(hTemperature, pConfig):
    """Wraps API:
    ze_result_t zesTemperatureSetConfig(
        zes_temp_handle_t hTemperature,
        const zes_temp_config_t* pConfig)

    Parameters:
      hTemperature: temperature handle
      pConfig: POINTER(zes_temp_config_t) - new configuration
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesTemperatureSetConfig")
    funcPtr.argtypes = [zes_temp_handle_t, POINTER(zes_temp_config_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hTemperature, pConfig)
    return retVal


## Engine functions ##


def zesDeviceEnumEngineGroups(hDevice, pCount, phEngine):
    """Wraps API:
    ze_result_t zesDeviceEnumEngineGroups(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_engine_handle_t* phEngine)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phEngine: POINTER(zes_engine_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumEngineGroups")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_engine_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phEngine)
    return retVal


def zesEngineGetProperties(hEngine, pProperties):
    """Wraps API:
    ze_result_t zesEngineGetProperties(
        zes_engine_handle_t hEngine,
        zes_engine_properties_t* pProperties)

    Parameters:
      hEngine: engine handle
      pProperties: POINTER(zes_engine_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesEngineGetProperties")
    funcPtr.argtypes = [zes_engine_handle_t, POINTER(zes_engine_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hEngine, pProperties)
    return retVal


def zesEngineGetActivity(hEngine, pStats):
    """Wraps API:
    ze_result_t zesEngineGetActivity(
        zes_engine_handle_t hEngine,
        zes_engine_stats_t* pStats)

    Parameters:
      hEngine: engine handle
      pStats: POINTER(zes_engine_stats_t) - stats structure to fill
    Returns:
      ze_result_t - return code only, stats are filled into pStats
    """
    funcPtr = getFunctionPointerList("zesEngineGetActivity")
    funcPtr.argtypes = [zes_engine_handle_t, POINTER(zes_engine_stats_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hEngine, pStats)
    return retVal


def zesDeviceEnumRasErrorSets(hDevice, pCount, phRas):
    """Wraps API:
    ze_result_t zesDeviceEnumRasErrorSets(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_ras_handle_t* phRas)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phRas: POINTER(zes_ras_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumRasErrorSets")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_ras_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phRas)
    return retVal


def zesRasGetProperties(hRas, pProperties):
    """Wraps API:
    ze_result_t zesRasGetProperties(
        zes_ras_handle_t hRas,
        zes_ras_properties_t* pProperties)

    Parameters:
      hRas: RAS handle
      pProperties: POINTER(zes_ras_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesRasGetProperties")
    funcPtr.argtypes = [zes_ras_handle_t, POINTER(zes_ras_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hRas, pProperties)
    return retVal


def zesRasGetSupportedCategoriesExp(hRas, pCount, pCategories):
    """Wraps API:
    ze_result_t zesRasGetSupportedCategoriesExp(
        zes_ras_handle_t hRas,
        uint32_t* pCount,
        zes_ras_error_category_exp_t* pCategories)

    Parameters:
      hRas: RAS handle
      pCount: POINTER(c_uint32)
      pCategories: POINTER(zes_ras_error_category_exp_t) or None
    Returns:
      ze_result_t - return code only, supported categories are filled into pCategories
    """
    funcPtr = getFunctionPointerList("zesRasGetSupportedCategoriesExp")
    funcPtr.argtypes = [
        zes_ras_handle_t,
        POINTER(c_uint32),
        POINTER(zes_ras_error_category_exp_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hRas, pCount, pCategories)
    return retVal


def zesRasGetStateExp2(hRas, count, pCategories, pState):
    """Wraps API:
    ze_result_t zesRasGetStateExp2(
        zes_ras_handle_t hRas,
        const uint32_t count,
        const zes_ras_error_category_exp_t* pCategories,
        zes_ras_state_exp2_t* pState)

    Parameters:
      hRas: RAS handle
      count: number of elements in pCategories and pState
      pCategories: POINTER(zes_ras_error_category_exp_t) - categories to query
      pState: POINTER(zes_ras_state_exp2_t) - states to fill, pState[i] maps to pCategories[i]
    Returns:
      ze_result_t - return code only, error counters are filled into pState
    """
    funcPtr = getFunctionPointerList("zesRasGetStateExp2")
    funcPtr.argtypes = [
        zes_ras_handle_t,
        c_uint32,
        POINTER(zes_ras_error_category_exp_t),
        POINTER(zes_ras_state_exp2_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hRas, count, pCategories, pState)
    return retVal


def zesRasGetConfigExp(hRas, count, pConfig):
    """Wraps API:
    ze_result_t zesRasGetConfigExp(
        zes_ras_handle_t hRas,
        const uint32_t count,
        zes_ras_config_exp_t* pConfig)

    Parameters:
      hRas: RAS handle
      count: number of elements in pConfig
      pConfig: POINTER(zes_ras_config_exp_t) - category set by caller, threshold filled by driver
    Returns:
      ze_result_t - return code only, thresholds are filled into pConfig
    """
    funcPtr = getFunctionPointerList("zesRasGetConfigExp")
    funcPtr.argtypes = [zes_ras_handle_t, c_uint32, POINTER(zes_ras_config_exp_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hRas, count, pConfig)
    return retVal


def zesRasSetConfigExp(hRas, count, pConfig):
    """Wraps API:
    ze_result_t zesRasSetConfigExp(
        zes_ras_handle_t hRas,
        const uint32_t count,
        const zes_ras_config_exp_t* pConfig)

    Parameters:
      hRas: RAS handle
      count: number of elements in pConfig
      pConfig: POINTER(zes_ras_config_exp_t) - thresholds to set per category
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesRasSetConfigExp")
    funcPtr.argtypes = [zes_ras_handle_t, c_uint32, POINTER(zes_ras_config_exp_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hRas, count, pConfig)
    return retVal


def zesRasClearStateExp(hRas, category):
    """Wraps API:
    ze_result_t zesRasClearStateExp(
        zes_ras_handle_t hRas,
        zes_ras_error_category_exp_t category)

    Parameters:
      hRas: RAS handle
      category: zes_ras_error_category_exp_t - category whose error counter is cleared
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesRasClearStateExp")
    funcPtr.argtypes = [zes_ras_handle_t, zes_ras_error_category_exp_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hRas, category)
    return retVal


def zesEngineGetActivityExt(hEngine, pCount, pStats):
    """Wraps API:
    ze_result_t zesEngineGetActivityExt(
        zes_engine_handle_t hEngine,
        uint32_t* pCount,
        zes_engine_stats_t* pStats)

    Parameters:
      hEngine: engine handle
      pCount: POINTER(c_uint32)
      pStats: POINTER(zes_engine_stats_t) or None - PF stats at index 0 followed by VF stats
    Returns:
      ze_result_t - return code only, stats are filled into pStats
    """
    funcPtr = getFunctionPointerList("zesEngineGetActivityExt")
    funcPtr.argtypes = [
        zes_engine_handle_t,
        POINTER(c_uint32),
        POINTER(zes_engine_stats_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hEngine, pCount, pStats)
    return retVal


def zesDeviceEnumStandbyDomains(hDevice, pCount, phStandby):
    """Wraps API:
    ze_result_t zesDeviceEnumStandbyDomains(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_standby_handle_t* phStandby)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phStandby: POINTER(zes_standby_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumStandbyDomains")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_standby_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phStandby)
    return retVal


def zesStandbyGetProperties(hStandby, pProperties):
    """Wraps API:
    ze_result_t zesStandbyGetProperties(
        zes_standby_handle_t hStandby,
        zes_standby_properties_t* pProperties)

    Parameters:
      hStandby: standby handle
      pProperties: POINTER(zes_standby_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesStandbyGetProperties")
    funcPtr.argtypes = [zes_standby_handle_t, POINTER(zes_standby_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hStandby, pProperties)
    return retVal


def zesStandbyGetMode(hStandby, pMode):
    """Wraps API:
    ze_result_t zesStandbyGetMode(
        zes_standby_handle_t hStandby,
        zes_standby_promo_mode_t* pMode)

    Parameters:
      hStandby: standby handle
      pMode: POINTER(zes_standby_promo_mode_t) - current standby mode to fill
    Returns:
      ze_result_t - return code only, mode is filled into pMode
    """
    funcPtr = getFunctionPointerList("zesStandbyGetMode")
    funcPtr.argtypes = [zes_standby_handle_t, POINTER(zes_standby_promo_mode_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hStandby, pMode)
    return retVal


def zesStandbySetMode(hStandby, mode):
    """Wraps API:
    ze_result_t zesStandbySetMode(
        zes_standby_handle_t hStandby,
        zes_standby_promo_mode_t mode)

    Parameters:
      hStandby: standby handle
      mode: zes_standby_promo_mode_t - new standby mode
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesStandbySetMode")
    funcPtr.argtypes = [zes_standby_handle_t, zes_standby_promo_mode_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hStandby, mode)
    return retVal


def zesDeviceEnumEnabledVFExp(hDevice, pCount, phVFhandle):
    """Wraps API:
    ze_result_t zesDeviceEnumEnabledVFExp(
        zes_device_handle_t hDevice,
        uint32_t* pCount,
        zes_vf_handle_t* phVFhandle)

    Parameters:
      hDevice: device handle
      pCount: POINTER(c_uint32)
      phVFhandle: POINTER(zes_vf_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDeviceEnumEnabledVFExp")
    funcPtr.argtypes = [
        zes_device_handle_t,
        POINTER(c_uint32),
        POINTER(zes_vf_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDevice, pCount, phVFhandle)
    return retVal


def zesVFManagementGetVFCapabilitiesExp2(hVFhandle, pCapability):
    """Wraps API:
    ze_result_t zesVFManagementGetVFCapabilitiesExp2(
        zes_vf_handle_t hVFhandle,
        zes_vf_exp2_capabilities_t* pCapability)

    Parameters:
      hVFhandle: VF handle
      pCapability: POINTER(zes_vf_exp2_capabilities_t) - capability structure to fill
    Returns:
      ze_result_t - return code only, capability is filled into pCapability
    """
    funcPtr = getFunctionPointerList("zesVFManagementGetVFCapabilitiesExp2")
    funcPtr.argtypes = [zes_vf_handle_t, POINTER(zes_vf_exp2_capabilities_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hVFhandle, pCapability)
    return retVal


def zesVFManagementGetVFEngineUtilizationExp2(hVFhandle, pCount, pEngineUtil):
    """Wraps API:
    ze_result_t zesVFManagementGetVFEngineUtilizationExp2(
        zes_vf_handle_t hVFhandle,
        uint32_t* pCount,
        zes_vf_util_engine_exp2_t* pEngineUtil)

    Parameters:
      hVFhandle: VF handle
      pCount: POINTER(c_uint32)
      pEngineUtil: POINTER(zes_vf_util_engine_exp2_t) or None
    Returns:
      ze_result_t - return code only, engine utilization is filled into pEngineUtil
    """
    funcPtr = getFunctionPointerList("zesVFManagementGetVFEngineUtilizationExp2")
    funcPtr.argtypes = [
        zes_vf_handle_t,
        POINTER(c_uint32),
        POINTER(zes_vf_util_engine_exp2_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hVFhandle, pCount, pEngineUtil)
    return retVal


def zesVFManagementGetVFMemoryUtilizationExp2(hVFhandle, pCount, pMemUtil):
    """Wraps API:
    ze_result_t zesVFManagementGetVFMemoryUtilizationExp2(
        zes_vf_handle_t hVFhandle,
        uint32_t* pCount,
        zes_vf_util_mem_exp2_t* pMemUtil)

    Parameters:
      hVFhandle: VF handle
      pCount: POINTER(c_uint32)
      pMemUtil: POINTER(zes_vf_util_mem_exp2_t) or None
    Returns:
      ze_result_t - return code only, memory utilization is filled into pMemUtil
    """
    funcPtr = getFunctionPointerList("zesVFManagementGetVFMemoryUtilizationExp2")
    funcPtr.argtypes = [
        zes_vf_handle_t,
        POINTER(c_uint32),
        POINTER(zes_vf_util_mem_exp2_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hVFhandle, pCount, pMemUtil)
    return retVal


def zesDriverEnumInfoLogsExt(hDriver, pCount, phInfoLogs):
    """Wraps API:
    ze_result_t zesDriverEnumInfoLogsExt(
        zes_driver_handle_t hDriver,
        uint32_t* pCount,
        zes_info_log_handle_t* phInfoLogs)

    Parameters:
      hDriver: driver handle
      pCount: POINTER(c_uint32)
      phInfoLogs: POINTER(zes_info_log_handle_t) or None
    """
    funcPtr = getFunctionPointerList("zesDriverEnumInfoLogsExt")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        POINTER(c_uint32),
        POINTER(zes_info_log_handle_t),
    ]
    funcPtr.restype = ze_result_t
    retVal = funcPtr(hDriver, pCount, phInfoLogs)
    return retVal


def zesInfoLogGetPropertiesExt(hInfoLog, pProperties):
    """Wraps API:
    ze_result_t zesInfoLogGetPropertiesExt(
        zes_info_log_handle_t hInfoLog,
        zes_info_log_ext_properties_t* pProperties)

    Parameters:
      hInfoLog: info log handle
      pProperties: POINTER(zes_info_log_ext_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesInfoLogGetPropertiesExt")
    funcPtr.argtypes = [zes_info_log_handle_t, POINTER(zes_info_log_ext_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hInfoLog, pProperties)
    return retVal


def zesInfoLogCreateInstanceExt(hInfoLog, pInstanceName, pDesc, phInfoLogInstance):
    """Wraps API:
    ze_result_t zesInfoLogCreateInstanceExt(
        zes_info_log_handle_t hInfoLog,
        const char* pInstanceName,
        zes_info_log_instance_ext_desc_t* pDesc,
        zes_info_log_instance_handle_t* phInfoLogInstance)

    Parameters:
      hInfoLog: info log handle
      pInstanceName: bytes or None - name of the instance; None uses the default buffer
      pDesc: POINTER(zes_info_log_instance_ext_desc_t) - instance descriptor
      phInfoLogInstance: POINTER(zes_info_log_instance_handle_t) - created instance handle
    Returns:
      ze_result_t - return code only, instance handle is filled into phInfoLogInstance
    """
    funcPtr = getFunctionPointerList("zesInfoLogCreateInstanceExt")
    funcPtr.argtypes = [
        zes_info_log_handle_t,
        c_char_p,
        POINTER(zes_info_log_instance_ext_desc_t),
        POINTER(zes_info_log_instance_handle_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hInfoLog, pInstanceName, pDesc, phInfoLogInstance)
    return retVal


def zesInfoLogInstanceReadWithMetadataExt(
    hInfoLogInstance, timeout, pSize, pBuffer, pRecordCount, pDescriptors, pReadStatus
):
    """Wraps API:
    ze_result_t zesInfoLogInstanceReadWithMetadataExt(
        zes_info_log_instance_handle_t hInfoLogInstance,
        uint64_t timeout,
        uint32_t* pSize,
        uint8_t* pBuffer,
        uint32_t* pRecordCount,
        zes_info_log_metadata_ext_t* pDescriptors,
        zes_info_log_read_status_ext_t* pReadStatus)

    Records returned are consumed and are not returned again.

    Parameters:
      hInfoLogInstance: info log collection instance handle
      timeout: c_uint64 - maximum search time in milliseconds
      pSize: POINTER(c_uint32) - size of pBuffer in bytes; 0 makes this a query call
      pBuffer: POINTER(c_uint8) or None - buffer for record data
      pRecordCount: POINTER(c_uint32) - number of elements in pDescriptors; 0 makes this a query call
      pDescriptors: POINTER(zes_info_log_metadata_ext_t) or None - metadata for each record
      pReadStatus: POINTER(zes_info_log_read_status_ext_t) or None - status of this call
    Returns:
      ze_result_t - return code only, records are filled into pBuffer and pDescriptors
    """
    funcPtr = getFunctionPointerList("zesInfoLogInstanceReadWithMetadataExt")
    funcPtr.argtypes = [
        zes_info_log_instance_handle_t,
        c_uint64,
        POINTER(c_uint32),
        POINTER(c_uint8),
        POINTER(c_uint32),
        POINTER(zes_info_log_metadata_ext_t),
        POINTER(zes_info_log_read_status_ext_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(
        hInfoLogInstance,
        timeout,
        pSize,
        pBuffer,
        pRecordCount,
        pDescriptors,
        pReadStatus,
    )
    return retVal


def zesInfoLogInstancePeekWithMetadataExt(
    hInfoLogInstance, timeout, pSize, pBuffer, pRecordCount, pDescriptors, pReadStatus
):
    """Wraps API:
    ze_result_t zesInfoLogInstancePeekWithMetadataExt(
        zes_info_log_instance_handle_t hInfoLogInstance,
        uint64_t timeout,
        uint32_t* pSize,
        uint8_t* pBuffer,
        uint32_t* pRecordCount,
        zes_info_log_metadata_ext_t* pDescriptors,
        zes_info_log_read_status_ext_t* pReadStatus)

    Records returned are not consumed.

    Parameters:
      hInfoLogInstance: info log collection instance handle
      timeout: c_uint64 - maximum search time in milliseconds
      pSize: POINTER(c_uint32) - size of pBuffer in bytes; 0 makes this a query call
      pBuffer: POINTER(c_uint8) or None - buffer for record data
      pRecordCount: POINTER(c_uint32) - number of elements in pDescriptors; 0 makes this a query call
      pDescriptors: POINTER(zes_info_log_metadata_ext_t) or None - metadata for each record
      pReadStatus: POINTER(zes_info_log_read_status_ext_t) or None - status of this call
    Returns:
      ze_result_t - return code only, records are filled into pBuffer and pDescriptors
    """
    funcPtr = getFunctionPointerList("zesInfoLogInstancePeekWithMetadataExt")
    funcPtr.argtypes = [
        zes_info_log_instance_handle_t,
        c_uint64,
        POINTER(c_uint32),
        POINTER(c_uint8),
        POINTER(c_uint32),
        POINTER(zes_info_log_metadata_ext_t),
        POINTER(zes_info_log_read_status_ext_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(
        hInfoLogInstance,
        timeout,
        pSize,
        pBuffer,
        pRecordCount,
        pDescriptors,
        pReadStatus,
    )
    return retVal


def zesInfoLogInstanceDeleteExt(hInfoLogInstance):
    """Wraps API:
    ze_result_t zesInfoLogInstanceDeleteExt(
        zes_info_log_instance_handle_t hInfoLogInstance)

    Parameters:
      hInfoLogInstance: info log collection instance handle to delete
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesInfoLogInstanceDeleteExt")
    funcPtr.argtypes = [zes_info_log_instance_handle_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hInfoLogInstance)
    return retVal


def zesInfoLogDecoderContextCreateExt(hInfoLog, phDecoderContext):
    """Wraps API:
    ze_result_t zesInfoLogDecoderContextCreateExt(
        zes_info_log_handle_t hInfoLog,
        zes_info_log_decoder_context_handle_t* phDecoderContext)

    Parameters:
      hInfoLog: info log handle that the records are read from
      phDecoderContext: POINTER(zes_info_log_decoder_context_handle_t) - created decoder context handle
    Returns:
      ze_result_t - return code only, decoder context handle is filled into phDecoderContext
    """
    funcPtr = getFunctionPointerList("zesInfoLogDecoderContextCreateExt")
    funcPtr.argtypes = [
        zes_info_log_handle_t,
        POINTER(zes_info_log_decoder_context_handle_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hInfoLog, phDecoderContext)
    return retVal


def zesInfoLogDecoderContextGetFieldInfoExt(hDecoderContext, pCount, pFieldInfos):
    """Wraps API:
    ze_result_t zesInfoLogDecoderContextGetFieldInfoExt(
        zes_info_log_decoder_context_handle_t hDecoderContext,
        uint32_t* pCount,
        zes_info_log_decodable_field_info_ext_t* pFieldInfos)

    Parameters:
      hDecoderContext: decoder context handle
      pCount: POINTER(c_uint32) - number of fields; 0 makes this a query call
      pFieldInfos: POINTER(zes_info_log_decodable_field_info_ext_t) or None - array of field descriptions
    Returns:
      ze_result_t - return code only, field descriptions are filled into pFieldInfos
    """
    funcPtr = getFunctionPointerList("zesInfoLogDecoderContextGetFieldInfoExt")
    funcPtr.argtypes = [
        zes_info_log_decoder_context_handle_t,
        POINTER(c_uint32),
        POINTER(zes_info_log_decodable_field_info_ext_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDecoderContext, pCount, pFieldInfos)
    return retVal


def zesInfoLogDecoderContextDecodeStartExt(
    hDecoderContext, size, pBuffer, recordCount, pDescriptors
):
    """Wraps API:
    ze_result_t zesInfoLogDecoderContextDecodeStartExt(
        zes_info_log_decoder_context_handle_t hDecoderContext,
        uint32_t size,
        const uint8_t* pBuffer,
        uint32_t recordCount,
        const zes_info_log_metadata_ext_t* pDescriptors)

    The decoder context uses pBuffer and pDescriptors until
    zesInfoLogDecoderContextDecodeStopExt is called, so both must stay alive until then.

    Parameters:
      hDecoderContext: decoder context handle
      size: c_uint32 - size of pBuffer in bytes, as returned by the read or peek call
      pBuffer: POINTER(c_uint8) or None - record data, as returned by the read or peek call
      recordCount: c_uint32 - number of records, as returned by the read or peek call
      pDescriptors: POINTER(zes_info_log_metadata_ext_t) or None - metadata of each record
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesInfoLogDecoderContextDecodeStartExt")
    funcPtr.argtypes = [
        zes_info_log_decoder_context_handle_t,
        c_uint32,
        POINTER(c_uint8),
        c_uint32,
        POINTER(zes_info_log_metadata_ext_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDecoderContext, size, pBuffer, recordCount, pDescriptors)
    return retVal


def zesInfoLogDecoderContextReadFieldExt(
    hDecoderContext, fieldId, recordId, pOutBuffer, bufferLen, pBytesCopied
):
    """Wraps API:
    ze_result_t zesInfoLogDecoderContextReadFieldExt(
        zes_info_log_decoder_context_handle_t hDecoderContext,
        uint32_t fieldId,
        uint32_t recordId,
        void* pOutBuffer,
        size_t bufferLen,
        size_t* pBytesCopied)

    Parameters:
      hDecoderContext: decoder context handle, which must be decoding a batch
      fieldId: c_uint32 - fieldId of the field, from zes_info_log_decodable_field_info_ext_t
      recordId: c_uint32 - index of the record in the batch passed to DecodeStart
      pOutBuffer: c_void_p - buffer for the value of the field
      bufferLen: c_size_t - size of pOutBuffer in bytes
      pBytesCopied: POINTER(c_size_t) - number of bytes written to pOutBuffer
    Returns:
      ze_result_t - return code only, the value is filled into pOutBuffer
    """
    funcPtr = getFunctionPointerList("zesInfoLogDecoderContextReadFieldExt")
    funcPtr.argtypes = [
        zes_info_log_decoder_context_handle_t,
        c_uint32,
        c_uint32,
        c_void_p,
        c_size_t,
        POINTER(c_size_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(
        hDecoderContext, fieldId, recordId, pOutBuffer, bufferLen, pBytesCopied
    )
    return retVal


def zesInfoLogDecoderContextDecodeStopExt(hDecoderContext):
    """Wraps API:
    ze_result_t zesInfoLogDecoderContextDecodeStopExt(
        zes_info_log_decoder_context_handle_t hDecoderContext)

    Parameters:
      hDecoderContext: decoder context handle
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesInfoLogDecoderContextDecodeStopExt")
    funcPtr.argtypes = [zes_info_log_decoder_context_handle_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDecoderContext)
    return retVal


def zesInfoLogDecoderContextDeleteExt(hInfoLog, hDecoderContext):
    """Wraps API:
    ze_result_t zesInfoLogDecoderContextDeleteExt(
        zes_info_log_handle_t hInfoLog,
        zes_info_log_decoder_context_handle_t hDecoderContext)

    Parameters:
      hInfoLog: info log handle that the decoder context was created from
      hDecoderContext: decoder context handle to delete
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesInfoLogDecoderContextDeleteExt")
    funcPtr.argtypes = [
        zes_info_log_handle_t,
        zes_info_log_decoder_context_handle_t,
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hInfoLog, hDecoderContext)
    return retVal


def zesDriverGetProperties(hDriver, pDriverProperties):
    """Wraps API:
    ze_result_t zesDriverGetProperties(
        zes_driver_handle_t hDriver,
        zes_driver_properties_t* pDriverProperties)

    Parameters:
      hDriver: driver handle
      pDriverProperties: POINTER(zes_driver_properties_t) - properties structure to fill
    Returns:
      ze_result_t - return code only, properties are filled into pDriverProperties
    """
    funcPtr = getFunctionPointerList("zesDriverGetProperties")
    funcPtr.argtypes = [zes_driver_handle_t, POINTER(zes_driver_properties_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, pDriverProperties)
    return retVal


def zesDriverGetExtensionProperties(hDriver, pCount, pExtensionProperties):
    """Wraps API:
    ze_result_t zesDriverGetExtensionProperties(
        zes_driver_handle_t hDriver,
        uint32_t* pCount,
        zes_driver_extension_properties_t* pExtensionProperties)

    Parameters:
      hDriver: driver handle
      pCount: POINTER(c_uint32)
      pExtensionProperties: POINTER(zes_driver_extension_properties_t) or None
    Returns:
      ze_result_t - return code only, extension properties are filled into pExtensionProperties
    """
    funcPtr = getFunctionPointerList("zesDriverGetExtensionProperties")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        POINTER(c_uint32),
        POINTER(zes_driver_extension_properties_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, pCount, pExtensionProperties)
    return retVal


def zesDriverGetApiVersion(hDriver, pVersion):
    """Wraps API:
    ze_result_t zesDriverGetApiVersion(
        zes_driver_handle_t hDriver,
        zes_api_version_t* pVersion)

    Parameters:
      hDriver: driver handle
      pVersion: POINTER(zes_api_version_t) - filled with the Sysman API version.
                Use ZES_MAJOR_VERSION / ZES_MINOR_VERSION to decode it.
    Returns:
      ze_result_t - return code only, the version is filled into pVersion
    """
    funcPtr = getFunctionPointerList("zesDriverGetApiVersion")
    funcPtr.argtypes = [zes_driver_handle_t, POINTER(zes_api_version_t)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, pVersion)
    return retVal


def zesDriverGetPciDeviceProperties(hDriver, pCount, pProperties):
    """Wraps API:
    ze_result_t zesDriverGetPciDeviceProperties(
        zes_driver_handle_t hDriver,
        uint32_t* pCount,
        zes_driver_pci_device_properties_t* pProperties)

    Reports every device supported by the driver that is present on the PCI
    bus, whether or not a kernel mode driver is bound to it.

    Parameters:
      hDriver: driver handle
      pCount: POINTER(c_uint32) - if 0, updated with the number of PCI devices
      pProperties: POINTER(zes_driver_pci_device_properties_t) or None.
                   Each element's pNext must be None.
    Returns:
      ze_result_t - return code only, properties are filled into pProperties
    """
    funcPtr = getFunctionPointerList("zesDriverGetPciDeviceProperties")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        POINTER(c_uint32),
        POINTER(zes_driver_pci_device_properties_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, pCount, pProperties)
    return retVal


def zesDriverGetExtensionFunctionAddress(hDriver, name, ppFunctionAddress):
    """Wraps API:
    ze_result_t zesDriverGetExtensionFunctionAddress(
        zes_driver_handle_t hDriver,
        const char* name,
        void** ppFunctionAddress)

    Parameters:
      hDriver: driver handle
      name: bytes - extension function name
      ppFunctionAddress: POINTER(c_void_p) - function address to fill
    Returns:
      ze_result_t - return code only, function address is filled into ppFunctionAddress
    """
    funcPtr = getFunctionPointerList("zesDriverGetExtensionFunctionAddress")
    funcPtr.argtypes = [zes_driver_handle_t, c_char_p, POINTER(c_void_p)]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, name, ppFunctionAddress)
    return retVal


def zesDriverEventListenEx(
    hDriver, timeout, count, phDevices, pNumDeviceEvents, pEvents
):
    """Wraps API:
    ze_result_t zesDriverEventListenEx(
        ze_driver_handle_t hDriver,
        uint64_t timeout,
        uint32_t count,
        zes_device_handle_t* phDevices,
        uint32_t* pNumDeviceEvents,
        zes_event_type_flags_t* pEvents)

    Parameters:
      hDriver: driver handle
      timeout: c_uint64 - maximum wait in milliseconds; 0 returns immediately
      count: c_uint32 - number of device handles in phDevices
      phDevices: POINTER(zes_device_handle_t) - devices to listen to
      pNumDeviceEvents: POINTER(c_uint32) - number of devices that generated events
      pEvents: POINTER(zes_event_type_flags_t) - events for each device, at least count elements
    Returns:
      ze_result_t - return code only, events are filled into pEvents
    """
    funcPtr = getFunctionPointerList("zesDriverEventListenEx")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        c_uint64,
        c_uint32,
        POINTER(zes_device_handle_t),
        POINTER(c_uint32),
        POINTER(zes_event_type_flags_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, timeout, count, phDevices, pNumDeviceEvents, pEvents)
    return retVal


def zesDriverEventRegisterExt(hDriver, events):
    """Wraps API:
    ze_result_t zesDriverEventRegisterExt(
        zes_driver_handle_t hDriver,
        zes_event_type_flags_t events)

    Parameters:
      hDriver: driver handle
      events: zes_event_type_flags_t - driver scoped events to listen to, 0 to clear
    Returns:
      ze_result_t - return code only
    """
    funcPtr = getFunctionPointerList("zesDriverEventRegisterExt")
    funcPtr.argtypes = [zes_driver_handle_t, zes_event_type_flags_t]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(hDriver, events)
    return retVal


def zesDriverEventListenExt(
    hDriver, timeout, count, phDevices, pNumDeviceEvents, pEvents, pDriverEvents
):
    """Wraps API:
    ze_result_t zesDriverEventListenExt(
        zes_driver_handle_t hDriver,
        uint64_t timeout,
        uint32_t count,
        zes_device_handle_t* phDevices,
        uint32_t* pNumDeviceEvents,
        zes_event_type_flags_t* pEvents,
        zes_event_type_flags_t* pDriverEvents)

    Parameters:
      hDriver: driver handle
      timeout: c_uint64 - maximum wait in milliseconds; 0 returns immediately
      count: c_uint32 - number of device handles in phDevices
      phDevices: POINTER(zes_device_handle_t) - devices to listen to
      pNumDeviceEvents: POINTER(c_uint32) - number of devices that generated device scoped events
      pEvents: POINTER(zes_event_type_flags_t) - device scoped events for each device
      pDriverEvents: POINTER(zes_event_type_flags_t) or None - driver scoped events that occurred
    Returns:
      ze_result_t - return code only, events are filled into pEvents and pDriverEvents
    """
    funcPtr = getFunctionPointerList("zesDriverEventListenExt")
    funcPtr.argtypes = [
        zes_driver_handle_t,
        c_uint64,
        c_uint32,
        POINTER(zes_device_handle_t),
        POINTER(c_uint32),
        POINTER(zes_event_type_flags_t),
        POINTER(zes_event_type_flags_t),
    ]
    funcPtr.restype = ze_result_t

    retVal = funcPtr(
        hDriver, timeout, count, phDevices, pNumDeviceEvents, pEvents, pDriverEvents
    )
    return retVal
