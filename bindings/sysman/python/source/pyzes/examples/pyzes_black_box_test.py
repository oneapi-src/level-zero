#!/usr/bin/env python3
##
# Copyright (C) 2026 Intel Corporation
#
# SPDX-License-Identifier: MIT
#
##

##
# Python Black Box Test for the pyzes package - Level Zero Sysman Python Bindings
##

import argparse
import os
import sys
import time
from ctypes import *

# Add the source directory (two levels up: source/pyzes/examples) to Python path so we can import pyzes
script_dir = os.path.dirname(os.path.abspath(__file__))
source_dir = os.path.join(script_dir, "..", "..")
source_dir = os.path.abspath(source_dir)
if source_dir not in sys.path:
    sys.path.insert(0, source_dir)

# Import the pyzes module
try:
    import pyzes as pz
except ImportError as e:
    print("Error: Could not import pyzes module")
    print(f"Import error: {e}")
    print(f"Make sure the pyzes package is in the source directory: {source_dir}")
    print(f"Current working directory: {os.getcwd()}")
    print(f"Script directory: {script_dir}")
    print(f"Source directory: {source_dir}")
    sys.exit(1)


# Setup environment and path for pyzes module
def setup_environment():
    """Setup Python path and environment for pyzes module"""
    # Get the directory where this script is located
    script_dir = os.path.dirname(os.path.abspath(__file__))

    # Add script directory to Python path if not already there
    if script_dir not in sys.path:
        sys.path.insert(0, script_dir)
        print(f"Added {script_dir} to Python path")

    # Set PYTHONPATH environment variable for completeness
    current_pythonpath = os.environ.get("PYTHONPATH", "")
    if script_dir not in current_pythonpath:
        if current_pythonpath:
            os.environ["PYTHONPATH"] = f"{script_dir}{os.pathsep}{current_pythonpath}"
        else:
            os.environ["PYTHONPATH"] = script_dir


setup_environment()

verbose = True
ZE_RESULT_NAMES = {
    value: name
    for name, value in vars(pz).items()
    if name.startswith("ZE_RESULT_") and isinstance(value, int)
}


def get_result_string(result):
    """Convert ze_result_t value to enum name."""
    return ZE_RESULT_NAMES.get(result, f"UNKNOWN_ZE_RESULT_{result}")


def check_rc(label, rc):
    """Check return code and exit on error"""
    if rc != pz.ZE_RESULT_SUCCESS:
        print(f"ERROR: {label} failed with {get_result_string(rc)}")
        return False
    return True


def print_error(func_name, error_msg):
    """Print error message in a consistent format"""
    print(f"ERROR: {func_name}: {error_msg}")


def print_verbose(message):
    """Print message only if verbose mode is enabled"""
    if verbose:
        print(message)


def get_memory_type_string(mem_type):
    """Convert memory type enum to string"""
    type_map = {
        pz.ZES_MEM_TYPE_HBM: "ZES_MEM_TYPE_HBM",
        pz.ZES_MEM_TYPE_DDR: "ZES_MEM_TYPE_DDR",
        pz.ZES_MEM_TYPE_DDR3: "ZES_MEM_TYPE_DDR3",
        pz.ZES_MEM_TYPE_DDR4: "ZES_MEM_TYPE_DDR4",
        pz.ZES_MEM_TYPE_DDR5: "ZES_MEM_TYPE_DDR5",
        pz.ZES_MEM_TYPE_LPDDR: "ZES_MEM_TYPE_LPDDR",
        pz.ZES_MEM_TYPE_LPDDR3: "ZES_MEM_TYPE_LPDDR3",
        pz.ZES_MEM_TYPE_LPDDR4: "ZES_MEM_TYPE_LPDDR4",
        pz.ZES_MEM_TYPE_LPDDR5: "ZES_MEM_TYPE_LPDDR5",
        pz.ZES_MEM_TYPE_SRAM: "ZES_MEM_TYPE_SRAM",
        pz.ZES_MEM_TYPE_L1: "ZES_MEM_TYPE_L1",
        pz.ZES_MEM_TYPE_L3: "ZES_MEM_TYPE_L3",
        pz.ZES_MEM_TYPE_GRF: "ZES_MEM_TYPE_GRF",
        pz.ZES_MEM_TYPE_SLM: "ZES_MEM_TYPE_SLM",
        pz.ZES_MEM_TYPE_GDDR4: "ZES_MEM_TYPE_GDDR4",
        pz.ZES_MEM_TYPE_GDDR5: "ZES_MEM_TYPE_GDDR5",
        pz.ZES_MEM_TYPE_GDDR5X: "ZES_MEM_TYPE_GDDR5X",
        pz.ZES_MEM_TYPE_GDDR6: "ZES_MEM_TYPE_GDDR6",
        pz.ZES_MEM_TYPE_GDDR6X: "ZES_MEM_TYPE_GDDR6X",
        pz.ZES_MEM_TYPE_GDDR7: "ZES_MEM_TYPE_GDDR7",
    }
    return type_map.get(mem_type, f"UNKNOWN_TYPE_{mem_type}")


def get_memory_location_string(mem_loc):
    """Convert memory location enum to string"""
    loc_map = {
        pz.ZES_MEM_LOC_SYSTEM: "ZES_MEM_LOC_SYSTEM",
        pz.ZES_MEM_LOC_DEVICE: "ZES_MEM_LOC_DEVICE",
    }
    return loc_map.get(mem_loc, f"UNKNOWN_LOCATION_{mem_loc}")


def get_memory_health_string(mem_health):
    """Convert memory health enum to string"""
    health_map = {
        pz.ZES_MEM_HEALTH_UNKNOWN: "ZES_MEM_HEALTH_UNKNOWN",
        pz.ZES_MEM_HEALTH_OK: "ZES_MEM_HEALTH_OK",
        pz.ZES_MEM_HEALTH_DEGRADED: "ZES_MEM_HEALTH_DEGRADED",
        pz.ZES_MEM_HEALTH_CRITICAL: "ZES_MEM_HEALTH_CRITICAL",
        pz.ZES_MEM_HEALTH_REPLACE: "ZES_MEM_HEALTH_REPLACE",
    }
    return health_map.get(mem_health, f"UNKNOWN_HEALTH_{mem_health}")


def get_device_type_string(device_type):
    """Convert device type enum to string"""
    type_map = {
        pz.ZES_DEVICE_TYPE_GPU: "ZES_DEVICE_TYPE_GPU",
        pz.ZES_DEVICE_TYPE_CPU: "ZES_DEVICE_TYPE_CPU",
        pz.ZES_DEVICE_TYPE_FPGA: "ZES_DEVICE_TYPE_FPGA",
        pz.ZES_DEVICE_TYPE_MCA: "ZES_DEVICE_TYPE_MCA",
        pz.ZES_DEVICE_TYPE_VPU: "ZES_DEVICE_TYPE_VPU",
    }
    return type_map.get(device_type, f"UNKNOWN_DEVICE_TYPE_{device_type}")


def get_pci_link_status_string(link_status):
    """Convert PCI link status enum to string"""
    status_map = {
        pz.ZES_PCI_LINK_STATUS_UNKNOWN: "ZES_PCI_LINK_STATUS_UNKNOWN",
        pz.ZES_PCI_LINK_STATUS_GOOD: "ZES_PCI_LINK_STATUS_GOOD",
        pz.ZES_PCI_LINK_STATUS_QUALITY_ISSUES: "ZES_PCI_LINK_STATUS_QUALITY_ISSUES",
        pz.ZES_PCI_LINK_STATUS_STABILITY_ISSUES: "ZES_PCI_LINK_STATUS_STABILITY_ISSUES",
    }
    return status_map.get(link_status, f"UNKNOWN_PCI_LINK_STATUS_{link_status}")


def get_pci_link_speeds_string(link_speeds):
    """Convert supported PCI link speed flags to string"""
    if link_speeds == 0:
        return "Unknown"
    gens = [
        f"Gen{gen}"
        for gen in range(1, 8)
        if link_speeds & getattr(pz, f"ZES_PCI_LINK_SPEED_FLAG_GEN{gen}")
    ]
    return ", ".join(gens) if gens else f"0x{link_speeds:08X}"


def get_pci_quality_issues_string(quality_issues):
    """Convert PCI quality issue flags to string"""
    if quality_issues == 0:
        return "None"

    issues = []
    if quality_issues & pz.ZES_PCI_LINK_QUAL_ISSUE_FLAG_REPLAYS:
        issues.append("REPLAYS")
    if quality_issues & pz.ZES_PCI_LINK_QUAL_ISSUE_FLAG_SPEED:
        issues.append("SPEED")
    return " | ".join(issues)


def get_pci_stability_issues_string(stability_issues):
    """Convert PCI stability issue flags to string"""
    if stability_issues == 0:
        return "None"

    issues = []
    if stability_issues & pz.ZES_PCI_LINK_STAB_ISSUE_FLAG_RETRAINING:
        issues.append("RETRAINING")
    return " | ".join(issues)


def get_frequency_domain_string(freq_domain):
    """Convert frequency domain enum to string"""
    domain_map = {
        pz.ZES_FREQ_DOMAIN_GPU: "ZES_FREQ_DOMAIN_GPU",
        pz.ZES_FREQ_DOMAIN_MEMORY: "ZES_FREQ_DOMAIN_MEMORY",
        pz.ZES_FREQ_DOMAIN_MEDIA: "ZES_FREQ_DOMAIN_MEDIA",
    }
    return domain_map.get(freq_domain, f"UNKNOWN_FREQ_DOMAIN_{freq_domain}")


def get_throttle_reasons_string(throttle_reasons):
    """Convert throttle reason flags to human-readable string"""
    if throttle_reasons == 0:
        return "None (not throttled)"

    reasons = []
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_AVE_PWR_CAP:
        reasons.append("AVE_PWR_CAP")
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_BURST_PWR_CAP:
        reasons.append("BURST_PWR_CAP")
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_CURRENT_LIMIT:
        reasons.append("CURRENT_LIMIT")
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_THERMAL_LIMIT:
        reasons.append("THERMAL_LIMIT")
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_PSU_ALERT:
        reasons.append("PSU_ALERT")
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_SW_RANGE:
        reasons.append("SW_RANGE")
    if throttle_reasons & pz.ZES_FREQ_THROTTLE_REASON_FLAG_HW_RANGE:
        reasons.append("HW_RANGE")

    return " | ".join(reasons)


def get_temperature_sensor_string(temp_sensor):
    """Convert temperature sensor enum to string"""
    sensor_map = {
        pz.ZES_TEMP_SENSORS_GLOBAL: "ZES_TEMP_SENSORS_GLOBAL",
        pz.ZES_TEMP_SENSORS_GPU: "ZES_TEMP_SENSORS_GPU",
        pz.ZES_TEMP_SENSORS_MEMORY: "ZES_TEMP_SENSORS_MEMORY",
        pz.ZES_TEMP_SENSORS_GLOBAL_MIN: "ZES_TEMP_SENSORS_GLOBAL_MIN",
        pz.ZES_TEMP_SENSORS_VOLTAGE_REGULATOR: "ZES_TEMP_SENSORS_VOLTAGE_REGULATOR",
        pz.ZES_TEMP_SENSORS_GPU_MIN: "ZES_TEMP_SENSORS_GPU_MIN",
        pz.ZES_TEMP_SENSORS_MEMORY_MIN: "ZES_TEMP_SENSORS_MEMORY_MIN",
        pz.ZES_TEMP_SENSORS_GPU_BOARD: "ZES_TEMP_SENSORS_GPU_BOARD",
        pz.ZES_TEMP_SENSORS_GPU_BOARD_MIN: "ZES_TEMP_SENSORS_GPU_BOARD_MIN",
        pz.ZES_TEMP_SENSORS_COMPOSITE: "ZES_TEMP_SENSORS_COMPOSITE",
        pz.ZES_TEMP_SENSORS_GPU_BOARD_SINGLE: "ZES_TEMP_SENSORS_GPU_BOARD_SINGLE",
        pz.ZES_TEMP_SENSORS_VOLTAGE_REGULATOR_SINGLE: "ZES_TEMP_SENSORS_VOLTAGE_REGULATOR_SINGLE",
    }
    return sensor_map.get(temp_sensor, f"UNKNOWN_TEMP_SENSOR_{temp_sensor}")


def get_engine_type_string(engine_type):
    """Convert engine type enum to string"""
    type_map = {
        pz.ZES_ENGINE_GROUP_ALL: "ZES_ENGINE_GROUP_ALL",
        pz.ZES_ENGINE_GROUP_COMPUTE_ALL: "ZES_ENGINE_GROUP_COMPUTE_ALL",
        pz.ZES_ENGINE_GROUP_MEDIA_ALL: "ZES_ENGINE_GROUP_MEDIA_ALL",
        pz.ZES_ENGINE_GROUP_COPY_ALL: "ZES_ENGINE_GROUP_COPY_ALL",
        pz.ZES_ENGINE_GROUP_COMPUTE_SINGLE: "ZES_ENGINE_GROUP_COMPUTE_SINGLE",
        pz.ZES_ENGINE_GROUP_RENDER_SINGLE: "ZES_ENGINE_GROUP_RENDER_SINGLE",
        pz.ZES_ENGINE_GROUP_MEDIA_DECODE_SINGLE: "ZES_ENGINE_GROUP_MEDIA_DECODE_SINGLE",
        pz.ZES_ENGINE_GROUP_MEDIA_ENCODE_SINGLE: "ZES_ENGINE_GROUP_MEDIA_ENCODE_SINGLE",
        pz.ZES_ENGINE_GROUP_COPY_SINGLE: "ZES_ENGINE_GROUP_COPY_SINGLE",
        pz.ZES_ENGINE_GROUP_MEDIA_ENHANCEMENT_SINGLE: "ZES_ENGINE_GROUP_MEDIA_ENHANCEMENT_SINGLE",
        pz.ZES_ENGINE_GROUP_3D_SINGLE: "ZES_ENGINE_GROUP_3D_SINGLE",
        pz.ZES_ENGINE_GROUP_3D_RENDER_COMPUTE_ALL: "ZES_ENGINE_GROUP_3D_RENDER_COMPUTE_ALL",
        pz.ZES_ENGINE_GROUP_RENDER_ALL: "ZES_ENGINE_GROUP_RENDER_ALL",
        pz.ZES_ENGINE_GROUP_3D_ALL: "ZES_ENGINE_GROUP_3D_ALL",
        pz.ZES_ENGINE_GROUP_MEDIA_CODEC_SINGLE: "ZES_ENGINE_GROUP_MEDIA_CODEC_SINGLE",
    }
    return type_map.get(engine_type, f"UNKNOWN_ENGINE_TYPE_{engine_type}")


def get_power_domain_string(power_domain):
    """Convert power domain enum to string"""
    domain_map = {
        pz.ZES_POWER_DOMAIN_UNKNOWN: "ZES_POWER_DOMAIN_UNKNOWN",
        pz.ZES_POWER_DOMAIN_CARD: "ZES_POWER_DOMAIN_CARD",
        pz.ZES_POWER_DOMAIN_PACKAGE: "ZES_POWER_DOMAIN_PACKAGE",
        pz.ZES_POWER_DOMAIN_STACK: "ZES_POWER_DOMAIN_STACK",
        pz.ZES_POWER_DOMAIN_MEMORY: "ZES_POWER_DOMAIN_MEMORY",
        pz.ZES_POWER_DOMAIN_GPU: "ZES_POWER_DOMAIN_GPU",
    }
    return domain_map.get(power_domain, f"UNKNOWN_POWER_DOMAIN_{power_domain}")


def get_power_level_string(power_level):
    """Convert power level enum to string"""
    level_map = {
        pz.ZES_POWER_LEVEL_UNKNOWN: "ZES_POWER_LEVEL_UNKNOWN",
        pz.ZES_POWER_LEVEL_SUSTAINED: "ZES_POWER_LEVEL_SUSTAINED",
        pz.ZES_POWER_LEVEL_BURST: "ZES_POWER_LEVEL_BURST",
        pz.ZES_POWER_LEVEL_PEAK: "ZES_POWER_LEVEL_PEAK",
        pz.ZES_POWER_LEVEL_INSTANTANEOUS: "ZES_POWER_LEVEL_INSTANTANEOUS",
    }
    return level_map.get(power_level, f"UNKNOWN_POWER_LEVEL_{power_level}")


def get_power_source_string(power_source):
    """Convert power source enum to string"""
    source_map = {
        pz.ZES_POWER_SOURCE_ANY: "ZES_POWER_SOURCE_ANY",
        pz.ZES_POWER_SOURCE_MAINS: "ZES_POWER_SOURCE_MAINS",
        pz.ZES_POWER_SOURCE_BATTERY: "ZES_POWER_SOURCE_BATTERY",
    }
    return source_map.get(power_source, f"UNKNOWN_POWER_SOURCE_{power_source}")


def get_limit_unit_string(limit_unit):
    """Convert power limit unit enum to string"""
    unit_map = {
        pz.ZES_LIMIT_UNIT_UNKNOWN: "ZES_LIMIT_UNIT_UNKNOWN",
        pz.ZES_LIMIT_UNIT_CURRENT: "ZES_LIMIT_UNIT_CURRENT",
        pz.ZES_LIMIT_UNIT_POWER: "ZES_LIMIT_UNIT_POWER",
    }
    return unit_map.get(limit_unit, f"UNKNOWN_LIMIT_UNIT_{limit_unit}")


def get_ecc_state_string(ecc_state):
    """Convert ECC state enum to string"""
    state_map = {
        pz.ZES_DEVICE_ECC_STATE_UNAVAILABLE: "ZES_DEVICE_ECC_STATE_UNAVAILABLE",
        pz.ZES_DEVICE_ECC_STATE_ENABLED: "ZES_DEVICE_ECC_STATE_ENABLED",
        pz.ZES_DEVICE_ECC_STATE_DISABLED: "ZES_DEVICE_ECC_STATE_DISABLED",
    }
    return state_map.get(ecc_state, f"UNKNOWN_ECC_STATE_{ecc_state}")


def get_device_action_string(action):
    """Convert device action enum to string"""
    action_map = {
        pz.ZES_DEVICE_ACTION_NONE: "ZES_DEVICE_ACTION_NONE",
        pz.ZES_DEVICE_ACTION_WARM_CARD_RESET: "ZES_DEVICE_ACTION_WARM_CARD_RESET",
        pz.ZES_DEVICE_ACTION_COLD_CARD_RESET: "ZES_DEVICE_ACTION_COLD_CARD_RESET",
        pz.ZES_DEVICE_ACTION_COLD_SYSTEM_REBOOT: "ZES_DEVICE_ACTION_COLD_SYSTEM_REBOOT",
    }
    return action_map.get(action, f"UNKNOWN_DEVICE_ACTION_{action}")


