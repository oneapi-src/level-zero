/*
 *
 * Copyright (C) 2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 */

#pragma once

#include "source/loader/driver_discovery.h"

#include <windows.h>

#include <cfgmgr32.h>
#include <cstddef>
#include <string>
#include <vector>

// Windows driver discovery helpers, declared here so unit tests can reach them in static builds.
namespace loader {

// Facts read for one present device of the Display or ComputeAccelerator (MCDM) class.
struct DiscoveredDevice {
    std::string driverPath;
    bool computeAccelerator;         // false: Display class
    zel_driver_type_t dxCoreType;    // FORCE_UINT32 if not read or absent
    zel_driver_type_t pciClassType;  // FORCE_UINT32 if not read or absent
};

// Builds the driver list from the discovered devices: types each device and keeps one entry per library.
std::vector<DriverLibraryPath> buildDriverList(const std::vector<DiscoveredDevice> &devices);

// Adds the driver, or merges its type into an existing entry for the same library (MIXED if types differ).
void addOrMergeDriver(std::vector<DriverLibraryPath> &drivers, DriverLibraryPath &&driver);

// Types a device from its DXCoreAttributes REG_MULTI_SZ data; FORCE_UINT32 if no hardware-type GUID is present.
zel_driver_type_t dxCoreHardwareTypeFromAttributes(const char *data, size_t dataSize);

// Returns the PCI base class from a compatible ID list ending with an empty string, or -1 if none.
long pciBaseClassFromCompatibleIds(const wchar_t *compatibleIds);

// Types a device from its compatible ID list (base class 0x03 GPU, 0x12 NPU); FORCE_UINT32 otherwise.
zel_driver_type_t pciClassHardwareTypeFromCompatibleIds(const wchar_t *compatibleIds);

// Picks the ComputeAccelerator (MCDM) driver type: DXCore type, then PCI class type, then NPU.
zel_driver_type_t resolveComputeAcceleratorType(zel_driver_type_t dxCoreType, zel_driver_type_t pciClassType);

// Read the device's registry or device properties; FORCE_UINT32 if the data is missing.
zel_driver_type_t readDxCoreHardwareType(DEVINST dnDevNode);
zel_driver_type_t readPciClassHardwareType(DEVINST dnDevNode);

} // namespace loader