def get_ras_error_type_string(error_type):
    """Convert RAS error type enum to string"""
    type_map = {
        pz.ZES_RAS_ERROR_TYPE_CORRECTABLE: "ZES_RAS_ERROR_TYPE_CORRECTABLE",
        pz.ZES_RAS_ERROR_TYPE_UNCORRECTABLE: "ZES_RAS_ERROR_TYPE_UNCORRECTABLE",
    }
    return type_map.get(error_type, f"UNKNOWN_RAS_ERROR_TYPE_{error_type}")


def get_ras_error_category_string(category):
    """Convert RAS error category enum to string"""
    category_map = {
        pz.ZES_RAS_ERROR_CATEGORY_EXP_RESET: "ZES_RAS_ERROR_CATEGORY_EXP_RESET",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_PROGRAMMING_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_PROGRAMMING_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_DRIVER_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_DRIVER_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_COMPUTE_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_COMPUTE_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_NON_COMPUTE_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_NON_COMPUTE_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_CACHE_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_CACHE_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_DISPLAY_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_DISPLAY_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_MEMORY_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_MEMORY_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_SCALE_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_SCALE_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_L3FABRIC_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_L3FABRIC_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_PCIE_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_PCIE_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_FABRIC_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_FABRIC_ERRORS",
        pz.ZES_RAS_ERROR_CATEGORY_EXP_SOC_INTERNAL_ERRORS: "ZES_RAS_ERROR_CATEGORY_EXP_SOC_INTERNAL_ERRORS",
    }
    return category_map.get(category, f"UNKNOWN_RAS_ERROR_CATEGORY_{category}")


def get_standby_type_string(standby_type):
    """Convert standby type enum to string"""
    type_map = {
        pz.ZES_STANDBY_TYPE_GLOBAL: "ZES_STANDBY_TYPE_GLOBAL",
    }
    return type_map.get(standby_type, f"UNKNOWN_STANDBY_TYPE_{standby_type}")


def get_standby_promo_mode_string(mode):
    """Convert standby promo mode enum to string"""
    mode_map = {
        pz.ZES_STANDBY_PROMO_MODE_DEFAULT: "ZES_STANDBY_PROMO_MODE_DEFAULT",
        pz.ZES_STANDBY_PROMO_MODE_NEVER: "ZES_STANDBY_PROMO_MODE_NEVER",
    }
    return mode_map.get(mode, f"UNKNOWN_STANDBY_PROMO_MODE_{mode}")


def get_info_log_type_string(info_log_type):
    """Convert info log type enum to string"""
    type_map = {
        pz.ZES_INFO_LOG_TYPE_EXT_DEVICE: "ZES_INFO_LOG_TYPE_EXT_DEVICE",
    }
    return type_map.get(info_log_type, f"UNKNOWN_INFO_LOG_TYPE_{info_log_type}")


def get_info_log_format_string(info_log_format):
    """Convert info log format enum to string"""
    format_map = {
        pz.ZES_INFO_LOG_FORMAT_EXT_CPER: "ZES_INFO_LOG_FORMAT_EXT_CPER",
    }
    return format_map.get(info_log_format, f"UNKNOWN_INFO_LOG_FORMAT_{info_log_format}")


def get_info_log_record_type_string(record_type):
    """Convert info log record type enum to string"""
    record_type_map = {
        pz.ZES_INFO_LOG_RECORD_TYPE_EXT_UNKNOWN: "ZES_INFO_LOG_RECORD_TYPE_EXT_UNKNOWN",
        pz.ZES_INFO_LOG_RECORD_TYPE_EXT_INFORMATIONAL: "ZES_INFO_LOG_RECORD_TYPE_EXT_INFORMATIONAL",
        pz.ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_CORRECTED: "ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_CORRECTED",
        pz.ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_RECOVERABLE: "ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_RECOVERABLE",
        pz.ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_FATAL: "ZES_INFO_LOG_RECORD_TYPE_EXT_ERROR_FATAL",
    }
    return record_type_map.get(
        record_type, f"UNKNOWN_INFO_LOG_RECORD_TYPE_{record_type}"
    )


def get_event_type_flags_string(events):
    """Convert event type flags to a string of flag names"""
    flag_map = {
        pz.ZES_EVENT_TYPE_FLAG_DEVICE_DETACH: "DEVICE_DETACH",
        pz.ZES_EVENT_TYPE_FLAG_DEVICE_ATTACH: "DEVICE_ATTACH",
        pz.ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_ENTER: "DEVICE_SLEEP_STATE_ENTER",
        pz.ZES_EVENT_TYPE_FLAG_DEVICE_SLEEP_STATE_EXIT: "DEVICE_SLEEP_STATE_EXIT",
        pz.ZES_EVENT_TYPE_FLAG_FREQ_THROTTLED: "FREQ_THROTTLED",
        pz.ZES_EVENT_TYPE_FLAG_ENERGY_THRESHOLD_CROSSED: "ENERGY_THRESHOLD_CROSSED",
        pz.ZES_EVENT_TYPE_FLAG_TEMP_CRITICAL: "TEMP_CRITICAL",
        pz.ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD1: "TEMP_THRESHOLD1",
        pz.ZES_EVENT_TYPE_FLAG_TEMP_THRESHOLD2: "TEMP_THRESHOLD2",
        pz.ZES_EVENT_TYPE_FLAG_MEM_HEALTH: "MEM_HEALTH",
        pz.ZES_EVENT_TYPE_FLAG_FABRIC_PORT_HEALTH: "FABRIC_PORT_HEALTH",
        pz.ZES_EVENT_TYPE_FLAG_PCI_LINK_HEALTH: "PCI_LINK_HEALTH",
        pz.ZES_EVENT_TYPE_FLAG_RAS_CORRECTABLE_ERRORS: "RAS_CORRECTABLE_ERRORS",
        pz.ZES_EVENT_TYPE_FLAG_RAS_UNCORRECTABLE_ERRORS: "RAS_UNCORRECTABLE_ERRORS",
        pz.ZES_EVENT_TYPE_FLAG_DEVICE_RESET_REQUIRED: "DEVICE_RESET_REQUIRED",
        pz.ZES_EVENT_TYPE_FLAG_SURVIVABILITY_MODE_DETECTED: "SURVIVABILITY_MODE_DETECTED",
        pz.ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT: "INFO_LOG_CPER_DATA_AVAILABLE_EXT",
    }
    if events == 0:
        return "None"
    names = [name for flag, name in flag_map.items() if events & flag]
    return " | ".join(names) if names else f"UNKNOWN_EVENTS_{events:#x}"


def get_reset_reason_flags_string(reasons):
    """Convert reset reason flags to a string of flag names"""
    flag_map = {
        pz.ZES_RESET_REASON_FLAG_WEDGED: "WEDGED",
        pz.ZES_RESET_REASON_FLAG_REPAIR: "REPAIR",
    }
    if reasons == 0:
        return "None"
    names = [name for flag, name in flag_map.items() if reasons & flag]
    return " | ".join(names) if names else f"UNKNOWN_RESET_REASONS_{reasons:#x}"


def get_repair_status_string(status):
    """Convert repair status enum to string"""
    status_map = {
        pz.ZES_REPAIR_STATUS_UNSUPPORTED: "ZES_REPAIR_STATUS_UNSUPPORTED",
        pz.ZES_REPAIR_STATUS_NOT_PERFORMED: "ZES_REPAIR_STATUS_NOT_PERFORMED",
        pz.ZES_REPAIR_STATUS_PERFORMED: "ZES_REPAIR_STATUS_PERFORMED",
    }
    return status_map.get(status, f"UNKNOWN_REPAIR_STATUS_{status}")


def get_health_status_string(health):
    """Convert device health status enum to string"""
    health_map = {
        pz.ZES_DEVICE_HEALTH_STATUS_EXT_OK: "ZES_DEVICE_HEALTH_STATUS_EXT_OK",
        pz.ZES_DEVICE_HEALTH_STATUS_EXT_WARNING: "ZES_DEVICE_HEALTH_STATUS_EXT_WARNING",
        pz.ZES_DEVICE_HEALTH_STATUS_EXT_CRITICAL: "ZES_DEVICE_HEALTH_STATUS_EXT_CRITICAL",
        pz.ZES_DEVICE_HEALTH_STATUS_EXT_FAILED: "ZES_DEVICE_HEALTH_STATUS_EXT_FAILED",
    }
    return health_map.get(health, f"UNKNOWN_HEALTH_STATUS_{health}")


def get_reset_type_string(reset_type):
    """Convert reset type enum to string"""
    type_map = {
        pz.ZES_RESET_TYPE_WARM: "ZES_RESET_TYPE_WARM",
        pz.ZES_RESET_TYPE_COLD: "ZES_RESET_TYPE_COLD",
        pz.ZES_RESET_TYPE_FLR: "ZES_RESET_TYPE_FLR",
    }
    return type_map.get(reset_type, f"UNKNOWN_RESET_TYPE_{reset_type}")


def get_mem_page_status_string(status):
    """Convert memory page status enum to string"""
    status_map = {
        pz.ZES_INTEL_MEM_PAGE_STATUS_EXP_UNKNOWN: "ZES_INTEL_MEM_PAGE_STATUS_EXP_UNKNOWN",
        pz.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE: "ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE",
        pz.ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE: "ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE",
        pz.ZES_INTEL_MEM_PAGE_STATUS_EXP_ERROR_OFFLINE: "ZES_INTEL_MEM_PAGE_STATUS_EXP_ERROR_OFFLINE",
    }
    return status_map.get(status, f"UNKNOWN_MEM_PAGE_STATUS_{status}")


def get_mem_page_offline_cause_string(cause):
    """Convert memory page offline cause enum to string"""
    cause_map = {
        pz.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_UNKNOWN: "ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_UNKNOWN",
        pz.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_SINGLE_BIT_ECC_ERROR: "ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_SINGLE_BIT_ECC_ERROR",
        pz.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_DOUBLE_BIT_ECC_ERROR: "ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_DOUBLE_BIT_ECC_ERROR",
    }
    return cause_map.get(cause, f"UNKNOWN_MEM_PAGE_OFFLINE_CAUSE_{cause}")


def is_root_user():
    """Return whether the current user has root privileges on platforms that support it"""
    geteuid = getattr(os, "geteuid", None)
    return bool(geteuid and geteuid() == 0)


def check_rc_allow_action_required(label, rc):
    """Accept ZE_RESULT_SUCCESS and ZE_RESULT_WARNING_ACTION_REQUIRED"""
    if rc in (pz.ZE_RESULT_SUCCESS, pz.ZE_RESULT_WARNING_ACTION_REQUIRED):
        return True
    print(f"ERROR: {label} failed with {get_result_string(rc)}")
    return False


def initialize_sysman_and_get_devices():
    """Initialize Sysman and enumerate drivers/devices. Returns (drivers, driver_count, devices, device_count)."""
    if not initialize_sysman():
        return None, 0, None, 0

    # Get drivers
    driver_info = get_drivers()
    if driver_info is None:
        return None, 0, None, 0

    drivers, driver_count = driver_info

    if driver_count == 0:
        return drivers, driver_count, None, 0

    # Get devices for the first driver
    device_info = get_devices(drivers[0])
    if device_info is None:
        return drivers, driver_count, None, 0

    devices, device_count = device_info
    return drivers, driver_count, devices, device_count


def initialize_sysman():
    """Initialize the Sysman interface"""
    print_verbose("Initializing Sysman...")
    rc = pz.zesInit(0)
    if not check_rc("zesInit", rc):
        return False
    print_verbose("Sysman initialization successful")
    return True


def get_drivers():
    """Get all available drivers"""
    print_verbose("Getting driver count...")
    driver_count = c_uint32(0)
    rc = pz.zesDriverGet(byref(driver_count), None)
    if not check_rc("zesDriverGet(count)", rc):
        return None

    if driver_count.value == 0:
        print("No drivers found")
        return None

    print_verbose(f"Found {driver_count.value} driver(s)")

    # Allocate array for driver handles
    DriverArray = pz.zes_driver_handle_t * driver_count.value
    drivers = DriverArray()

    rc = pz.zesDriverGet(byref(driver_count), drivers)
    if not check_rc("zesDriverGet(handles)", rc):
        return None

    return drivers, driver_count.value


def get_devices(driver_handle):
    """Get all devices for a given driver"""
    print_verbose("Getting device count...")
    device_count = c_uint32(0)
    rc = pz.zesDeviceGet(driver_handle, byref(device_count), None)
    if not check_rc("zesDeviceGet(count)", rc):
        return None

    if device_count.value == 0:
        print("No devices found")
        return None

    print_verbose(f"Found {device_count.value} device(s)")

    # Allocate array for device handles
    DeviceArray = pz.zes_device_handle_t * device_count.value
    devices = DeviceArray()

    rc = pz.zesDeviceGet(driver_handle, byref(device_count), devices)
    if not check_rc("zesDeviceGet(handles)", rc):
        return None

    return devices, device_count.value


def test_global_operation(driver_handle, device_handle, device_index):
    """Test global device operations: properties retrieval, UUID mapping, and device processes state"""
    print(f"\n---- Device {device_index} Global Operations Test ----")

    # Test Device Properties
    print_verbose("=== Device Properties Test ===")

    # Chain the device index and GPU topology extensions:
    # properties -> index_ext -> topology_ext
    topology_ext = pz.zes_device_gpu_topology_ext_properties_t()
    topology_ext.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_GPU_TOPOLOGY_EXT_PROPERTIES
    topology_ext.pNext = None

    index_ext = pz.zes_device_index_ext_properties_t()
    index_ext.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_INDEX_EXT_PROPERTIES
    index_ext.pNext = cast(pointer(topology_ext), c_void_p)

    # Initialize properties structure
    properties = pz.zes_device_properties_t()
    properties.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES
    properties.pNext = cast(pointer(index_ext), c_void_p)

    rc = pz.zesDeviceGetProperties(device_handle, byref(properties))
    if not check_rc(f"zesDeviceGetProperties(device {device_index})", rc):
        return False

    print_verbose("Device Properties:")
    print_verbose(
        f"  Serial Number: {properties.serialNumber.decode('utf-8', errors='ignore')}"
    )
    print_verbose(
        f"  Board Number: {properties.boardNumber.decode('utf-8', errors='ignore')}"
    )
    print_verbose(
        f"  Brand Name: {properties.brandName.decode('utf-8', errors='ignore')}"
    )
    print_verbose(
        f"  Model Name: {properties.modelName.decode('utf-8', errors='ignore')}"
    )
    print_verbose(
        f"  Vendor Name: {properties.vendorName.decode('utf-8', errors='ignore')}"
    )
    print_verbose(
        f"  Driver Version: {properties.driverVersion.decode('utf-8', errors='ignore')}"
    )
    print_verbose(f"  Number of Subdevices: {properties.numSubdevices}")
    print_verbose(
        f"  Core Device Name: {properties.core.name.decode('utf-8', errors='ignore')}"
    )
    print_verbose(f"  Core Device Type: {get_device_type_string(properties.core.type)}")
    print_verbose(
        f"  Core UUID: {'-'.join(f'{properties.core.uuid.id[i]:02x}' for i in range(16))}"
    )
    print_verbose(f"  Vendor ID: 0x{properties.core.vendorId:04X}")
    print_verbose(f"  Device ID: 0x{properties.core.deviceId:04X}")

    # Drivers leave extension structures they don't support untouched
    print_verbose(
        "\n=== Device Index Extension (zes_device_index_ext_properties_t) ==="
    )
    print_verbose(f"  Device Index: {index_ext.deviceIndex}")

    print_verbose(
        "\n=== GPU Topology Extension (zes_device_gpu_topology_ext_properties_t) ==="
    )
    generation_name = topology_ext.generationName.decode("utf-8", errors="ignore")
    if generation_name or topology_ext.numXeCores:
        print_verbose(f"  Generation Name: {generation_name}")
        print_verbose(f"  Slices: {topology_ext.numSlices}")
        print_verbose(f"  Xe Cores: {topology_ext.numXeCores}")
        print_verbose(f"  Vector Engines: {topology_ext.numVectorEngines}")
        print_verbose(f"  Matrix Engines: {topology_ext.numMatrixEngines}")
        print_verbose(f"  Hardware Threads: {topology_ext.numThreads}")
    else:
        print_verbose("  GPU topology extension not filled in by the driver")

    # Test Subdevice Properties (Experimental API)
    print_verbose("\n=== Subdevice Properties Test (Experimental) ===")
    if properties.numSubdevices > 0:
        # First call to get count
        subdevice_count = c_uint32(0)
        rc = pz.zesDeviceGetSubDevicePropertiesExp(
            device_handle, byref(subdevice_count), None
        )
        if check_rc(
            f"zesDeviceGetSubDevicePropertiesExp(device {device_index}, count)", rc
        ):
            print_verbose(f"Number of subdevices: {subdevice_count.value}")

            if subdevice_count.value > 0:
                # Allocate array for subdevice properties
                SubdevicePropsArray = (
                    pz.zes_subdevice_exp_properties_t * subdevice_count.value
                )
                subdevice_props = SubdevicePropsArray()

                # Initialize each structure
                for i in range(subdevice_count.value):
                    subdevice_props[i].stype = (
                        pz.ZES_STRUCTURE_TYPE_SUBDEVICE_EXP_PROPERTIES
                    )
                    subdevice_props[i].pNext = None

                # Second call to get properties
                rc = pz.zesDeviceGetSubDevicePropertiesExp(
                    device_handle, byref(subdevice_count), subdevice_props
                )
                if check_rc(
                    f"zesDeviceGetSubDevicePropertiesExp(device {device_index}, properties)",
                    rc,
                ):
                    for i in range(subdevice_count.value):
                        prop = subdevice_props[i]
                        print_verbose(f"  Subdevice {i}:")
                        print_verbose(f"    Subdevice ID: {prop.subdeviceId}")
                        print_verbose(
                            f"    UUID: {'-'.join(f'{prop.uuid.id[j]:02x}' for j in range(16))}"
                        )
        else:
            print_verbose("Subdevice properties API not supported or failed")
    else:
        print_verbose("No subdevices present on this device")

    # Test UUID mapping using the properties we just retrieved
    print_verbose("\nUUID Mapping Test:")
    try:
        # Convert core UUID to zes_uuid_t
        core_uuid = pz.zes_uuid_t()
        for i in range(min(len(properties.core.uuid.id), len(core_uuid.id))):
            core_uuid.id[i] = properties.core.uuid.id[i]

        # Test UUID mapping
        mapped_device = pz.zes_device_handle_t()
        on_subdevice = pz.ze_bool_t()
        subdevice_id = c_uint32()

        ret = pz.zesDriverGetDeviceByUuidExp(
            driver_handle,
            core_uuid,
            byref(mapped_device),
            byref(on_subdevice),
            byref(subdevice_id),
        )

        if ret == pz.ZE_RESULT_SUCCESS:
            print_verbose("  UUID mapping successful")
            print_verbose(
                f"  Same handle: {mapped_device.value == device_handle.value}"
            )
            print_verbose(f"  On subdevice: {bool(on_subdevice.value)}")
            print_verbose(f"  Subdevice ID: {subdevice_id.value}")
        else:
            print_verbose(f"  UUID mapping failed with {get_result_string(ret)}")

    except Exception:
        print_verbose("  UUID mapping test failed with exception")

    # Test Device Processes
    print_verbose("\n=== Device Processes Test ===")

    process_count = c_uint32(0)
    rc = pz.zesDeviceProcessesGetState(device_handle, byref(process_count), None)
    if not check_rc(f"zesDeviceProcessesGetState(device {device_index}, count)", rc):
        return False

    if process_count.value == 0:
        print_verbose("No active processes found on this device")
    else:
        print_verbose(f"Found {process_count.value} active process(es)")

        # Allocate array for process states
        ProcessArray = pz.zes_process_state_t * process_count.value
        processes = ProcessArray()

        for i in range(process_count.value):
            processes[i].stype = pz.ZES_STRUCTURE_TYPE_PROCESS_STATE
            processes[i].pNext = None

        rc = pz.zesDeviceProcessesGetState(
            device_handle, byref(process_count), processes
        )
        if not check_rc(
            f"zesDeviceProcessesGetState(device {device_index}, handles)", rc
        ):
            return False

        for i in range(process_count.value):
            process = processes[i]
            print_verbose(f"  Process {i}:")
            print_verbose(f"    PID: {process.processId}")
            print_verbose(f"    Memory Size: {process.memSize} bytes")
            print_verbose(f"    Shared Memory Size: {process.sharedSize} bytes")
            print_verbose(f"    Engine Type Flags: 0x{process.engines:08X}")

    return test_page_offline(device_handle, device_index)


def test_page_offline(device_handle, device_index):
    """Test the experimental memory page offline state and properties"""
    print_verbose("\n=== Memory Page Offline Test (Experimental) ===")

    for page_status in (
        pz.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE,
        pz.ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE,
    ):
        status_name = get_mem_page_status_string(page_status)
        page_count = c_uint32(0)
        rc = pz.zesIntelDeviceMemoryGetPageOfflineStateExp(
            device_handle, page_status, byref(page_count), None
        )
        if rc != pz.ZE_RESULT_SUCCESS:
            print_verbose(
                f"  Pages ({status_name}): Not available ({get_result_string(rc)})"
            )
            continue

        pages = (pz.zes_intel_mem_page_info_exp_t * page_count.value)()
        for i in range(page_count.value):
            pages[i].stype = pz.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP
            pages[i].pNext = None
        if page_count.value > 0:
            rc = pz.zesIntelDeviceMemoryGetPageOfflineStateExp(
                device_handle, page_status, byref(page_count), pages
            )
            if not check_rc(
                f"zesIntelDeviceMemoryGetPageOfflineStateExp(device {device_index}, {status_name})",
                rc,
            ):
                return False

        print_verbose(f"  Number of pages ({status_name}): {page_count.value}")
        for i in range(min(page_count.value, len(pages))):
            print_verbose(f"    Page {i}:")
            print_verbose(f"      Address: 0x{pages[i].pageAddress:x}")
            print_verbose(f"      Size: {pages[i].pageSize} bytes")

    page_count = c_uint32(0)
    rc = pz.zesIntelDeviceMemoryGetPageOfflineStateExp2(
        device_handle, byref(page_count), None
    )
    if rc != pz.ZE_RESULT_SUCCESS:
        print_verbose(f"  Pages (Exp2): Not available ({get_result_string(rc)})")
    else:
        pages_exp2 = (pz.zes_intel_mem_page_info_exp2_t * page_count.value)()
        for i in range(page_count.value):
            pages_exp2[i].stype = pz.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP2
            pages_exp2[i].pNext = None
        if page_count.value > 0:
            rc = pz.zesIntelDeviceMemoryGetPageOfflineStateExp2(
                device_handle, byref(page_count), pages_exp2
            )
            if not check_rc(
                f"zesIntelDeviceMemoryGetPageOfflineStateExp2(device {device_index})",
                rc,
            ):
                return False

        print_verbose(f"  Number of pages in any status (Exp2): {page_count.value}")
        for i in range(min(page_count.value, len(pages_exp2))):
            page = pages_exp2[i]
            print_verbose(f"    Page {i}:")
            print_verbose(f"      Device Address: 0x{page.pageAddress:x}")
            print_verbose(f"      Size: {page.pageSize} bytes")
            print_verbose(
                f"      Status: {get_mem_page_status_string(page.pageStatus)}"
            )
            print_verbose(
                f"      Offline Cause: {get_mem_page_offline_cause_string(page.pageOfflineCause)}"
            )

    offline_props_exp2 = pz.zes_intel_mem_page_offline_properties_exp2_t()
    offline_props_exp2.stype = (
        pz.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP2
    )
    offline_props_exp2.pNext = None

    offline_props = pz.zes_intel_mem_page_offline_properties_exp_t()
    offline_props.stype = pz.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP
    offline_props.pNext = cast(pointer(offline_props_exp2), c_void_p)

    properties = pz.zes_device_properties_t()
    properties.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES
    properties.pNext = cast(pointer(offline_props), c_void_p)

    rc = pz.zesDeviceGetProperties(device_handle, byref(properties))
    if not check_rc(
        f"zesDeviceGetProperties(device {device_index}, page offline properties)", rc
    ):
        return False

    print_verbose("  Page Offline Properties:")
    print_verbose(f"    Maximum Offline Pages: {offline_props.maxOfflinePages}")
    print_verbose(
        f"    Maximum Offline Pages (Exp2): {offline_props_exp2.maxOfflinePages}"
    )

    return True


def test_pci_module(device_handle, device_index):
    """Test PCI properties, state, and stats operations"""
    print(f"\n---- Device {device_index} PCI Test ----")

    config_props = pz.zes_pci_config_properties_t()
    config_props.stype = pz.ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES
    config_props.pNext = None

    properties = pz.zes_pci_properties_t()
    properties.stype = pz.ZES_STRUCTURE_TYPE_PCI_PROPERTIES
    properties.pNext = cast(pointer(config_props), c_void_p)

    rc = pz.zesDevicePciGetProperties(device_handle, byref(properties))
    if not check_rc(f"zesDevicePciGetProperties(device {device_index})", rc):
        return False

    print_verbose("PCI Properties:")
    print_verbose(f"  Domain: 0x{properties.address.domain:X}")
    print_verbose(f"  Bus: 0x{properties.address.bus:X}")
    print_verbose(f"  Device: 0x{properties.address.device:X}")
    print_verbose(f"  Function: 0x{properties.address.function:X}")
    print_verbose(f"  Max Gen: {properties.maxSpeed.gen}")
    print_verbose(f"  Max Width: {properties.maxSpeed.width}")
    print_verbose(f"  Max Bandwidth: {properties.maxSpeed.maxBandwidth}")
    print_verbose(
        f"  Have Bandwidth Counters: {bool(properties.haveBandwidthCounters)}"
    )
    print_verbose(f"  Have Packet Counters: {bool(properties.havePacketCounters)}")
    print_verbose(f"  Have Replay Counters: {bool(properties.haveReplayCounters)}")

    print_verbose("\n=== PCI Config Properties (zes_pci_config_properties_t) ===")
    if config_props.vendorId or config_props.deviceId:
        print_verbose(f"  Vendor ID: 0x{config_props.vendorId:04X}")
        print_verbose(f"  Device ID: 0x{config_props.deviceId:04X}")
        print_verbose(f"  Subsystem Vendor ID: 0x{config_props.subsystemVendorId:04X}")
        print_verbose(f"  Subsystem Device ID: 0x{config_props.subsystemDeviceId:04X}")
        revision_note = (
            " (device not responding)" if config_props.revision == 0xFF else ""
        )
        print_verbose(f"  Revision: 0x{config_props.revision:02X}{revision_note}")
        print_verbose(
            f"  PCIe Capability Version: {config_props.pcieCapabilityVersion}"
        )
        print_verbose(
            f"  Supported Link Speeds: {get_pci_link_speeds_string(config_props.supportedLinkSpeeds)}"
        )
    else:
        print_verbose("  PCI config properties not filled in by the driver")

    state = pz.zes_pci_state_t()
    state.stype = pz.ZES_STRUCTURE_TYPE_PCI_STATE
    state.pNext = None

    rc = pz.zesDevicePciGetState(device_handle, byref(state))
    if not check_rc(f"zesDevicePciGetState(device {device_index})", rc):
        return False

    print_verbose("PCI State:")
    print_verbose(f"  Link Status: {get_pci_link_status_string(state.status)}")
    print_verbose(
        f"  Quality Issues: {get_pci_quality_issues_string(state.qualityIssues)}"
    )
    print_verbose(
        f"  Stability Issues: {get_pci_stability_issues_string(state.stabilityIssues)}"
    )
    print_verbose(f"  Current Gen: {state.speed.gen}")
    print_verbose(f"  Current Width: {state.speed.width}")
    print_verbose(f"  Current Max Bandwidth: {state.speed.maxBandwidth}")

    stats = pz.zes_pci_stats_t()
    rc = pz.zesDevicePciGetStats(device_handle, byref(stats))
    if not check_rc(f"zesDevicePciGetStats(device {device_index})", rc):
        return False

    print_verbose("PCI Stats:")
    if properties.haveReplayCounters:
        print_verbose(f"  Replay Counter: {stats.replayCounter}")
    if properties.havePacketCounters:
        print_verbose(f"  Packet Counter: {stats.packetCounter}")
    if properties.haveBandwidthCounters:
        print_verbose(f"  RX Counter: {stats.rxCounter}")
        print_verbose(f"  TX Counter: {stats.txCounter}")
    print_verbose(f"  Timestamp: {stats.timestamp}")
    print_verbose(f"  Current Gen: {stats.speed.gen}")
    print_verbose(f"  Current Width: {stats.speed.width}")
    print_verbose(f"  Current Max Bandwidth: {stats.speed.maxBandwidth}")

    return True


def test_ecc_module(device_handle, device_index):
    """Test ECC availability, configurability, state, and set-state operations"""
    print(f"\n---- Device {device_index} ECC Test ----")

    ecc_available = pz.ze_bool_t(0)
    rc = pz.zesDeviceEccAvailable(device_handle, byref(ecc_available))
    if not check_rc(f"zesDeviceEccAvailable(device {device_index})", rc):
        return False

    print_verbose(f"ECC Available: {bool(ecc_available.value)}")
    if not ecc_available.value:
        print_verbose("ECC is not available on this device")
        return True

    ecc_configurable = pz.ze_bool_t(0)
    rc = pz.zesDeviceEccConfigurable(device_handle, byref(ecc_configurable))
    if not check_rc(f"zesDeviceEccConfigurable(device {device_index})", rc):
        return False

    print_verbose(f"ECC Configurable: {bool(ecc_configurable.value)}")

    get_state = pz.zes_device_ecc_properties_t()
    get_state.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_ECC_PROPERTIES
    get_state.pNext = None

    rc = pz.zesDeviceGetEccState(device_handle, byref(get_state))
    if not check_rc(f"zesDeviceGetEccState(device {device_index})", rc):
        return False

    print_verbose("ECC State:")
    print_verbose(f"  Current State: {get_ecc_state_string(get_state.currentState)}")
    print_verbose(f"  Pending State: {get_ecc_state_string(get_state.pendingState)}")
    print_verbose(
        f"  Pending Action: {get_device_action_string(get_state.pendingAction)}"
    )

    if not ecc_configurable.value:
        print_verbose("ECC is not configurable on this device")
        return True

    if not is_root_user():
        print_verbose(
            "Skipping zesDeviceSetEccState test due to insufficient permissions"
        )
        return True

    restore_state = get_state.pendingState
    if restore_state not in (
        pz.ZES_DEVICE_ECC_STATE_ENABLED,
        pz.ZES_DEVICE_ECC_STATE_DISABLED,
    ):
        restore_state = get_state.currentState

    if restore_state == pz.ZES_DEVICE_ECC_STATE_ENABLED:
        test_state = pz.ZES_DEVICE_ECC_STATE_DISABLED
    else:
        test_state = pz.ZES_DEVICE_ECC_STATE_ENABLED

    new_state = pz.zes_device_ecc_desc_t()
    new_state.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_ECC_DESC
    new_state.pNext = None
    new_state.state = test_state

    set_state = pz.zes_device_ecc_properties_t()
    set_state.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_ECC_PROPERTIES
    set_state.pNext = None

    rc = pz.zesDeviceSetEccState(device_handle, byref(new_state), byref(set_state))
    if not check_rc_allow_action_required(
        f"zesDeviceSetEccState(device {device_index}, test)", rc
    ):
        return False

    print_verbose("ECC Set State Result:")
    print_verbose(f"  Current State: {get_ecc_state_string(set_state.currentState)}")
    print_verbose(f"  Pending State: {get_ecc_state_string(set_state.pendingState)}")
    print_verbose(
        f"  Pending Action: {get_device_action_string(set_state.pendingAction)}"
    )

    if restore_state != test_state:
        new_state.state = restore_state
        rc = pz.zesDeviceSetEccState(device_handle, byref(new_state), byref(set_state))
        if not check_rc_allow_action_required(
            f"zesDeviceSetEccState(device {device_index}, restore)", rc
        ):
            return False
        print_verbose("ECC configuration restored to original state")

    return True


def test_device_processes(device_handle, device_index):
    """Test device processes state"""
    print(f"\n---- Device {device_index} Processes Test ----")

    process_count = c_uint32(0)
    rc = pz.zesDeviceProcessesGetState(device_handle, byref(process_count), None)
    if not check_rc(f"zesDeviceProcessesGetState(device {device_index}, count)", rc):
        return False

    if process_count.value == 0:
        print_verbose("No active processes found on this device")
        return True

    print_verbose(f"Found {process_count.value} active process(es)")

    # Allocate array for process states
    ProcessArray = pz.zes_process_state_t * process_count.value
    processes = ProcessArray()

    for i in range(process_count.value):
        processes[i].stype = pz.ZES_STRUCTURE_TYPE_PROCESS_STATE
        processes[i].pNext = None

    rc = pz.zesDeviceProcessesGetState(device_handle, byref(process_count), processes)
    if not check_rc(f"zesDeviceProcessesGetState(device {device_index}, handles)", rc):
        return False

    for i in range(process_count.value):
        process = processes[i]
        print_verbose(f"  Process {i}:")
        print_verbose(f"    PID: {process.processId}")
        print_verbose(f"    Memory Size: {process.memSize} bytes")
        print_verbose(f"    Shared Memory Size: {process.sharedSize} bytes")
        print_verbose(f"    Engine Type Flags: 0x{process.engines:08X}")

    return True


def test_engine_modules(device_handle, device_index):
    """Test engine module enumeration and operations"""
    print(f"\n---- Device {device_index} Engine Modules Test ----")

    # Get engine module count
    engine_count = c_uint32(0)
    rc = pz.zesDeviceEnumEngineGroups(device_handle, byref(engine_count), None)
    if not check_rc(f"zesDeviceEnumEngineGroups(device {device_index}, count)", rc):
        return False

    if engine_count.value == 0:
        print_verbose("No engine modules found on this device")
        return True

    print_verbose(f"Found {engine_count.value} engine module(s)")

    # Allocate array for engine handles
    EngineArray = pz.zes_engine_handle_t * engine_count.value
    engine_handles = EngineArray()

    rc = pz.zesDeviceEnumEngineGroups(
        device_handle, byref(engine_count), engine_handles
    )
    if not check_rc(f"zesDeviceEnumEngineGroups(device {device_index}, handles)", rc):
        return False

    for iteration in range(10):
        print(f"  Iteration {iteration}")
        # Test each engine module
        for i in range(engine_count.value):
            print_verbose(f"\n  Engine Module {i}:")

            # Test engine properties
            props = pz.zes_engine_properties_t()
            props.stype = pz.ZES_STRUCTURE_TYPE_ENGINE_PROPERTIES
            props.pNext = None

            rc = pz.zesEngineGetProperties(engine_handles[i], byref(props))
            if not check_rc(f"zesEngineGetProperties(engine {i})", rc):
                continue

            print_verbose(f"      Type: {get_engine_type_string(props.type)}")
            if props.onSubdevice:
                print_verbose(f"      Subdevice ID: {props.subdeviceId}")

            engineStats = pz.zes_engine_stats_t()
            rc = pz.zesEngineGetActivity(engine_handles[i], byref(engineStats))
            if not check_rc(f"zesEngineGetActivity(engine {i})", rc):
                continue

            print_verbose("      Activity:")
            print_verbose(f"        Active Time: {engineStats.activeTime}")
            print_verbose(f"        Timestamp: {engineStats.timestamp}")

    for i in range(engine_count.value):
        ext_count = c_uint32(0)
        rc = pz.zesEngineGetActivityExt(engine_handles[i], byref(ext_count), None)
        if rc != pz.ZE_RESULT_SUCCESS:
            print_verbose(
                f"\n  Engine Module {i} Activity Ext: Not available ({get_result_string(rc)})"
            )
            continue

        if ext_count.value == 0:
            continue

        EngineStatsArray = pz.zes_engine_stats_t * ext_count.value
        ext_stats = EngineStatsArray()
        rc = pz.zesEngineGetActivityExt(engine_handles[i], byref(ext_count), ext_stats)
        if not check_rc(f"zesEngineGetActivityExt(engine {i}, sample 1)", rc):
            continue

        time.sleep(0.15)
        ext_stats2 = EngineStatsArray()
        rc = pz.zesEngineGetActivityExt(engine_handles[i], byref(ext_count), ext_stats2)
        if not check_rc(f"zesEngineGetActivityExt(engine {i}, sample 2)", rc):
            continue

        print_verbose(f"\n  Engine Module {i} Activity Ext:")
        for j in range(ext_count.value):
            label = "PF" if j == 0 else f"VF {j}"
            print_verbose(
                f"    {label}: Active Time: {ext_stats2[j].activeTime}, Timestamp: {ext_stats2[j].timestamp}"
            )
            delta_active = ext_stats2[j].activeTime - ext_stats[j].activeTime
            delta_time = ext_stats2[j].timestamp - ext_stats[j].timestamp
            if delta_time > 0:
                print_verbose(
                    f"      Utilization: {100.0 * delta_active / delta_time:.2f}%"
                )
            else:
                print_verbose("      Utilization: unavailable due to zero delta time")

    return True


def test_standby_module(device_handle, device_index):
    """Test standby domain enumeration, properties, and mode operations"""
    print(f"\n---- Device {device_index} Standby Domains Test ----")

    standby_count = c_uint32(0)
    rc = pz.zesDeviceEnumStandbyDomains(device_handle, byref(standby_count), None)
    if not check_rc(f"zesDeviceEnumStandbyDomains(device {device_index}, count)", rc):
        return False

    if standby_count.value == 0:
        print_verbose("No standby domains found on this device")
        return True

    print_verbose(f"Found {standby_count.value} standby domain(s)")

    StandbyArray = pz.zes_standby_handle_t * standby_count.value
    standby_handles = StandbyArray()

    rc = pz.zesDeviceEnumStandbyDomains(
        device_handle, byref(standby_count), standby_handles
    )
    if not check_rc(f"zesDeviceEnumStandbyDomains(device {device_index}, handles)", rc):
        return False

    for i in range(standby_count.value):
        print_verbose(f"\n  Standby Domain {i}:")

        props = pz.zes_standby_properties_t()
        props.stype = pz.ZES_STRUCTURE_TYPE_STANDBY_PROPERTIES
        props.pNext = None

        rc = pz.zesStandbyGetProperties(standby_handles[i], byref(props))
        if not check_rc(f"zesStandbyGetProperties(standby {i})", rc):
            continue

        print_verbose(f"    Type: {get_standby_type_string(props.type)}")
        print_verbose(f"    On Subdevice: {bool(props.onSubdevice)}")
        if props.onSubdevice:
            print_verbose(f"    Subdevice ID: {props.subdeviceId}")

        mode = pz.zes_standby_promo_mode_t(0)
        rc = pz.zesStandbyGetMode(standby_handles[i], byref(mode))
        if not check_rc(f"zesStandbyGetMode(standby {i})", rc):
            continue

        print_verbose(f"    Mode: {get_standby_promo_mode_string(mode.value)}")

        if not is_root_user():
            print_verbose(
                "    Skipping zesStandbySetMode due to insufficient permissions"
            )
            continue

        for new_mode in (
            pz.ZES_STANDBY_PROMO_MODE_DEFAULT,
            pz.ZES_STANDBY_PROMO_MODE_NEVER,
        ):
            mode_name = get_standby_promo_mode_string(new_mode)
            rc = pz.zesStandbySetMode(standby_handles[i], new_mode)
            if not check_rc(f"zesStandbySetMode(standby {i}, {mode_name})", rc):
                continue

            read_back = pz.zes_standby_promo_mode_t(0)
            rc = pz.zesStandbyGetMode(standby_handles[i], byref(read_back))
            if check_rc(f"zesStandbyGetMode(standby {i}, verify)", rc):
                status = "OK" if read_back.value == new_mode else "MISMATCH"
                print_verbose(
                    f"    Set mode {mode_name}, read back "
                    f"{get_standby_promo_mode_string(read_back.value)} ({status})"
                )

        rc = pz.zesStandbySetMode(standby_handles[i], mode.value)
        if check_rc(f"zesStandbySetMode(standby {i}, restore)", rc):
            print_verbose(
                f"    Restored standby mode to {get_standby_promo_mode_string(mode.value)}"
            )

    return True


def test_vf_management_module(device_handle, device_index):
    """Test enabled VF enumeration, capabilities, and utilization operations"""
    print(f"\n---- Device {device_index} VF Management Test ----")

    vf_count = c_uint32(0)
    rc = pz.zesDeviceEnumEnabledVFExp(device_handle, byref(vf_count), None)
    if not check_rc(f"zesDeviceEnumEnabledVFExp(device {device_index}, count)", rc):
        return False

    if vf_count.value == 0:
        print_verbose("No enabled VFs found on this device")
        return True

    print_verbose(f"Found {vf_count.value} enabled VF(s)")

    VFArray = pz.zes_vf_handle_t * vf_count.value
    vf_handles = VFArray()

    rc = pz.zesDeviceEnumEnabledVFExp(device_handle, byref(vf_count), vf_handles)
    if not check_rc(f"zesDeviceEnumEnabledVFExp(device {device_index}, handles)", rc):
        return False

    for i in range(vf_count.value):
        print_verbose(f"\n  VF {i}:")

        capability = pz.zes_vf_exp2_capabilities_t()
        capability.stype = pz.ZES_STRUCTURE_TYPE_VF_EXP2_CAPABILITIES
        capability.pNext = None

        rc = pz.zesVFManagementGetVFCapabilitiesExp2(vf_handles[i], byref(capability))
        if not check_rc(f"zesVFManagementGetVFCapabilitiesExp2(vf {i})", rc):
            continue

        print_verbose("    Capabilities:")
        print_verbose(f"      VF ID: {capability.vfID}")
        print_verbose(
            f"      BDF: {capability.address.domain:04X}:{capability.address.bus:02X}:"
            f"{capability.address.device:02X}.{capability.address.function:X}"
        )
        print_verbose(f"      Device Memory Size: {capability.vfDeviceMemSize} bytes")

        mem_count = c_uint32(0)
        rc = pz.zesVFManagementGetVFMemoryUtilizationExp2(
            vf_handles[i], byref(mem_count), None
        )
        if check_rc(f"zesVFManagementGetVFMemoryUtilizationExp2(vf {i}, count)", rc):
            if mem_count.value > 0:
                MemUtilArray = pz.zes_vf_util_mem_exp2_t * mem_count.value
                mem_util = MemUtilArray()
                for j in range(mem_count.value):
                    mem_util[j].stype = pz.ZES_STRUCTURE_TYPE_VF_UTIL_MEM_EXP2
                    mem_util[j].pNext = None

                rc = pz.zesVFManagementGetVFMemoryUtilizationExp2(
                    vf_handles[i], byref(mem_count), mem_util
                )
                if check_rc(
                    f"zesVFManagementGetVFMemoryUtilizationExp2(vf {i}, data)", rc
                ):
                    print_verbose("    Memory Utilization:")
                    for j in range(mem_count.value):
                        print_verbose(
                            f"      {get_memory_location_string(mem_util[j].vfMemLocation)}: "
                            f"{mem_util[j].vfMemUtilized} bytes"
                        )

        engine_count = c_uint32(0)
        rc = pz.zesVFManagementGetVFEngineUtilizationExp2(
            vf_handles[i], byref(engine_count), None
        )
        if check_rc(f"zesVFManagementGetVFEngineUtilizationExp2(vf {i}, count)", rc):
            if engine_count.value > 0:
                EngineUtilArray = pz.zes_vf_util_engine_exp2_t * engine_count.value
                engine_util = EngineUtilArray()
                for j in range(engine_count.value):
                    engine_util[j].stype = pz.ZES_STRUCTURE_TYPE_VF_UTIL_ENGINE_EXP2
                    engine_util[j].pNext = None

                rc = pz.zesVFManagementGetVFEngineUtilizationExp2(
                    vf_handles[i], byref(engine_count), engine_util
                )
                if check_rc(
                    f"zesVFManagementGetVFEngineUtilizationExp2(vf {i}, data)", rc
                ):
                    print_verbose("    Engine Utilization:")
                    for j in range(engine_count.value):
                        print_verbose(
                            f"      {get_engine_type_string(engine_util[j].vfEngineType)}: "
                            f"Active Counter: {engine_util[j].activeCounterValue}, "
                            f"Sampling Counter: {engine_util[j].samplingCounterValue}"
                        )

    return True


def get_ras_states(ras_handle, ras_index, categories, category_count, label):
    """Read RAS error counters for the given categories, returns None on failure"""
    StateArray = pz.zes_ras_state_exp2_t * category_count
    states = StateArray()
    for j in range(category_count):
        states[j].stype = pz.ZES_STRUCTURE_TYPE_RAS_STATE_EXP2
        states[j].pNext = None

    rc = pz.zesRasGetStateExp2(ras_handle, category_count, categories, states)
    if not check_rc(f"zesRasGetStateExp2(ras {ras_index}, {label})", rc):
        return None
    return states


def get_ras_configs(ras_handle, ras_index, categories, category_count, label):
    """Read RAS thresholds for the given categories, returns None on failure"""
    ConfigArray = pz.zes_ras_config_exp_t * category_count
    configs = ConfigArray()
    for j in range(category_count):
        configs[j].stype = pz.ZES_STRUCTURE_TYPE_RAS_CONFIG_EXP
        configs[j].pNext = None
        configs[j].category = categories[j]

    rc = pz.zesRasGetConfigExp(ras_handle, category_count, configs)
    if not check_rc(f"zesRasGetConfigExp(ras {ras_index}, {label})", rc):
        return None
    return configs


def test_ras_module(device_handle, device_index, set_threshold=None, clear_state=False):
    """Test RAS error set enumeration, properties, state, and config operations"""
    print(f"\n---- Device {device_index} RAS Test ----")

    ras_count = c_uint32(0)
    rc = pz.zesDeviceEnumRasErrorSets(device_handle, byref(ras_count), None)
    if not check_rc(f"zesDeviceEnumRasErrorSets(device {device_index}, count)", rc):
        return False

    if ras_count.value == 0:
        print_verbose("No RAS error sets found on this device")
        return True

    print_verbose(f"Found {ras_count.value} RAS error set(s)")

    RasArray = pz.zes_ras_handle_t * ras_count.value
    ras_handles = RasArray()

    rc = pz.zesDeviceEnumRasErrorSets(device_handle, byref(ras_count), ras_handles)
    if not check_rc(f"zesDeviceEnumRasErrorSets(device {device_index}, handles)", rc):
        return False

    for i in range(ras_count.value):
        print_verbose(f"\n  RAS Error Set {i}:")

        props = pz.zes_ras_properties_t()
        props.stype = pz.ZES_STRUCTURE_TYPE_RAS_PROPERTIES
        props.pNext = None

        rc = pz.zesRasGetProperties(ras_handles[i], byref(props))
        if not check_rc(f"zesRasGetProperties(ras {i})", rc):
            continue

        print_verbose(f"    Type: {get_ras_error_type_string(props.type)}")
        print_verbose(f"    On Subdevice: {bool(props.onSubdevice)}")
        if props.onSubdevice:
            print_verbose(f"    Subdevice ID: {props.subdeviceId}")

        category_count = c_uint32(0)
        rc = pz.zesRasGetSupportedCategoriesExp(
            ras_handles[i], byref(category_count), None
        )
        if not check_rc(f"zesRasGetSupportedCategoriesExp(ras {i}, count)", rc):
            continue

        if category_count.value == 0:
            print_verbose("    No supported RAS error categories")
            continue

        count = category_count.value
        CategoryArray = pz.zes_ras_error_category_exp_t * count
        categories = CategoryArray()
        rc = pz.zesRasGetSupportedCategoriesExp(
            ras_handles[i], byref(category_count), categories
        )
        if not check_rc(f"zesRasGetSupportedCategoriesExp(ras {i}, categories)", rc):
            continue

        states = get_ras_states(ras_handles[i], i, categories, count, "current")
        if states is None:
            continue

        configs = get_ras_configs(ras_handles[i], i, categories, count, "current")

        print_verbose("    Error Counters:")
        for j in range(count):
            line = f"      {get_ras_error_category_string(categories[j])}: {states[j].errorCounter}"
            if configs is not None:
                line += f" (threshold: {configs[j].threshold})"
            print_verbose(line)

        if set_threshold is None and not clear_state:
            continue

        if not is_root_user():
            print_verbose(
                "    Skipping zesRasSetConfigExp and zesRasClearStateExp tests due to insufficient permissions"
            )
            continue

        if configs is not None and set_threshold is not None:
            ConfigArray = pz.zes_ras_config_exp_t * count
            new_configs = ConfigArray()
            for j in range(count):
                new_configs[j].stype = pz.ZES_STRUCTURE_TYPE_RAS_CONFIG_EXP
                new_configs[j].pNext = None
                new_configs[j].category = categories[j]
                new_configs[j].threshold = set_threshold

            print_verbose(f"    Setting threshold {set_threshold} for all categories")
            rc = pz.zesRasSetConfigExp(ras_handles[i], count, new_configs)
            if check_rc(f"zesRasSetConfigExp(ras {i}, threshold={set_threshold})", rc):
                verify = get_ras_configs(ras_handles[i], i, categories, count, "verify")
                if verify is not None:
                    print_verbose("    Thresholds after set:")
                    for j in range(count):
                        status = (
                            "OK" if verify[j].threshold == set_threshold else "MISMATCH"
                        )
                        print_verbose(
                            f"      {get_ras_error_category_string(categories[j])}: {verify[j].threshold} ({status})"
                        )

            print_verbose("    Restoring original thresholds")
            rc = pz.zesRasSetConfigExp(ras_handles[i], count, configs)
            check_rc(f"zesRasSetConfigExp(ras {i}, restore)", rc)

        if clear_state:
            print_verbose("    Clearing all RAS error categories")
            for j in range(count):
                rc = pz.zesRasClearStateExp(ras_handles[i], categories[j])
                check_rc(
                    f"zesRasClearStateExp(ras {i}, {get_ras_error_category_string(categories[j])})",
                    rc,
                )

            after = get_ras_states(ras_handles[i], i, categories, count, "after clear")
            if after is not None:
                print_verbose("    Error Counters (before -> after clear):")
                for j in range(count):
                    print_verbose(
                        f"      {get_ras_error_category_string(categories[j])}: "
                        f"{states[j].errorCounter} -> {after[j].errorCounter}"
                    )

    return True


INFO_LOG_READ_TIMEOUT_MS = 1000
INFO_LOG_RECORD_WAIT_MS = 5000
INFO_LOG_POLL_INTERVAL_MS = 200
INFO_LOG_MAX_DRAIN_CALLS = 16
INFO_LOG_INSTANCE_NAME = "pyzes_black_box_infolog"


class InfoLogChecks:
    """Count and print the pass and fail results of the info log checks"""

    def __init__(self):
        self.passed = 0
        self.failed = 0

    def __call__(self, condition, description):
        if condition:
            print_verbose(f"  [PASS] {description}")
            self.passed += 1
        else:
            print_verbose(f"  [FAIL] {description}")
            self.failed += 1

    def print_summary(self):
        print_verbose(f"{self.passed} check(s) passed, {self.failed} check(s) failed")


class InfoLogRecords:
    """Records returned by one read or peek call"""

    def __init__(self):
        self.size = 0
        self.record_count = 0
        self.buffer = None
        self.descriptors = None
        self.status = None


class InfoLogDecoder:
    """Decoder context of an info log and the fields it decodes from a record"""

    def __init__(self, info_log_handle, decoder_handle, fields):
        self.info_log_handle = info_log_handle
        self.decoder_handle = decoder_handle
        self.fields = fields


def query_info_log_records(collect_fn, instance_handle, timeout):
    """Query the records held by the instance without consuming them.

    A call with *pSize and *pRecordCount zero on input is a query call for both read and peek.
    ZE_RESULT_WARNING_DROPPED_DATA still returns a valid query result, so it is reported as success.
    Returns (rc, size, record_count).
    """
    size = c_uint32(0)
    record_count = c_uint32(0)
    status = pz.zes_info_log_read_status_ext_t()
    status.stype = pz.ZES_STRUCTURE_TYPE_INFO_LOG_READ_STATUS_EXT
    status.pNext = None
    rc = collect_fn(
        instance_handle,
        timeout,
        byref(size),
        None,
        byref(record_count),
        None,
        byref(status),
    )
    if rc == pz.ZE_RESULT_WARNING_DROPPED_DATA:
        dropped = status.droppedRecordCount
        if dropped == -1:
            dropped = "unknown"
        print_verbose(
            f"  query: records were dropped, readStatus.droppedRecordCount = {dropped}"
        )
        rc = pz.ZE_RESULT_SUCCESS
    return rc, size.value, record_count.value


def collect_info_log_records(collect_fn, api_name, instance_handle, timeout):
    """Query the records held by the instance, then collect them in a second call.

    Returns an InfoLogRecords object, or None on failure.
    """
    records = InfoLogRecords()
    rc, records.size, records.record_count = query_info_log_records(
        collect_fn, instance_handle, timeout
    )
    if not check_rc(f"{api_name}(query)", rc):
        return None

    print_verbose(
        f"{api_name}() query: {records.record_count} record(s), {records.size} byte(s) pending"
    )
    if records.size == 0 or records.record_count == 0:
        records.size = 0
        records.record_count = 0
        return records

    size = c_uint32(records.size)
    record_count = c_uint32(records.record_count)
    records.buffer = (c_uint8 * size.value)()
    records.descriptors = (pz.zes_info_log_metadata_ext_t * record_count.value)()
    for j in range(record_count.value):
        records.descriptors[j].stype = pz.ZES_STRUCTURE_TYPE_INFO_LOG_METADATA_EXT
        records.descriptors[j].pNext = None

    records.status = pz.zes_info_log_read_status_ext_t()
    records.status.stype = pz.ZES_STRUCTURE_TYPE_INFO_LOG_READ_STATUS_EXT
    records.status.pNext = None

    rc = collect_fn(
        instance_handle,
        timeout,
        byref(size),
        records.buffer,
        byref(record_count),
        records.descriptors,
        byref(records.status),
    )
    if rc != pz.ZE_RESULT_WARNING_DROPPED_DATA and not check_rc(f"{api_name}()", rc):
        return None

    records.size = size.value
    records.record_count = record_count.value
    print_verbose(
        f"{api_name}(): {records.record_count} record(s), {records.size} byte(s) returned"
    )
    dropped = (
        records.status.droppedRecordCount
        if rc == pz.ZE_RESULT_WARNING_DROPPED_DATA
        else 0
    )
    if dropped == -1:
        dropped = "unknown"
    print_verbose(
        f"  readStatus.hasDataToRead = {bool(records.status.hasDataToRead)}, "
        f"readStatus.droppedRecordCount = {dropped}, "
        f"readStatus.consumedDataSize = {records.status.consumedDataSize} bytes"
    )
    if records.status.hasDataToRead:
        print_verbose(
            f"  Records remain on the instance, {api_name}() has to be called again"
        )
    return records


def create_info_log_decoder(info_log_handle):
    """Create a decoder context and print the fields it decodes. Returns an InfoLogDecoder, or None."""
    decoder_handle = pz.zes_info_log_decoder_context_handle_t()
    rc = pz.zesInfoLogDecoderContextCreateExt(info_log_handle, byref(decoder_handle))
    if rc == pz.ZE_RESULT_ERROR_UNSUPPORTED_FEATURE:
        print_verbose("Info log record decoding: Not supported by the driver")
        return None
    if not check_rc("zesInfoLogDecoderContextCreateExt", rc):
        return None

    count = c_uint32(0)
    rc = pz.zesInfoLogDecoderContextGetFieldInfoExt(decoder_handle, byref(count), None)
    if not check_rc("zesInfoLogDecoderContextGetFieldInfoExt(count)", rc):
        delete_info_log_decoder(InfoLogDecoder(info_log_handle, decoder_handle, []))
        return None

    field_infos = (pz.zes_info_log_decodable_field_info_ext_t * count.value)()
    for field in field_infos:
        field.stype = pz.ZES_STRUCTURE_TYPE_INFO_LOG_DECODABLE_FIELD_INFO_EXT
        field.pNext = None
    if count.value != 0:
        rc = pz.zesInfoLogDecoderContextGetFieldInfoExt(
            decoder_handle, byref(count), field_infos
        )
        if not check_rc("zesInfoLogDecoderContextGetFieldInfoExt", rc):
            delete_info_log_decoder(InfoLogDecoder(info_log_handle, decoder_handle, []))
            return None

    fields = [field_infos[i] for i in range(min(count.value, len(field_infos)))]
    print_verbose(f"Decodable fields of a record: {len(fields)}")
    for field in fields:
        print_verbose(
            f"  {field.name.decode(errors='replace'):<14}id {field.fieldId}, "
            f"{field.requiredBytes} byte(s), since version "
            f"{field.versionString.decode(errors='replace')}"
        )
        print_verbose(f"    {field.desc.decode(errors='replace')}")
    return InfoLogDecoder(info_log_handle, decoder_handle, fields)


def delete_info_log_decoder(decoder):
    """Delete the decoder context of an info log"""
    if decoder is None:
        return
    rc = pz.zesInfoLogDecoderContextDeleteExt(
        decoder.info_log_handle, decoder.decoder_handle
    )
    check_rc("zesInfoLogDecoderContextDeleteExt", rc)


def format_decoded_field_value(field, data):
    """Format the value of a decoded field according to its data type"""
    data = data[: field.requiredBytes]
    scalar_types = {
        pz.ZES_INFO_LOG_FIELD_TYPE_EXT_UINT32: c_uint32,
        pz.ZES_INFO_LOG_FIELD_TYPE_EXT_INT64: c_int64,
        pz.ZES_INFO_LOG_FIELD_TYPE_EXT_DOUBLE: c_double,
    }
    if field.type in scalar_types:
        value_type = scalar_types[field.type]
        if len(data) < sizeof(value_type):
            return f"(value of {len(data)} byte(s) is too short for the data type)"
        value = value_type.from_buffer_copy(data[: sizeof(value_type)]).value
        if field.type == pz.ZES_INFO_LOG_FIELD_TYPE_EXT_DOUBLE:
            return f"{value:g}"
        return str(value)
    if field.type == pz.ZES_INFO_LOG_FIELD_TYPE_EXT_STRING:
        return data.split(b"\0", 1)[0].decode(errors="replace")
    if field.type == pz.ZES_INFO_LOG_FIELD_TYPE_EXT_RAW_BYTES:
        if len(data) == pz.ZES_MAX_UUID_SIZE:
            return "-".join(f"{b:02x}" for b in data)
        suffix = f" ... ({len(data) - 32} more bytes)" if len(data) > 32 else ""
        return f"{data[:32].hex(' ')}{suffix}"
    return f"(unknown data type {field.type})"


def start_info_log_decode(decoder, records):
    """Start decoding a batch of collected records. Returns True if the batch is being decoded."""
    if decoder is None or not decoder.fields or records.record_count == 0:
        return False
    rc = pz.zesInfoLogDecoderContextDecodeStartExt(
        decoder.decoder_handle,
        records.size,
        records.buffer,
        records.record_count,
        records.descriptors,
    )
    return check_rc("zesInfoLogDecoderContextDecodeStartExt", rc)


def stop_info_log_decode(decoder):
    """Stop decoding the batch of records the decoder context is decoding"""
    rc = pz.zesInfoLogDecoderContextDecodeStopExt(decoder.decoder_handle)
    check_rc("zesInfoLogDecoderContextDecodeStopExt", rc)


def print_info_log_decoded_fields(decoder, record_id):
    """Print the fields that the decoder context decodes from one record of the batch"""
    for field in decoder.fields:
        name = field.name.decode(errors="replace")
        value = (c_uint8 * field.requiredBytes)()
        bytes_copied = c_size_t(0)
        rc = pz.zesInfoLogDecoderContextReadFieldExt(
            decoder.decoder_handle,
            field.fieldId,
            record_id,
            value,
            field.requiredBytes,
            byref(bytes_copied),
        )
        if rc == pz.ZE_RESULT_ERROR_NOT_AVAILABLE:
            continue
        if not check_rc(f"zesInfoLogDecoderContextReadFieldExt({name})", rc):
            continue
        if bytes_copied.value == 0:
            continue
        data = bytes(value[: min(bytes_copied.value, field.requiredBytes)])
        print_verbose(f"  {name:<14}{format_decoded_field_value(field, data)}")


def print_info_log_records(records, first_record_number, decoder=None):
    """Print the metadata, the start of the data and the decoded fields of collected info log records"""
    decoding = start_info_log_decode(decoder, records)
    print_verbose("-" * 80)
    for j in range(records.record_count):
        record = records.descriptors[j]
        print_verbose(f"\nEvent #{first_record_number + j}:")
        print_verbose(f"  Timestamp:    {record.timestamp} nano seconds")
        print_verbose(
            f"  BDF:          {record.address.domain:04x}:{record.address.bus:02x}:"
            f"{record.address.device:02x}.{record.address.function:x}"
        )
        print_verbose(
            f"  Platform ID:  {'-'.join(f'{record.uuid.id[k]:02x}' for k in range(16))}"
        )
        print_verbose(
            f"  Record Type:  {get_info_log_record_type_string(record.recordType)}"
        )
        print_verbose(f"  Data Size:    {record.lengthOfData} bytes")
        print_verbose(f"  Data Offset:  {record.offset}")
        start = record.offset
        end = min(start + record.lengthOfData, records.size)
        stop = min(end, start + 64)
        data = bytes(records.buffer[start:stop])
        suffix = " ..." if end - start > 64 else ""
        print_verbose(f"  CPER Data:    {data.hex(' ')}{suffix}")
        if decoding:
            print_info_log_decoded_fields(decoder, j)
    print_verbose("-" * 80)
    if decoding:
        stop_info_log_decode(decoder)


def drain_info_log_records(
    collect_fn, api_name, instance_handle, timeout, first_record_number, decoder=None
):
    """Keep collecting while the driver reports more data. Returns (records collected, success)."""
    collected = 0
    for _ in range(INFO_LOG_MAX_DRAIN_CALLS):
        records = collect_info_log_records(
            collect_fn, api_name, instance_handle, timeout
        )
        if records is None:
            return collected, False
        if records.record_count == 0:
            break
        print_info_log_records(records, first_record_number + collected, decoder)
        collected += records.record_count
        if not records.status.hasDataToRead:
            break
    return collected, True


def records_match(first, second):
    """Check that the first record of two collections has the same data"""
    if first.record_count == 0 or second.record_count == 0:
        return False
    a = first.descriptors[0]
    b = second.descriptors[0]
    if a.lengthOfData != b.lengthOfData:
        return False
    a_start, a_end = a.offset, a.offset + a.lengthOfData
    b_start, b_end = b.offset, b.offset + b.lengthOfData
    return bytes(first.buffer[a_start:a_end]) == bytes(second.buffer[b_start:b_end])


def get_info_log_properties(info_log_handle):
    """Return the properties of an info log, or None on failure"""
    props = pz.zes_info_log_ext_properties_t()
    props.stype = pz.ZES_STRUCTURE_TYPE_INFO_LOG_EXT_PROPERTIES
    props.pNext = None
    rc = pz.zesInfoLogGetPropertiesExt(info_log_handle, byref(props))
    if not check_rc("zesInfoLogGetPropertiesExt", rc):
        return None
    return props


def create_info_log_instance(info_log_handle, instance_name, buffer_size_kb):
    """Create a collection instance, unset options use the default buffer and buffer size"""
    desc = pz.zes_info_log_instance_ext_desc_t()
    desc.stype = pz.ZES_STRUCTURE_TYPE_INFO_LOG_INSTANCE_EXT_DESC
    desc.pNext = None
    buffer_size = None
    if buffer_size_kb is not None:
        buffer_size = c_uint32(buffer_size_kb)
        desc.pBufferSizeInKb = pointer(buffer_size)
        print_verbose(f"  requested buffer size: {buffer_size_kb} KB")
    else:
        desc.pBufferSizeInKb = None

    name = instance_name.encode() if instance_name is not None else None
    instance_handle = pz.zes_info_log_instance_handle_t()
    rc = pz.zesInfoLogCreateInstanceExt(
        info_log_handle, name, byref(desc), byref(instance_handle)
    )
    if not check_rc("zesInfoLogCreateInstanceExt", rc):
        return None

    if buffer_size is not None:
        print_verbose(f"  applied buffer size: {buffer_size.value} KB")
    return instance_handle


def test_info_log_instance_read_peek(info_log_handle, props, timeout):
    """Peek twice, read and drain the records of a named instance and check the results"""
    print("\n---- Info Log instance read and peek tests ----")

    if not props.isNamedInstanceSupported:
        print_verbose(
            "Named collection instances are not supported. Skipping the test."
        )
        return
    if not props.isPeekDataSupported:
        print_verbose("Peek is not supported. Skipping the test.")
        return

    instance_handle = create_info_log_instance(
        info_log_handle, INFO_LOG_INSTANCE_NAME, None
    )
    if instance_handle is None:
        return
    print_verbose(f"Created collection instance '{INFO_LOG_INSTANCE_NAME}'")
    decoder = create_info_log_decoder(info_log_handle)

    print_verbose(
        f"\nWaiting up to {INFO_LOG_RECORD_WAIT_MS} ms for CPER records. Records are generated "
        "when the uncorrectable RAS counters are read, for example with "
        "'pyzes_black_box_test.py -re' "
        "from another shell."
    )
    peek_name = "zesInfoLogInstancePeekWithMetadataExt"
    read_name = "zesInfoLogInstanceReadWithMetadataExt"
    pending_size = 0
    pending_count = 0
    for _ in range(0, INFO_LOG_RECORD_WAIT_MS, INFO_LOG_POLL_INTERVAL_MS):
        rc, pending_size, pending_count = query_info_log_records(
            pz.zesInfoLogInstancePeekWithMetadataExt, instance_handle, timeout
        )
        if not check_rc(f"{peek_name}(query)", rc) or pending_count != 0:
            break
        time.sleep(INFO_LOG_POLL_INTERVAL_MS / 1000)

    if pending_count == 0:
        print_verbose(
            f"No CPER record was collected within {INFO_LOG_RECORD_WAIT_MS} ms. "
            "Skipping the read and peek verification."
        )
        delete_info_log_decoder(decoder)
        check_rc(
            "zesInfoLogInstanceDeleteExt",
            pz.zesInfoLogInstanceDeleteExt(instance_handle),
        )
        return
    print_verbose(
        f"{pending_count} record(s), {pending_size} byte(s) are pending on the instance"
    )

    check = InfoLogChecks()

    print_verbose("\nFirst peek:")
    first_peek = collect_info_log_records(
        pz.zesInfoLogInstancePeekWithMetadataExt, peek_name, instance_handle, timeout
    )
    check(
        first_peek is not None and first_peek.record_count != 0,
        "peek returned the pending records",
    )
    if first_peek is None:
        first_peek = InfoLogRecords()
    if first_peek.record_count != 0:
        print_info_log_records(first_peek, 1, decoder)

    print_verbose("\nSecond peek, on the same records:")
    second_peek = collect_info_log_records(
        pz.zesInfoLogInstancePeekWithMetadataExt, peek_name, instance_handle, timeout
    )
    check(
        second_peek is not None
        and second_peek.record_count == first_peek.record_count
        and second_peek.size == first_peek.size,
        "a second peek reports the same records, peek does not consume",
    )

    print_verbose("\nRead, on the records the peek left in place:")
    read = collect_info_log_records(
        pz.zesInfoLogInstanceReadWithMetadataExt, read_name, instance_handle, timeout
    )
    check(
        read is not None and read.record_count >= first_peek.record_count,
        "read returned at least the records the peek reported",
    )
    if read is None:
        read = InfoLogRecords()
    if read.record_count != 0:
        print_info_log_records(read, 1, decoder)

    check(
        records_match(first_peek, read),
        "the first record the read returned is byte identical to the peeked one",
    )

    if read.status is not None and read.status.hasDataToRead:
        drained, success = drain_info_log_records(
            pz.zesInfoLogInstanceReadWithMetadataExt,
            read_name,
            instance_handle,
            timeout,
            read.record_count + 1,
            decoder,
        )
        print_verbose(f"{drained} further record(s) were read to drain the instance")
        check(success, "the reads which drained the remaining records succeeded")

    rc, pending_size, pending_count = query_info_log_records(
        pz.zesInfoLogInstanceReadWithMetadataExt, instance_handle, timeout
    )
    check(
        rc == pz.ZE_RESULT_SUCCESS and pending_count == 0,
        "the instance is drained after the read, nothing is pending",
    )

    print_verbose("")
    check.print_summary()

    delete_info_log_decoder(decoder)
    rc = pz.zesInfoLogInstanceDeleteExt(instance_handle)
    if check_rc("zesInfoLogInstanceDeleteExt", rc):
        print_verbose(f"Deleted collection instance '{INFO_LOG_INSTANCE_NAME}'")


def test_info_log_instance_collect(
    info_log_handle, props, instance_name, buffer_size_kb, timeout, use_peek
):
    """Peek or read the records collected into an instance and check the results"""
    operation = "peek" if use_peek else "read"
    print(f"\n---- Info Log instance {operation} tests ----")

    if use_peek and not props.isPeekDataSupported:
        print_verbose("Peek is not supported. Skipping the test.")
        return
    if instance_name is not None and not props.isNamedInstanceSupported:
        print_verbose(
            "Named collection instances are not supported. Skipping the test."
        )
        return

    print_verbose(
        f"Collection instance: {instance_name if instance_name is not None else 'the default buffer'}"
    )
    instance_handle = create_info_log_instance(
        info_log_handle, instance_name, buffer_size_kb
    )
    if instance_handle is None:
        return
    decoder = create_info_log_decoder(info_log_handle)

    if use_peek:
        collect_fn = pz.zesInfoLogInstancePeekWithMetadataExt
        api_name = "zesInfoLogInstancePeekWithMetadataExt"
    else:
        collect_fn = pz.zesInfoLogInstanceReadWithMetadataExt
        api_name = "zesInfoLogInstanceReadWithMetadataExt"

    check = InfoLogChecks()
    records = collect_info_log_records(collect_fn, api_name, instance_handle, timeout)
    if records is not None and records.record_count == 0:
        print_verbose(
            "No record is pending on the instance. Records are generated when the "
            "uncorrectable RAS counters are read, for example with 'pyzes_black_box_test.py -re' "
            "from another shell."
        )
    elif records is not None:
        print_info_log_records(records, 1, decoder)
        if use_peek:
            rc, pending_size, pending_count = query_info_log_records(
                collect_fn, instance_handle, timeout
            )
            check(
                rc == pz.ZE_RESULT_SUCCESS
                and pending_count == records.record_count
                and pending_size == records.size,
                "the peeked records are still pending on the instance",
            )
        else:
            if records.status.hasDataToRead:
                drained, success = drain_info_log_records(
                    collect_fn,
                    api_name,
                    instance_handle,
                    timeout,
                    records.record_count + 1,
                    decoder,
                )
                print_verbose(
                    f"{drained} further record(s) were read to drain the instance"
                )
                check(
                    success, "the reads which drained the remaining records succeeded"
                )
            rc, pending_size, pending_count = query_info_log_records(
                collect_fn, instance_handle, timeout
            )
            check(
                rc == pz.ZE_RESULT_SUCCESS and pending_count == 0,
                "the read consumed the records, nothing is pending",
            )
        print_verbose("")
        check.print_summary()

    delete_info_log_decoder(decoder)
    rc = pz.zesInfoLogInstanceDeleteExt(instance_handle)
    if check_rc("zesInfoLogInstanceDeleteExt", rc):
        print_verbose("Deleted collection instance")


def test_info_log_module(
    driver_handle,
    driver_index,
    mode=None,
    instance_name=None,
    buffer_size_kb=None,
    timeout=INFO_LOG_READ_TIMEOUT_MS,
):
    """Test info log properties, and with a mode the collection instance operations.

    mode is None for properties only, "api" to verify peek and read on a named instance,
    "peek" to peek or "read" to read the records of an instance.
    """
    print(f"\n---- Driver {driver_index} Info Log properties tests ----")

    info_log_count = c_uint32(0)
    rc = pz.zesDriverEnumInfoLogsExt(driver_handle, byref(info_log_count), None)
    if not check_rc(f"zesDriverEnumInfoLogsExt(driver {driver_index}, count)", rc):
        return False

    if info_log_count.value == 0:
        print_verbose("Could not retrieve Info Log handles")
        return True

    print_verbose(f"Found {info_log_count.value} info log handles..")

    InfoLogArray = pz.zes_info_log_handle_t * info_log_count.value
    info_log_handles = InfoLogArray()

    rc = pz.zesDriverEnumInfoLogsExt(
        driver_handle, byref(info_log_count), info_log_handles
    )
    if not check_rc(f"zesDriverEnumInfoLogsExt(driver {driver_index}, handles)", rc):
        return False

    cper_handle = None
    cper_props = None
    for i in range(info_log_count.value):
        props = get_info_log_properties(info_log_handles[i])
        if props is None:
            continue
        print_verbose(
            f"properties.infoLogType = {get_info_log_type_string(props.infoLogType)}"
        )
        print_verbose(
            f"properties.infoLogFormat = {get_info_log_format_string(props.infoLogFormat)}"
        )
        print_verbose(
            f"properties.isNamedInstanceSupported = {bool(props.isNamedInstanceSupported)}"
        )
        print_verbose(
            f"properties.isPeekDataSupported = {bool(props.isPeekDataSupported)}"
        )
        if (
            cper_handle is None
            and props.infoLogFormat == pz.ZES_INFO_LOG_FORMAT_EXT_CPER
        ):
            cper_handle = info_log_handles[i]
            cper_props = props

    if mode is None:
        print_verbose(
            "\nRecords are collected with --instanceapi, --instancepeek or --instanceread"
        )
        return True

    if not is_root_user():
        print_verbose(
            "Not running as Root. Skipping the info log collection instance test."
        )
        return True

    if cper_handle is None:
        print_verbose("No info log handle reports the CPER format")
        return True

    if mode == "api":
        test_info_log_instance_read_peek(cper_handle, cper_props, timeout)
    else:
        test_info_log_instance_collect(
            cper_handle,
            cper_props,
            instance_name,
            buffer_size_kb,
            timeout,
            use_peek=(mode == "peek"),
        )
    return True


def print_received_events(device_count, num_device_events, events, driver_events=None):
    """Print the events reported by an event listen call"""
    print_verbose(f"  Devices With Events: {num_device_events}")
    for i in range(device_count):
        if events[i] == 0:
            continue
        for bit in range(32):
            flag = events[i] & (1 << bit)
            if flag:
                print_verbose(
                    f"    Device {i} got {get_event_type_flags_string(flag)} event"
                )

    if driver_events is None:
        return
    if driver_events == 0:
        print_verbose("  Driver Events: none")
    if driver_events & pz.ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT:
        print_verbose("    Driver got INFO_LOG_CPER_DATA_AVAILABLE_EXT event")
        print_verbose("    CPER records are available to read from the device info log")
    other_events = (
        driver_events & ~pz.ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT
    )
    if other_events:
        print_verbose(
            f"    Driver got unexpected events: {get_event_type_flags_string(other_events)}"
        )


def test_driver_pci_device_properties(driver_handle, driver_index):
    """List every supported device on the PCI bus, including devices with no KMD bound"""
    pci_count = c_uint32(0)
    rc = pz.zesDriverGetPciDeviceProperties(driver_handle, byref(pci_count), None)
    if rc == pz.ZE_RESULT_ERROR_UNSUPPORTED_FEATURE:
        print_verbose("  PCI Device Properties: Not supported by the driver")
        return True
    if not check_rc(
        f"zesDriverGetPciDeviceProperties(driver {driver_index}, count)", rc
    ):
        return False

    print_verbose(f"  Found {pci_count.value} PCI device(s)")
    if pci_count.value == 0:
        return True

    pci_devices = (pz.zes_driver_pci_device_properties_t * pci_count.value)()
    for i in range(pci_count.value):
        pci_devices[i].stype = pz.ZES_STRUCTURE_TYPE_DRIVER_PCI_DEVICE_PROPERTIES
        pci_devices[i].pNext = None
        pci_devices[i].configProperties.stype = (
            pz.ZES_STRUCTURE_TYPE_PCI_CONFIG_PROPERTIES
        )
        pci_devices[i].configProperties.pNext = None

    rc = pz.zesDriverGetPciDeviceProperties(
        driver_handle, byref(pci_count), pci_devices
    )
    if not check_rc(
        f"zesDriverGetPciDeviceProperties(driver {driver_index}, data)", rc
    ):
        return False

    for i in range(pci_count.value):
        pci_device = pci_devices[i]
        address = pci_device.address
        config = pci_device.configProperties
        print_verbose(
            f"    PCI Device {i}: {address.domain:04x}:{address.bus:02x}:"
            f"{address.device:02x}.{address.function:x}"
        )
        print_verbose(
            f"      Vendor ID: 0x{config.vendorId:04X}, Device ID: 0x{config.deviceId:04X}"
        )
        print_verbose(
            f"      Subsystem Vendor ID: 0x{config.subsystemVendorId:04X}, "
            f"Subsystem Device ID: 0x{config.subsystemDeviceId:04X}"
        )
        revision_note = " (device not responding)" if config.revision == 0xFF else ""
        print_verbose(f"      Revision: 0x{config.revision:02X}{revision_note}")
        print_verbose(f"      PCIe Capability Version: {config.pcieCapabilityVersion}")
        print_verbose(
            f"      Supported Link Speeds: {get_pci_link_speeds_string(config.supportedLinkSpeeds)}"
        )
        max_speed = pci_device.maxSpeed
        if max_speed.gen < 0 and max_speed.width < 0:
            print_verbose("      Max Speed: Unknown")
        else:
            print_verbose(
                f"      Max Speed: Gen {max_speed.gen}, Width x{max_speed.width}, "
                f"Bandwidth {max_speed.maxBandwidth} bytes/s"
            )
        print_verbose(
            f"      Link Status: {get_pci_link_status_string(pci_device.status)}"
        )

    return True


def test_driver_properties_module(driver_handle, driver_index):
    """Test driver properties, API version, PCI device list, extensions, and the extension function lookup"""
    print(f"\n---- Driver {driver_index} Driver Properties Test ----")

    props = pz.zes_driver_properties_t()
    props.stype = pz.ZES_STRUCTURE_TYPE_DRIVER_PROPERTIES
    props.pNext = None

    rc = pz.zesDriverGetProperties(driver_handle, byref(props))
    if check_rc(f"zesDriverGetProperties(driver {driver_index})", rc):
        print_verbose("  Properties:")
        print_verbose(
            f"    UUID: {'-'.join(f'{props.uuid.id[i]:02x}' for i in range(16))}"
        )
        print_verbose(f"    Driver Version: {props.driverVersion}")

    api_version = pz.zes_api_version_t()
    rc = pz.zesDriverGetApiVersion(driver_handle, byref(api_version))
    if check_rc(f"zesDriverGetApiVersion(driver {driver_index})", rc):
        print_verbose(
            f"  Sysman API Version: {pz.ZES_MAJOR_VERSION(api_version.value)}."
            f"{pz.ZES_MINOR_VERSION(api_version.value)}"
        )

    test_driver_pci_device_properties(driver_handle, driver_index)

    ext_count = c_uint32(0)
    rc = pz.zesDriverGetExtensionProperties(driver_handle, byref(ext_count), None)
    if check_rc(f"zesDriverGetExtensionProperties(driver {driver_index}, count)", rc):
        print_verbose(f"  Found {ext_count.value} extension(s)")
        if ext_count.value > 0:
            ExtensionArray = pz.zes_driver_extension_properties_t * ext_count.value
            extensions = ExtensionArray()
            rc = pz.zesDriverGetExtensionProperties(
                driver_handle, byref(ext_count), extensions
            )
            if check_rc(
                f"zesDriverGetExtensionProperties(driver {driver_index}, data)", rc
            ):
                for i in range(ext_count.value):
                    version = extensions[i].version
                    print_verbose(
                        f"    {extensions[i].name.decode('utf-8', errors='replace')}: "
                        f"v{version >> 16}.{version & 0xFFFF}"
                    )

    function_name = b"zesIntelDriverRescanDevicesExp"
    function_address = c_void_p()
    rc = pz.zesDriverGetExtensionFunctionAddress(
        driver_handle, function_name, byref(function_address)
    )
    if rc == pz.ZE_RESULT_SUCCESS:
        print_verbose(
            f"  Extension Function Address ({function_name.decode()}): "
            f"{function_address.value:#x}"
        )
    else:
        print_verbose(
            f"  Extension Function Address ({function_name.decode()}): "
            f"Not available ({get_result_string(rc)})"
        )

    return True


def test_event_module(driver_handle, driver_index, listen_timeout=0):
    """Test driver event registration and listening"""
    print(f"\n---- Driver {driver_index} Event Test ----")

    device_info = get_devices(driver_handle)
    if device_info is None:
        print_verbose("  Skipping event listen tests as no devices were found")
        return True

    devices, device_count = device_info
    EventsArray = pz.zes_event_type_flags_t * device_count

    print_verbose(
        f"  Listening for device events on {device_count} device(s) with a {listen_timeout} ms timeout"
    )
    num_device_events = c_uint32(0)
    events = EventsArray()
    rc = pz.zesDriverEventListenEx(
        driver_handle,
        listen_timeout,
        device_count,
        devices,
        byref(num_device_events),
        events,
    )
    if check_rc(f"zesDriverEventListenEx(driver {driver_index})", rc):
        print_received_events(device_count, num_device_events.value, events)

    driver_events_to_register = pz.ZES_EVENT_TYPE_FLAG_INFO_LOG_CPER_DATA_AVAILABLE_EXT
    rc = pz.zesDriverEventRegisterExt(driver_handle, driver_events_to_register)
    if rc != pz.ZE_RESULT_SUCCESS:
        print_verbose(
            f"  Driver Event Registration: Not available ({get_result_string(rc)})"
        )
        return True

    print_verbose(
        f"  Registered driver events: {get_event_type_flags_string(driver_events_to_register)}"
    )

    print_verbose(
        f"  Listening for device and driver events with a {listen_timeout} ms timeout"
    )
    num_device_events = c_uint32(0)
    events = EventsArray()
    driver_events = pz.zes_event_type_flags_t(0)
    rc = pz.zesDriverEventListenExt(
        driver_handle,
        listen_timeout,
        device_count,
        devices,
        byref(num_device_events),
        events,
        byref(driver_events),
    )
    if check_rc(f"zesDriverEventListenExt(driver {driver_index})", rc):
        print_received_events(
            device_count, num_device_events.value, events, driver_events.value
        )

    rc = pz.zesDriverEventRegisterExt(driver_handle, 0)
    check_rc(f"zesDriverEventRegisterExt(driver {driver_index}, clear)", rc)

    return True


HEALTH_STATUS_ARGS = {
    "ok": pz.ZES_DEVICE_HEALTH_STATUS_EXT_OK,
    "warning": pz.ZES_DEVICE_HEALTH_STATUS_EXT_WARNING,
    "critical": pz.ZES_DEVICE_HEALTH_STATUS_EXT_CRITICAL,
    "failed": pz.ZES_DEVICE_HEALTH_STATUS_EXT_FAILED,
}

RESET_TYPE_ARGS = {
    "warm": pz.ZES_RESET_TYPE_WARM,
    "cold": pz.ZES_RESET_TYPE_COLD,
    "flr": pz.ZES_RESET_TYPE_FLR,
}


def print_device_state(device_handle, device_index):
    """Read and print the reset reasons and repair status of a device"""
    state = pz.zes_device_state_t()
    state.stype = pz.ZES_STRUCTURE_TYPE_DEVICE_STATE
    state.pNext = None

    rc = pz.zesDeviceGetState(device_handle, byref(state))
    if check_rc(f"zesDeviceGetState(device {device_index})", rc):
        print_verbose("  State:")
        print_verbose(
            f"    Reset Reasons: {get_reset_reason_flags_string(state.reset)}"
        )
        print_verbose(f"    Repair Status: {get_repair_status_string(state.repaired)}")


def test_device_reset(device_handle, device_index, force, reset_type):
    """Reset a device with zesDeviceResetExt and print its state before and after"""
    print(f"\n---- Device {device_index} Reset Test ----")

    if not is_root_user():
        print_verbose("Skipping zesDeviceResetExt due to insufficient permissions")
        return True

    print_device_state(device_handle, device_index)

    reset_props = pz.zes_reset_properties_t()
    reset_props.stype = pz.ZES_STRUCTURE_TYPE_RESET_PROPERTIES
    reset_props.pNext = None
    reset_props.force = force
    reset_props.resetType = reset_type

    print_verbose(
        f"  Resetting device with type {get_reset_type_string(reset_type)} and force {bool(force)}"
    )
    rc = pz.zesDeviceResetExt(device_handle, byref(reset_props))
    if not check_rc(f"zesDeviceResetExt(device {device_index})", rc):
        return False

    print_verbose("  Device reset successfully")
    print_device_state(device_handle, device_index)
    return True


def test_device_state_module(device_handle, device_index):
    """Test device state, event registration, and firmware enumeration"""
    print(f"\n---- Device {device_index} Device State Test ----")

    print_device_state(device_handle, device_index)

    events_to_register = pz.ZES_EVENT_TYPE_FLAG_DEVICE_RESET_REQUIRED
    rc = pz.zesDeviceEventRegister(device_handle, events_to_register)
    if rc != pz.ZE_RESULT_SUCCESS:
        print_verbose(
            f"  Device Event Registration: Not available ({get_result_string(rc)})"
        )
    else:
        print_verbose(
            f"  Registered device events: {get_event_type_flags_string(events_to_register)}"
        )
        rc = pz.zesDeviceEventRegister(device_handle, 0)
        check_rc(f"zesDeviceEventRegister(device {device_index}, clear)", rc)

    firmware_count = c_uint32(0)
    rc = pz.zesDeviceEnumFirmwares(device_handle, byref(firmware_count), None)
    if check_rc(f"zesDeviceEnumFirmwares(device {device_index}, count)", rc):
        print_verbose(f"  Found {firmware_count.value} firmware component(s)")
        if firmware_count.value > 0:
            FirmwareArray = pz.zes_firmware_handle_t * firmware_count.value
            firmware_handles = FirmwareArray()
            rc = pz.zesDeviceEnumFirmwares(
                device_handle, byref(firmware_count), firmware_handles
            )
            check_rc(f"zesDeviceEnumFirmwares(device {device_index}, handles)", rc)

    return True


def test_device_health_module(device_handle, device_index, set_health=None):
    """Test the device health status read and, with --set-health, set and restore"""
    print(f"\n---- Device {device_index} Device Health Test ----")

    health = pz.zes_device_health_status_ext_t(0)
    rc = pz.zesDeviceGetHealthStatusExt(device_handle, byref(health))
    if rc != pz.ZE_RESULT_SUCCESS:
        print_verbose(f"  Health Status: Not available ({get_result_string(rc)})")
    else:
        print_verbose(f"  Health Status: {get_health_status_string(health.value)}")

        if set_health is None:
            pass
        elif not is_root_user():
            print_verbose(
                "  Skipping zesDeviceSetHealthStatusExt due to insufficient permissions"
            )
        else:
            rc = pz.zesDeviceSetHealthStatusExt(device_handle, set_health)
            if check_rc(
                f"zesDeviceSetHealthStatusExt(device {device_index}, {get_health_status_string(set_health)})",
                rc,
            ):
                read_back = pz.zes_device_health_status_ext_t(0)
                rc = pz.zesDeviceGetHealthStatusExt(device_handle, byref(read_back))
                if check_rc(
                    f"zesDeviceGetHealthStatusExt(device {device_index}, verify)", rc
                ):
                    status = "OK" if read_back.value == set_health else "MISMATCH"
                    print_verbose(
                        f"  Set health status {get_health_status_string(set_health)}, read back "
                        f"{get_health_status_string(read_back.value)} ({status})"
                    )

            rc = pz.zesDeviceSetHealthStatusExt(device_handle, health.value)
            if check_rc(
                f"zesDeviceSetHealthStatusExt(device {device_index}, restore)", rc
            ):
                print_verbose(
                    f"  Restored health status to {get_health_status_string(health.value)}"
                )

    return True


def test_firmware_module(device_handle, device_index):
    """Test firmware enumeration and properties"""
    print(f"\n---- Device {device_index} Firmware Test ----")

    firmware_count = c_uint32(0)
    rc = pz.zesDeviceEnumFirmwares(device_handle, byref(firmware_count), None)
    if not check_rc(f"zesDeviceEnumFirmwares(device {device_index}, count)", rc):
        return False

    if firmware_count.value == 0:
        print_verbose("No firmware components found on this device")
        return True

    print_verbose(f"Found {firmware_count.value} firmware component(s)")

    FirmwareArray = pz.zes_firmware_handle_t * firmware_count.value
    firmware_handles = FirmwareArray()

    rc = pz.zesDeviceEnumFirmwares(
        device_handle, byref(firmware_count), firmware_handles
    )
    if not check_rc(f"zesDeviceEnumFirmwares(device {device_index}, handles)", rc):
        return False

    for i in range(firmware_count.value):
        print_verbose(f"\n  Firmware {i}:")

        props = pz.zes_firmware_properties_t()
        props.stype = pz.ZES_STRUCTURE_TYPE_FIRMWARE_PROPERTIES
        props.pNext = None

        rc = pz.zesFirmwareGetProperties(firmware_handles[i], byref(props))
        if not check_rc(f"zesFirmwareGetProperties(firmware {i})", rc):
            continue

        print_verbose(f"    Name: {props.name.decode('utf-8', errors='ignore')}")
        print_verbose(f"    Version: {props.version.decode('utf-8', errors='ignore')}")
        print_verbose(f"    On Subdevice: {bool(props.onSubdevice)}")
        if props.onSubdevice:
            print_verbose(f"    Subdevice ID: {props.subdeviceId}")
        print_verbose(f"    Can Control: {bool(props.canControl)}")

    return True


def test_memory_modules(device_handle, device_index):
    """Test memory module enumeration and operations"""
    print(f"\n---- Device {device_index} Memory Modules Test ----")

    # Get memory module count
    mem_count = c_uint32(0)
    rc = pz.zesDeviceEnumMemoryModules(device_handle, byref(mem_count), None)
    if not check_rc(f"zesDeviceEnumMemoryModules(device {device_index}, count)", rc):
        return False

    if mem_count.value == 0:
        print_verbose("No memory modules found on this device")
        return True

    print_verbose(f"Found {mem_count.value} memory module(s)")

    # Allocate array for memory handles
    MemoryArray = pz.zes_mem_handle_t * mem_count.value
    mem_handles = MemoryArray()

    rc = pz.zesDeviceEnumMemoryModules(device_handle, byref(mem_count), mem_handles)
    if not check_rc(f"zesDeviceEnumMemoryModules(device {device_index}, handles)", rc):
        return False

    # Test each memory module
    for i in range(mem_count.value):
        print_verbose(f"\n  Memory Module {i}:")

        # Test memory properties
        props = pz.zes_mem_properties_t()
        props.stype = pz.ZES_STRUCTURE_TYPE_MEM_PROPERTIES
        props.pNext = None

        rc = pz.zesMemoryGetProperties(mem_handles[i], byref(props))
        if not check_rc(f"zesMemoryGetProperties(memory {i})", rc):
            continue

        print_verbose("    Properties:")
        print_verbose(f"      Type: {get_memory_type_string(props.type)}")
        print_verbose(f"      Location: {get_memory_location_string(props.location)}")
        print_verbose(f"      Physical Size: {props.physicalSize} bytes")
        print_verbose(
            f"      Bus Width: {props.busWidth} bits"
            if props.busWidth != -1
            else "      Bus Width: Unknown"
        )
        print_verbose(
            f"      Num Channels: {props.numChannels}"
            if props.numChannels != -1
            else "      Num Channels: Unknown"
        )
        print_verbose(f"      On Subdevice: {bool(props.onSubdevice)}")
        if props.onSubdevice:
            print_verbose(f"      Subdevice ID: {props.subdeviceId}")

        # Test memory state
        state = pz.zes_mem_state_t()
        state.stype = pz.ZES_STRUCTURE_TYPE_MEM_STATE
        state.pNext = None

        rc = pz.zesMemoryGetState(mem_handles[i], byref(state))
        if not check_rc(f"zesMemoryGetState(memory {i})", rc):
            continue

        print_verbose("    State:")
        print_verbose(f"      Health: {get_memory_health_string(state.health)}")
        print_verbose(f"      Free: {state.free} bytes")
        print_verbose(f"      Size: {state.size} bytes")
        print_verbose(f"      Used: {state.size - state.free} bytes")
        if state.size > 0:
            usage_percent = ((state.size - state.free) / state.size) * 100
            print_verbose(f"      Usage: {usage_percent:.1f}%")

        # Test memory bandwidth
        bandwidth = pz.zes_mem_bandwidth_t()

        rc = pz.zesMemoryGetBandwidth(mem_handles[i], byref(bandwidth))
        if not check_rc(f"zesMemoryGetBandwidth(memory {i})", rc):
            continue

        print_verbose("    Bandwidth:")
        print_verbose(f"      Read Counter: {bandwidth.readCounter} bytes")
        print_verbose(f"      Write Counter: {bandwidth.writeCounter} bytes")
        print_verbose(f"      Max Bandwidth: {bandwidth.maxBandwidth} bytes/sec")
        print_verbose(f"      Timestamp: {bandwidth.timestamp} microseconds")

    return True


def test_power_module(
    device_handle, device_index, set_global_limit=None, set_energy_threshold=None
):
    """Test power domain enumeration, properties, energy-derived power, and power limit extension operations"""
    print(f"\n---- Device {device_index} Power Domains Test ----")

    # Get power domain count
    power_count = c_uint32(0)
    rc = pz.zesDeviceEnumPowerDomains(device_handle, byref(power_count), None)
    if not check_rc(f"zesDeviceEnumPowerDomains(device {device_index}, count)", rc):
        return False

    if power_count.value == 0:
        print_verbose("No power domains found on this device")
        return True

    print_verbose(f"Found {power_count.value} power domain(s)")

    # Allocate array for power handles
    PowerArray = pz.zes_pwr_handle_t * power_count.value
    power_handles = PowerArray()

    rc = pz.zesDeviceEnumPowerDomains(device_handle, byref(power_count), power_handles)
    if not check_rc(f"zesDeviceEnumPowerDomains(device {device_index}, handles)", rc):
        return False

    # Test each power domain
    for i in range(power_count.value):
        print_verbose(f"\n  Power Domain {i}:")

        default_limit = pz.zes_power_limit_ext_desc_t()
        ext_properties = pz.zes_power_ext_properties_t()
        ext_properties.stype = pz.ZES_STRUCTURE_TYPE_POWER_EXT_PROPERTIES
        ext_properties.pNext = None
        ext_properties.defaultLimit = pointer(default_limit)

        properties = pz.zes_power_properties_t()
        properties.stype = pz.ZES_STRUCTURE_TYPE_POWER_PROPERTIES
        properties.pNext = cast(pointer(ext_properties), c_void_p)

        rc = pz.zesPowerGetProperties(power_handles[i], byref(properties))
        if not check_rc(f"zesPowerGetProperties(power {i})", rc):
            continue

        print_verbose("    Power Properties:")
        print_verbose(f"      On Subdevice: {bool(properties.onSubdevice)}")
        if properties.onSubdevice:
            print_verbose(f"      Subdevice ID: {properties.subdeviceId}")
        print_verbose(f"      Can Control: {bool(properties.canControl)}")
        print_verbose(
            f"      Energy Threshold Supported: {bool(properties.isEnergyThresholdSupported)}"
        )
        print_verbose(f"      Default Limit: {properties.defaultLimit}")
        print_verbose(f"      Min Limit: {properties.minLimit}")
        print_verbose(f"      Max Limit: {properties.maxLimit}")
        print_verbose(f"      Domain: {get_power_domain_string(ext_properties.domain)}")

        limit_descs = None
        limit_count = c_uint32(0)
        if not properties.onSubdevice:
            rc = pz.zesPowerGetLimitsExt(power_handles[i], byref(limit_count), None)
            if not check_rc(f"zesPowerGetLimitsExt(power {i}, count)", rc):
                continue

            print_verbose(f"    Power Limit Descriptor Count: {limit_count.value}")

            if limit_count.value > 0:
                PowerLimitArray = pz.zes_power_limit_ext_desc_t * limit_count.value
                limit_descs = PowerLimitArray()

                for limit_index in range(limit_count.value):
                    limit_descs[limit_index].stype = (
                        pz.ZES_STRUCTURE_TYPE_POWER_LIMIT_EXT_DESC
                    )
                    limit_descs[limit_index].pNext = None

                rc = pz.zesPowerGetLimitsExt(
                    power_handles[i], byref(limit_count), limit_descs
                )
                if not check_rc(f"zesPowerGetLimitsExt(power {i}, descriptors)", rc):
                    continue

                print_verbose("    Power Limit Descriptors:")
                for limit_index in range(limit_count.value):
                    limit_desc = limit_descs[limit_index]
                    print_verbose(f"      Descriptor {limit_index}:")
                    print_verbose(
                        f"        Level: {get_power_level_string(limit_desc.level)}"
                    )
                    print_verbose(
                        f"        Source: {get_power_source_string(limit_desc.source)}"
                    )
                    print_verbose(
                        f"        Limit Unit: {get_limit_unit_string(limit_desc.limitUnit)}"
                    )
                    print_verbose(
                        f"        Enabled State Locked: {bool(limit_desc.enabledStateLocked)}"
                    )
                    print_verbose(f"        Enabled: {bool(limit_desc.enabled)}")
                    print_verbose(
                        f"        Interval Value Locked: {bool(limit_desc.intervalValueLocked)}"
                    )
                    print_verbose(f"        Interval: {limit_desc.interval}")
                    print_verbose(
                        f"        Limit Value Locked: {bool(limit_desc.limitValueLocked)}"
                    )
                    print_verbose(f"        Limit: {limit_desc.limit}")

        energy_counter1 = pz.zes_power_energy_counter_t()
        rc = pz.zesPowerGetEnergyCounter(power_handles[i], byref(energy_counter1))
        if not check_rc(f"zesPowerGetEnergyCounter(power {i}, first)", rc):
            continue

        time.sleep(1)

        energy_counter2 = pz.zes_power_energy_counter_t()
        rc = pz.zesPowerGetEnergyCounter(power_handles[i], byref(energy_counter2))
        if not check_rc(f"zesPowerGetEnergyCounter(power {i}, second)", rc):
            continue

        energy_delta = energy_counter2.energy - energy_counter1.energy
        time_delta = energy_counter2.timestamp - energy_counter1.timestamp
        if time_delta > 0:
            power_watt = energy_delta / time_delta
            device_scope = "subDevice" if properties.onSubdevice else "rootDevice"
            print_verbose(f"    Current Power: {power_watt:.6f} W for {device_scope}")
        else:
            print_verbose("    Current Power: unavailable due to zero delta time")

        instant_power = c_uint32(0)
        average_power = c_uint32(0)
        rc = pz.zesPowerGetUsage(
            power_handles[i], byref(instant_power), byref(average_power)
        )
        if rc == pz.ZE_RESULT_SUCCESS:
            print_verbose("    Power Usage:")
            print_verbose(f"      Instant Power: {instant_power.value} mW")
            print_verbose(f"      Average Power: {average_power.value} mW")
        else:
            print_verbose(f"    Power Usage: Not available ({get_result_string(rc)})")

        limit_ext2 = c_uint32(0)
        rc = pz.zesPowerGetLimitsExt2(power_handles[i], byref(limit_ext2))
        limit_ext2_available = rc == pz.ZE_RESULT_SUCCESS
        if limit_ext2_available:
            print_verbose(f"    Power Limit (Ext2): {limit_ext2.value} mW")
        else:
            print_verbose(
                f"    Power Limit (Ext2): Not available ({get_result_string(rc)})"
            )

        energy_threshold = None
        if properties.isEnergyThresholdSupported:
            energy_threshold = pz.zes_energy_threshold_t()
            rc = pz.zesPowerGetEnergyThreshold(
                power_handles[i], byref(energy_threshold)
            )
            if rc == pz.ZE_RESULT_SUCCESS:
                print_verbose("    Energy Threshold:")
                print_verbose(f"      Enabled: {bool(energy_threshold.enable)}")
                print_verbose(f"      Threshold: {energy_threshold.threshold} J")
                print_verbose(f"      Process ID: 0x{energy_threshold.processId:X}")
            else:
                print_verbose(
                    f"    Energy Threshold: Not available ({get_result_string(rc)})"
                )
                energy_threshold = None

        requested_limit = None
        if set_global_limit is not None and set_global_limit[0] == device_index:
            requested_limit = set_global_limit[1]
        requested_threshold = None
        if (
            set_energy_threshold is not None
            and int(set_energy_threshold[0]) == device_index
        ):
            requested_threshold = set_energy_threshold[1]
        if properties.onSubdevice:
            requested_limit = None
            requested_threshold = None

        if not is_root_user():
            if requested_limit is not None or requested_threshold is not None:
                print_verbose(
                    "    Skipping power set operations due to insufficient permissions"
                )
        else:
            if requested_limit is not None:
                if not properties.canControl:
                    print_verbose(
                        "    Skipping zesPowerSetLimitsExt2 since the domain cannot be controlled"
                    )
                elif not limit_ext2_available:
                    print_verbose(
                        "    Skipping zesPowerSetLimitsExt2 since zesPowerGetLimitsExt2 is not available"
                    )
                else:
                    rc = pz.zesPowerSetLimitsExt2(power_handles[i], requested_limit)
                    if check_rc(
                        f"zesPowerSetLimitsExt2(power {i}, {requested_limit})", rc
                    ):
                        print_verbose(
                            f"    Power limit (Ext2) set to {requested_limit} mW"
                        )
                        read_back = c_uint32(0)
                        rc = pz.zesPowerGetLimitsExt2(
                            power_handles[i], byref(read_back)
                        )
                        if check_rc(f"zesPowerGetLimitsExt2(power {i}, verify)", rc):
                            if read_back.value == requested_limit:
                                print_verbose(
                                    f"    Read back power limit (Ext2): {read_back.value} mW (OK)"
                                )
                            else:
                                print_verbose(
                                    f"    Warning: requested power limit {requested_limit} mW "
                                    f"does not match applied limit {read_back.value} mW"
                                )

                    rc = pz.zesPowerSetLimitsExt2(power_handles[i], limit_ext2.value)
                    if check_rc(f"zesPowerSetLimitsExt2(power {i}, restore)", rc):
                        print_verbose(
                            f"    Restored power limit (Ext2) to {limit_ext2.value} mW"
                        )

            if requested_threshold is not None:
                if not properties.isEnergyThresholdSupported:
                    print_verbose(
                        "    Skipping zesPowerSetEnergyThreshold since the domain does not support energy thresholds"
                    )
                elif energy_threshold is None:
                    print_verbose(
                        "    Skipping zesPowerSetEnergyThreshold since zesPowerGetEnergyThreshold failed"
                    )
                else:
                    rc = pz.zesPowerSetEnergyThreshold(
                        power_handles[i], requested_threshold
                    )
                    if check_rc(
                        f"zesPowerSetEnergyThreshold(power {i}, {requested_threshold})",
                        rc,
                    ):
                        print_verbose(
                            f"    Energy threshold set to {requested_threshold} J"
                        )
                        read_back_threshold = pz.zes_energy_threshold_t()
                        rc = pz.zesPowerGetEnergyThreshold(
                            power_handles[i], byref(read_back_threshold)
                        )
                        if check_rc(
                            f"zesPowerGetEnergyThreshold(power {i}, verify)", rc
                        ):
                            print_verbose(
                                f"    Read back energy threshold: {read_back_threshold.threshold} J "
                                f"(enabled: {bool(read_back_threshold.enable)}, "
                                f"process ID: 0x{read_back_threshold.processId:X})"
                            )

                    if energy_threshold.enable:
                        rc = pz.zesPowerSetEnergyThreshold(
                            power_handles[i], energy_threshold.threshold
                        )
                        if check_rc(
                            f"zesPowerSetEnergyThreshold(power {i}, restore)", rc
                        ):
                            print_verbose(
                                f"    Restored energy threshold to {energy_threshold.threshold} J"
                            )
                    else:
                        print_verbose(
                            "    Energy threshold was not enabled before the test and cannot be disabled"
                        )

        if properties.onSubdevice or limit_descs is None:
            continue

        if not is_root_user():
            print_verbose(
                "    Skipping zesPowerSetLimitsExt due to insufficient permissions"
            )
            continue

        set_count = c_uint32(limit_count.value)
        rc = pz.zesPowerSetLimitsExt(power_handles[i], byref(set_count), limit_descs)
        if not check_rc(f"zesPowerSetLimitsExt(power {i})", rc):
            return False

        print_verbose("    Set power limit successfully")

    return True


def test_frequency_domains(device_handle, device_index):
    """Test frequency domain enumeration and state, range, and clock operations"""
    print(f"\n---- Device {device_index} Frequency Domains Test ----")

    # Get frequency domain count
    freq_count = c_uint32(0)
    rc = pz.zesDeviceEnumFrequencyDomains(device_handle, byref(freq_count), None)
    if not check_rc(f"zesDeviceEnumFrequencyDomains(device {device_index}, count)", rc):
        return False

    if freq_count.value == 0:
        print_verbose("No frequency domains found on this device")
        return True

    print_verbose(f"Found {freq_count.value} frequency domain(s)")

    # Allocate array for frequency handles
    FrequencyArray = pz.zes_freq_handle_t * freq_count.value
    freq_handles = FrequencyArray()

    rc = pz.zesDeviceEnumFrequencyDomains(
        device_handle, byref(freq_count), freq_handles
    )
    if not check_rc(
        f"zesDeviceEnumFrequencyDomains(device {device_index}, handles)", rc
    ):
        return False

    # Test each frequency domain
    for i in range(freq_count.value):
        print_verbose(f"\n  Frequency Domain {i}:")

        freq_properties = pz.zes_freq_properties_t()
        freq_properties.stype = pz.ZES_STRUCTURE_TYPE_FREQ_PROPERTIES
        freq_properties.pNext = None

        rc = pz.zesFrequencyGetProperties(freq_handles[i], byref(freq_properties))
        if not check_rc(f"zesFrequencyGetProperties(frequency {i})", rc):
            continue

        print_verbose("    Frequency Properties:")
        print_verbose(
            f"      Type: {get_frequency_domain_string(freq_properties.type)}"
        )
        print_verbose(f"      Can Control: {bool(freq_properties.canControl)}")
        print_verbose(
            "      Throttle Event Supported: "
            f"{bool(freq_properties.isThrottleEventSupported)}"
        )
        print_verbose(f"      Minimum Frequency: {freq_properties.min:.1f} MHz")
        print_verbose(f"      Maximum Frequency: {freq_properties.max:.1f} MHz")
        if freq_properties.onSubdevice:
            print_verbose(f"      Subdevice ID: {freq_properties.subdeviceId}")

        available_clock_count = c_uint32(0)
        rc = pz.zesFrequencyGetAvailableClocks(
            freq_handles[i], byref(available_clock_count), None
        )
        if not check_rc(f"zesFrequencyGetAvailableClocks(frequency {i}, count)", rc):
            continue

        available_clocks = None
        if available_clock_count.value > 0:
            AvailableClockArray = c_double * available_clock_count.value
            available_clocks = AvailableClockArray()
            rc = pz.zesFrequencyGetAvailableClocks(
                freq_handles[i], byref(available_clock_count), available_clocks
            )
            if not check_rc(
                f"zesFrequencyGetAvailableClocks(frequency {i}, clocks)", rc
            ):
                continue

            print_verbose("    Available Clocks:")
            for clock_index in range(available_clock_count.value):
                print_verbose(f"      {available_clocks[clock_index]:.1f} MHz")

        freq_range = pz.zes_freq_range_t()
        rc = pz.zesFrequencyGetRange(freq_handles[i], byref(freq_range))
        if not check_rc(f"zesFrequencyGetRange(frequency {i})", rc):
            continue

        print_verbose("    Frequency Range:")
        print_verbose(f"      Min: {freq_range.min:.1f} MHz")
        print_verbose(f"      Max: {freq_range.max:.1f} MHz")

        # Test frequency state
        freq_state = pz.zes_freq_state_t()
        freq_state.stype = pz.ZES_STRUCTURE_TYPE_FREQ_STATE
        freq_state.pNext = None

        rc = pz.zesFrequencyGetState(freq_handles[i], byref(freq_state))
        if not check_rc(f"zesFrequencyGetState(frequency {i})", rc):
            continue

        print_verbose("    Frequency State:")
        print_verbose(
            f"      Current Voltage: {freq_state.currentVoltage:.3f} V"
            if freq_state.currentVoltage >= 0
            else "      Current Voltage: Unknown"
        )
        print_verbose(
            f"      Requested Frequency: {freq_state.request:.1f} MHz"
            if freq_state.request >= 0
            else "      Requested Frequency: Unknown"
        )
        print_verbose(
            f"      TDP Frequency: {freq_state.tdp:.1f} MHz"
            if freq_state.tdp >= 0
            else "      TDP Frequency: Unknown"
        )
        print_verbose(
            f"      Efficient Frequency: {freq_state.efficient:.1f} MHz"
            if freq_state.efficient >= 0
            else "      Efficient Frequency: Unknown"
        )
        print_verbose(
            f"      Actual Frequency: {freq_state.actual:.1f} MHz"
            if freq_state.actual >= 0
            else "      Actual Frequency: Unknown"
        )
        print_verbose(
            f"      Throttle Reasons: {get_throttle_reasons_string(freq_state.throttleReasons)}"
        )

        if available_clocks is None or available_clock_count.value == 0:
            continue

        if not is_root_user():
            print_verbose(
                "    Skipping zesFrequencySetRange test due to insufficient permissions"
            )
            continue

        original_range = pz.zes_freq_range_t()
        original_range.min = freq_range.min
        original_range.max = freq_range.max

        test_range = pz.zes_freq_range_t()
        test_range.min = available_clocks[0]
        test_range.max = available_clocks[0]

        rc = pz.zesFrequencySetRange(freq_handles[i], byref(test_range))
        if not check_rc(f"zesFrequencySetRange(frequency {i}, test)", rc):
            return False

        verify_range = pz.zes_freq_range_t()
        rc = pz.zesFrequencyGetRange(freq_handles[i], byref(verify_range))
        if not check_rc(f"zesFrequencyGetRange(frequency {i}, verify)", rc):
            return False

        print_verbose("    Frequency Range After Set:")
        print_verbose(f"      Min: {verify_range.min:.1f} MHz")
        print_verbose(f"      Max: {verify_range.max:.1f} MHz")

        rc = pz.zesFrequencySetRange(freq_handles[i], byref(original_range))
        if not check_rc(f"zesFrequencySetRange(frequency {i}, restore)", rc):
            return False

        restored_range = pz.zes_freq_range_t()
        rc = pz.zesFrequencyGetRange(freq_handles[i], byref(restored_range))
        if not check_rc(f"zesFrequencyGetRange(frequency {i}, restored)", rc):
            return False

        print_verbose("    Frequency Range Restored:")
        print_verbose(f"      Min: {restored_range.min:.1f} MHz")
        print_verbose(f"      Max: {restored_range.max:.1f} MHz")

    return True


def test_temperature_sensors(device_handle, device_index):
    """Test temperature sensor enumeration and state operations"""
    print(f"\n---- Device {device_index} Temperature Sensors Test ----")

    # Get temperature sensor count
    temp_count = c_uint32(0)
    rc = pz.zesDeviceEnumTemperatureSensors(device_handle, byref(temp_count), None)
    if not check_rc(
        f"zesDeviceEnumTemperatureSensors(device {device_index}, count)", rc
    ):
        return False

    if temp_count.value == 0:
        print_verbose("No temperature sensors found on this device")
        return True

    print_verbose(f"Found {temp_count.value} temperature sensor(s)")

    # Allocate array for temperature handles
    TemperatureArray = pz.zes_temp_handle_t * temp_count.value
    temp_handles = TemperatureArray()

    rc = pz.zesDeviceEnumTemperatureSensors(
        device_handle, byref(temp_count), temp_handles
    )
    if not check_rc(
        f"zesDeviceEnumTemperatureSensors(device {device_index}, handles)", rc
    ):
        return False

    # Test each temperature sensor
    for i in range(temp_count.value):
        print_verbose(f"\n  Temperature Sensor {i}:")

        # Test temperature properties
        temp_props = pz.zes_temp_properties_t()
        temp_props.stype = pz.ZES_STRUCTURE_TYPE_TEMP_PROPERTIES
        temp_props.pNext = None

        rc = pz.zesTemperatureGetProperties(temp_handles[i], byref(temp_props))
        if not check_rc(f"zesTemperatureGetProperties(temperature {i})", rc):
            continue

        print_verbose("    Temperature Properties:")
        print_verbose(f"      Type: {get_temperature_sensor_string(temp_props.type)}")
        print_verbose(f"      On Subdevice: {bool(temp_props.onSubdevice)}")
        if temp_props.onSubdevice:
            print_verbose(f"      Subdevice ID: {temp_props.subdeviceId}")
        print_verbose(
            f"      Max Temperature: {temp_props.maxTemperature:.1f} °C"
            if temp_props.maxTemperature >= 0
            else "      Max Temperature: Unknown"
        )
        print_verbose(
            f"      Critical Temp Supported: {bool(temp_props.isCriticalTempSupported)}"
        )
        print_verbose(
            f"      Threshold 1 Supported: {bool(temp_props.isThreshold1Supported)}"
        )
        print_verbose(
            f"      Threshold 2 Supported: {bool(temp_props.isThreshold2Supported)}"
        )

        # Test temperature state - this is the main function we're demonstrating
        temperature = c_double(0.0)
        rc = pz.zesTemperatureGetState(temp_handles[i], byref(temperature))
        if not check_rc(f"zesTemperatureGetState(temperature {i})", rc):
            continue

        print_verbose(f"    Current Temperature: {temperature.value:.1f} °C")

        # Test temperature configuration if supported
        temp_config = pz.zes_temp_config_t()
        temp_config.stype = pz.ZES_STRUCTURE_TYPE_TEMP_CONFIG
        temp_config.pNext = None

        rc = pz.zesTemperatureGetConfig(temp_handles[i], byref(temp_config))
        if rc == pz.ZE_RESULT_SUCCESS:
            print_verbose("    Temperature Config:")
            print_verbose(f"      Critical Enabled: {bool(temp_config.enableCritical)}")
            print_verbose(
                f"      Threshold 1: {temp_config.threshold1.threshold:.1f} °C"
                if temp_config.threshold1.threshold >= 0
                else "      Threshold 1: Not set"
            )
            print_verbose(
                f"      Threshold 2: {temp_config.threshold2.threshold:.1f} °C"
                if temp_config.threshold2.threshold >= 0
                else "      Threshold 2: Not set"
            )
        else:
            print_verbose(
                f"    Temperature Config: Not available ({get_result_string(rc)})"
            )

    return True


def run_all_tests():
    """Run all black box tests"""
    print("=== Python Level Zero Sysman Black Box Test ===")

    # Get drivers
    driver_info = get_drivers()
    if driver_info is None:
        return False

    drivers, driver_count = driver_info
    success = True

    # Test each driver
    for driver_idx in range(driver_count):
        print(f"\n=== Driver {driver_idx} Tests ===")

        # Get devices for this driver
        device_info = get_devices(drivers[driver_idx])
        if device_info is None:
            print(f"No devices found for driver {driver_idx}")
            device_info = (None, 0)

        devices, device_count = device_info

        # Test each device
        for device_idx in range(device_count):
            print(f"\n--- Device {device_idx} ---")

            # Test global device operations (properties and processes)
            test_global_operation(drivers[driver_idx], devices[device_idx], device_idx)

            test_device_state_module(devices[device_idx], device_idx)

            test_device_health_module(devices[device_idx], device_idx)

            # Test PCI module
            test_pci_module(devices[device_idx], device_idx)

            # Test ECC module
            test_ecc_module(devices[device_idx], device_idx)

            # Test memory modules
            test_memory_modules(devices[device_idx], device_idx)

            # Test power domains
            test_power_module(devices[device_idx], device_idx)

            # Test frequency domains
            test_frequency_domains(devices[device_idx], device_idx)

            # Test temperature sensors
            test_temperature_sensors(devices[device_idx], device_idx)

            # Test engine modules
            test_engine_modules(devices[device_idx], device_idx)

            test_ras_module(devices[device_idx], device_idx)

            test_standby_module(devices[device_idx], device_idx)

            test_vf_management_module(devices[device_idx], device_idx)

            test_firmware_module(devices[device_idx], device_idx)

        if not test_info_log_module(drivers[driver_idx], driver_idx):
            success = False

        test_driver_properties_module(drivers[driver_idx], driver_idx)
        test_event_module(drivers[driver_idx], driver_idx)

    print("\n=== Test Completed ===")
    return success


def main():
    """Main function"""
    parser = argparse.ArgumentParser(
        description="Python Level Zero Sysman Black Box Test",
        epilog="""Examples:
  %(prog)s -a                 # Run all tests
  %(prog)s -m                 # Memory tests only
  %(prog)s -g                 # Global operations (device properties, processes, state, and memory page offline) only
  %(prog)s -H                 # Device health tests only
  %(prog)s -H --set-health warning   # Device health tests, set then restore health status (root)
  %(prog)s -r noforce --reset-device 0   # Warm reset of device 0 with zesDeviceResetExt (root)
  %(prog)s -p                 # PCI tests only
  %(prog)s -C                 # ECC tests only
  %(prog)s -o                 # Power tests only
  %(prog)s -o --setlimit --global-limit 0 150000   # Power tests, set then restore device 0 limit (root)
  %(prog)s -o --set-energy-threshold 0 5000.0   # Power tests, set device 0 energy threshold (root)
  %(prog)s -f                 # Frequency tests only
  %(prog)s -t                 # Temperature tests only
  %(prog)s -e                 # Engine tests only
  %(prog)s -re                # RAS tests only
  %(prog)s -re --set-threshold 5  # RAS tests, set then restore threshold 5 (root)
  %(prog)s -re --clear-ras-state  # RAS tests, clear all error counters (root)
  %(prog)s -s                 # Standby tests only
  %(prog)s -v                 # VF management tests only
  %(prog)s -i                 # Firmware tests only
  %(prog)s -L                 # Info log properties tests only
  %(prog)s -L --instanceapi   # Info log tests, verify peek and read on a named collection instance
  %(prog)s -L --instanceread --instance mylog --buffersize 1024   # Info log tests, read the records of a named 1 MB collection instance
  %(prog)s -D                 # Driver properties tests only
  %(prog)s -E                 # Event tests only
  %(prog)s -E --listen-timeout 0       # Event tests, return from event listen immediately
  %(prog)s -h                 # Show help message""",
        formatter_class=argparse.RawDescriptionHelpFormatter,
    )

    parser.add_argument("-a", "--all", action="store_true", help="Run all tests")
    parser.add_argument(
        "-m", "--memory", action="store_true", help="Run only memory-related tests"
    )
    parser.add_argument(
        "-g",
        "--global",
        action="store_true",
        help="Run only global operations (device properties, processes, state, and memory page offline)",
    )
    parser.add_argument(
        "-H", "--health", action="store_true", help="Run only device health tests"
    )
    parser.add_argument(
        "--set-health",
        choices=sorted(HEALTH_STATUS_ARGS),
        help="With -H, set the device health status, verify it and restore the original (requires root)",
    )
    parser.add_argument(
        "-r",
        "--reset",
        choices=["force", "noforce"],
        help="Run only the device reset test with zesDeviceResetExt on all devices (requires root)",
    )
    parser.add_argument(
        "--reset-type",
        choices=list(RESET_TYPE_ARGS),
        default="warm",
        help="With --reset, type of reset to perform, default is warm",
    )
    parser.add_argument(
        "--reset-device",
        type=int,
        metavar="DEVICE",
        help="With --reset, only reset the given device",
    )
    parser.add_argument(
        "-o", "--power", action="store_true", help="Run only power-related tests"
    )
    parser.add_argument(
        "--setlimit",
        action="store_true",
        help="With -o, set a power limit, verify it and restore the original; the level is given by --global-limit (requires root)",
    )
    parser.add_argument(
        "--global-limit",
        nargs=2,
        type=int,
        metavar=("DEVICE", "LIMIT_MW"),
        help="With -o --setlimit, the device index and the global power limit (Ext2) in mW to set",
    )
    parser.add_argument(
        "--set-energy-threshold",
        nargs=2,
        type=float,
        metavar=("DEVICE", "JOULES"),
        help="With -o, set the energy threshold of a device in Joules and read it back (requires root)",
    )
    parser.add_argument("-p", "--pci", action="store_true", help="Run only PCI tests")
    parser.add_argument("-C", "--ecc", action="store_true", help="Run only ECC tests")
    parser.add_argument(
        "-f",
        "--frequency",
        action="store_true",
        help="Run only frequency-related tests",
    )
    parser.add_argument(
        "-t",
        "--temperature",
        action="store_true",
        help="Run only temperature sensor tests",
    )
    parser.add_argument(
        "--version",
        action="version",
        version="Python Level Zero Sysman Black Box Test v1.0",
    )
    parser.add_argument("-e", "--engine", action="store_true", help="Run engine tests ")
    parser.add_argument(
        "-re", "--rasexp", action="store_true", help="Run only RAS tests"
    )
    parser.add_argument(
        "--set-threshold",
        type=int,
        metavar="VALUE",
        help="With -re, set the RAS threshold of all categories, verify it and restore the original (requires root)",
    )
    parser.add_argument(
        "--clear-ras-state",
        action="store_true",
        help="With -re, clear all RAS error counters and print them before and after (requires root)",
    )
    parser.add_argument(
        "-s", "--standby", action="store_true", help="Run only standby tests"
    )
    parser.add_argument(
        "-v", "--vftelemetry", action="store_true", help="Run only VF management tests"
    )
    parser.add_argument(
        "-i", "--firmware", action="store_true", help="Run only firmware tests"
    )
    parser.add_argument(
        "-L",
        "--infolog",
        action="store_true",
        help="Run only info log tests, reporting what each info log supports",
    )
    instance_mode = parser.add_mutually_exclusive_group()
    instance_mode.add_argument(
        "--instanceapi",
        action="store_const",
        const="api",
        dest="instance_mode",
        help="With -L, create a named collection instance, wait for CPER records, then verify peek and read (requires root)",
    )
    instance_mode.add_argument(
        "--instancepeek",
        action="store_const",
        const="peek",
        dest="instance_mode",
        help="With -L, create a collection instance and peek the records (requires root)",
    )
    instance_mode.add_argument(
        "--instanceread",
        action="store_const",
        const="read",
        dest="instance_mode",
        help="With -L, create a collection instance and read the records (requires root)",
    )
    parser.add_argument(
        "--instance",
        metavar="NAME",
        help="With --instancepeek/--instanceread, collect into a named instance instead of the default buffer",
    )
    parser.add_argument(
        "--buffersize",
        type=int,
        metavar="KB",
        help="With --instancepeek/--instanceread, request a total collection buffer size in kilobytes",
    )
    parser.add_argument(
        "--timeout",
        type=int,
        default=INFO_LOG_READ_TIMEOUT_MS,
        metavar="MS",
        help=f"With -L, maximum time in milliseconds to search for records, default is {INFO_LOG_READ_TIMEOUT_MS}",
    )
    parser.add_argument(
        "-D",
        "--driverproperties",
        action="store_true",
        help="Run only driver properties tests",
    )
    parser.add_argument(
        "-E", "--event", action="store_true", help="Run only event tests"
    )
    parser.add_argument(
        "--listen-timeout",
        type=int,
        default=10000,
        metavar="MS",
        help="With -E, time in milliseconds to wait for events, default 10000, 0 returns immediately",
    )

    args = parser.parse_args()
    if args.set_threshold is not None and not 0 <= args.set_threshold <= 2**64 - 1:
        parser.error("--set-threshold must be an integer between 0 and 2^64 - 1")
    if args.setlimit != (args.global_limit is not None):
        parser.error("--setlimit and --global-limit DEVICE LIMIT_MW are used together")
    if args.global_limit is not None and min(args.global_limit) < 0:
        parser.error("--global-limit values must be non-negative integers")
    if args.set_energy_threshold is not None and (
        args.set_energy_threshold[0] < 0
        or not args.set_energy_threshold[0].is_integer()
        or args.set_energy_threshold[1] < 0
    ):
        parser.error(
            "--set-energy-threshold needs a device index and a non-negative threshold"
        )
    if args.buffersize is not None and args.buffersize <= 0:
        parser.error("--buffersize must be a positive integer")
    if (
        args.instance is not None or args.buffersize is not None
    ) and args.instance_mode not in ("peek", "read"):
        parser.error(
            "--instance and --buffersize are used with --instancepeek or --instanceread"
        )
    if args.timeout < 0:
        parser.error("--timeout must be a non-negative integer")
    if args.listen_timeout < 0:
        parser.error("--listen-timeout must be a non-negative integer")
    if args.reset_device is not None and args.reset_device < 0:
        parser.error("--reset-device must be a non-negative integer")

    # Check if any specific test is requested
    specific_test = (
        args.memory
        or getattr(args, "global", False)
        or args.health
        or args.reset is not None
        or args.pci
        or args.ecc
        or args.power
        or args.frequency
        or args.temperature
        or args.engine
        or args.rasexp
        or args.standby
        or args.vftelemetry
        or args.firmware
        or args.infolog
        or args.driverproperties
        or args.event
        or args.all
    )

    # If no arguments provided, show help and exit
    if not specific_test:
        parser.print_help()
        return 0

    # Initialize Sysman and get devices
    drivers, driver_count, devices, device_count = initialize_sysman_and_get_devices()
    try:
        if args.all:
            # Run all tests
            success = run_all_tests()
        else:
            # Run specific tests
            print("=== Python Level Zero Sysman Selective Black Box Test ===")

            if not drivers or driver_count == 0:
                print("No drivers available for testing")
                return 1

            success = True

            if args.infolog:
                for driver_idx in range(driver_count):
                    if not test_info_log_module(
                        drivers[driver_idx],
                        driver_idx,
                        mode=args.instance_mode,
                        instance_name=args.instance,
                        buffer_size_kb=args.buffersize,
                        timeout=args.timeout,
                    ):
                        success = False

            for driver_idx in range(driver_count):
                if args.driverproperties:
                    test_driver_properties_module(drivers[driver_idx], driver_idx)

                if args.event:
                    test_event_module(
                        drivers[driver_idx],
                        driver_idx,
                        listen_timeout=args.listen_timeout,
                    )

            if not devices or device_count == 0:
                print("No devices available for testing")
                return 1

            # Run selected tests on all devices
            for device_idx in range(device_count):
                if getattr(args, "global", False):
                    test_global_operation(drivers[0], devices[device_idx], device_idx)
                    test_device_state_module(devices[device_idx], device_idx)

                if args.health:
                    test_device_health_module(
                        devices[device_idx],
                        device_idx,
                        set_health=(
                            HEALTH_STATUS_ARGS[args.set_health]
                            if args.set_health is not None
                            else None
                        ),
                    )

                if args.pci:
                    test_pci_module(devices[device_idx], device_idx)

                if args.ecc:
                    test_ecc_module(devices[device_idx], device_idx)

                if args.memory:
                    test_memory_modules(devices[device_idx], device_idx)

                if args.engine:
                    test_engine_modules(devices[device_idx], device_idx)

                if args.power:
                    test_power_module(
                        devices[device_idx],
                        device_idx,
                        set_global_limit=args.global_limit,
                        set_energy_threshold=args.set_energy_threshold,
                    )

                if args.frequency:
                    test_frequency_domains(devices[device_idx], device_idx)

                if args.temperature:
                    test_temperature_sensors(devices[device_idx], device_idx)

                if args.rasexp:
                    test_ras_module(
                        devices[device_idx],
                        device_idx,
                        set_threshold=args.set_threshold,
                        clear_state=args.clear_ras_state,
                    )

                if args.standby:
                    test_standby_module(devices[device_idx], device_idx)

                if args.vftelemetry:
                    test_vf_management_module(devices[device_idx], device_idx)

                if args.firmware:
                    test_firmware_module(devices[device_idx], device_idx)

                if args.reset is not None and args.reset_device in (None, device_idx):
                    test_device_reset(
                        devices[device_idx],
                        device_idx,
                        args.reset == "force",
                        RESET_TYPE_ARGS[args.reset_type],
                    )

        return 0 if success else 1

    except Exception as e:
        print(f"Unhandled exception: {e}")
        return 1


if __name__ == "__main__":
    sys.exit(main())
