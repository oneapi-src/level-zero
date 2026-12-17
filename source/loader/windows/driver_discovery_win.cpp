/*
 *
 * Copyright (C) 2020-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 */

#include "source/loader/driver_discovery.h"
#include "source/loader/windows/driver_discovery_win.h"

#include <windows.h>

#include <algorithm>
#include <cassert>
#include <cfgmgr32.h>
#include <cstring>
#include <cwctype>
// initguid.h must precede devpkey.h so DEVPKEY_Device_CompatibleIds is defined, not only declared.
#include <initguid.h>
#include <devpkey.h>
#include <devguid.h>
#include <iostream>
#include <sstream>
#include <string>

namespace loader {

void collectDevicesForClass(const GUID rguid, std::vector<DiscoveredDevice> &devices);

// Adds the driver, or merges its type into an existing entry for the same library so it is loaded once.
// A library serving devices of different types (e.g. a display GPU and an NPU) becomes MIXED.
void addOrMergeDriver(std::vector<DriverLibraryPath> &drivers, DriverLibraryPath &&driver) {
    auto existing = std::find_if(drivers.begin(), drivers.end(),
        [&driver](const DriverLibraryPath &d) { return 0 == _stricmp(d.path.c_str(), driver.path.c_str()); });
    if (drivers.end() == existing) {
        drivers.push_back(std::move(driver));
    } else if (existing->driverType != driver.driverType) {
        existing->driverType = ZEL_DRIVER_TYPE_MIXED;
    }
}

std::vector<DriverLibraryPath> buildDriverList(const std::vector<DiscoveredDevice> &devices) {
    // One entry per driver library: the same library can serve several devices, e.g. a display GPU
    // and a ComputeAccelerator (MCDM) device. Separate driver packages have separate paths.
    std::vector<DriverLibraryPath> drivers;
    for (const auto &device : devices) {
        const zel_driver_type_t type = device.computeAccelerator
                                           ? resolveComputeAcceleratorType(device.dxCoreType, device.pciClassType)
                                           : ZEL_DRIVER_TYPE_GPU;
        addOrMergeDriver(drivers, DriverLibraryPath(device.driverPath, false, type));
    }
    return drivers;
}

std::vector<DriverLibraryPath> discoverEnabledDrivers() {

    std::vector<DriverLibraryPath> enabledDrivers;

    DWORD envBufferSize = 65535;
    std::string altDrivers;
    altDrivers.resize(envBufferSize);

    // ZE_ENABLE_ALT_DRIVERS is for development/debug only
    envBufferSize = GetEnvironmentVariable("ZE_ENABLE_ALT_DRIVERS", &altDrivers[0], envBufferSize);
    if (!envBufferSize) {
        // Standard drivers discovered from registry - not custom
        std::vector<DiscoveredDevice> devices;
        for (const GUID &deviceClass : {GUID_DEVCLASS_DISPLAY, GUID_DEVCLASS_COMPUTEACCELERATOR}) {
            collectDevicesForClass(deviceClass, devices);
        }
        enabledDrivers = buildDriverList(devices);
    } else {
        // Alternative drivers from environment variable - these are custom
        std::stringstream ss(altDrivers.c_str());
        while (ss.good()) {
            std::string substr;
            getline(ss, substr, ',');
            enabledDrivers.emplace_back(substr, true, ZEL_DRIVER_TYPE_FORCE_UINT32);
        }
    }

    return enabledDrivers;
}

bool isStagedDriverPathSetForDisplayAdapter(DEVINST dnDevNode) {
    static constexpr char stagedDriverPathKey[] = "LevelZeroStagedDriverPath";

    HKEY hkey = {};
    CONFIGRET configErr = CM_Open_DevNode_Key(dnDevNode, KEY_QUERY_VALUE, 0,
                                              RegDisposition_OpenExisting, &hkey,
                                              CM_REGISTRY_SOFTWARE);

    if (CR_SUCCESS != configErr) {
        assert(false && "CM_Open_DevNode_Key failed");
        return false;
    }

    DWORD regValueType = {};
    DWORD pathSize = {};
    LSTATUS regOpStatus = RegQueryValueExA(hkey, stagedDriverPathKey, NULL,
                                           &regValueType, NULL, &pathSize);

    bool isStagedDriverPathSet = false;
    if (ERROR_SUCCESS == regOpStatus) {
        isStagedDriverPathSet = true;
    }

    regOpStatus = RegCloseKey(hkey);
    assert((ERROR_SUCCESS == regOpStatus) && "RegCloseKey failed");

    return isStagedDriverPathSet;
}

bool isDeviceAvailable(DEVINST devnode) {
    ULONG devStatus = {};
    ULONG devProblem = {};
    auto configErr = CM_Get_DevNode_Status(&devStatus, &devProblem, devnode, 0);

    if (CR_SUCCESS != configErr) {
        assert(false && "CM_Get_DevNode_Status failed");
        return false;
    }

    bool isInInvalidState = (devStatus & DN_HAS_PROBLEM)
                            && (devProblem == CM_PROB_NEED_RESTART);
    if (! isStagedDriverPathSetForDisplayAdapter(devnode)) {
        isInInvalidState |= (DN_NEED_RESTART == (devStatus & DN_NEED_RESTART));
    }
    isInInvalidState |= (devStatus & DN_HAS_PROBLEM)
                             && (devProblem == CM_PROB_DISABLED);


    return false == isInInvalidState;
}

DriverLibraryPath readDriverPathForDisplayAdapter(DEVINST dnDevNode) {
    static constexpr char levelZeroDriverPathKey[] = "LevelZeroDriverPath";

    HKEY hkey = {};
    CONFIGRET configErr = CM_Open_DevNode_Key(dnDevNode, KEY_QUERY_VALUE, 0,
                                              RegDisposition_OpenExisting, &hkey,
                                              CM_REGISTRY_SOFTWARE);

    if (CR_SUCCESS != configErr) {
        assert(false && "CM_Open_DevNode_Key failed");
        return DriverLibraryPath("", false);
    }

    DWORD regValueType = {};
    DWORD pathSize = {};
    LSTATUS regOpStatus = RegQueryValueExA(hkey, levelZeroDriverPathKey, NULL,
                                           &regValueType, NULL, &pathSize);

    std::string driverPath;
    if ((ERROR_SUCCESS == regOpStatus) && (REG_SZ == regValueType) && (pathSize > 0)) {
        driverPath.resize(pathSize);
        regOpStatus = RegQueryValueExA(hkey, levelZeroDriverPathKey, NULL,
                                       &regValueType, (LPBYTE) & *driverPath.begin(),
                                       &pathSize);
        if ((ERROR_SUCCESS == regOpStatus) && (REG_SZ == regValueType)) {
            // REG_SZ data may lack a NUL; keep only the bytes returned, up to the first NUL.
            const char *terminator = static_cast<const char *>(memchr(driverPath.data(), '\0', pathSize));
            driverPath.resize(terminator ? static_cast<size_t>(terminator - driverPath.data()) : pathSize);
        } else {
            assert((ERROR_SUCCESS == regOpStatus) && "RegQueryValueExA failed");
            driverPath.clear();
        }
    }

    regOpStatus = RegCloseKey(hkey);
    assert((ERROR_SUCCESS == regOpStatus) && "RegCloseKey failed");

    return DriverLibraryPath(driverPath, false);
}

zel_driver_type_t dxCoreHardwareTypeFromAttributes(const char *data, size_t dataSize) {
    // DXCORE_HARDWARE_TYPE_ATTRIBUTE_GPU and _NPU from dxcore_interface.h
    static constexpr char gpuHardwareType[] = "{B69EB219-3DED-4464-979F-A00BD4687006}";
    static constexpr char npuHardwareType[] = "{D46140C4-ADD7-451B-9E56-06FE8C3B58ED}";

    for (size_t pos = 0; pos < dataSize;) {
        const char *entry = data + pos;
        // Registry data is not guaranteed to be NUL-terminated; an unterminated entry is invalid.
        const char *terminator = static_cast<const char *>(memchr(entry, '\0', dataSize - pos));
        if (nullptr == terminator) {
            break;
        }
        const size_t entryLength = static_cast<size_t>(terminator - entry);
        if (0 == entryLength) {
            break;
        }
        if (0 == _stricmp(entry, gpuHardwareType)) {
            return ZEL_DRIVER_TYPE_GPU;
        }
        if (0 == _stricmp(entry, npuHardwareType)) {
            return ZEL_DRIVER_TYPE_NPU;
        }
        pos += entryLength + 1;
    }
    return ZEL_DRIVER_TYPE_FORCE_UINT32;
}

zel_driver_type_t readDxCoreHardwareType(DEVINST dnDevNode) {
    static constexpr char dxCoreAttributesKey[] = "DXCoreAttributes";

    HKEY hkey = {};
    CONFIGRET configErr = CM_Open_DevNode_Key(dnDevNode, KEY_QUERY_VALUE, 0,
                                              RegDisposition_OpenExisting, &hkey,
                                              CM_REGISTRY_SOFTWARE);
    if (CR_SUCCESS != configErr) {
        return ZEL_DRIVER_TYPE_FORCE_UINT32;
    }

    DWORD regValueType = {};
    DWORD attributesSize = {};
    LSTATUS regOpStatus = RegQueryValueExA(hkey, dxCoreAttributesKey, NULL,
                                           &regValueType, NULL, &attributesSize);

    std::string attributes;
    if ((ERROR_SUCCESS == regOpStatus) && (REG_MULTI_SZ == regValueType) && (attributesSize > 0)) {
        attributes.resize(attributesSize);
        regOpStatus = RegQueryValueExA(hkey, dxCoreAttributesKey, NULL,
                                       &regValueType, (LPBYTE) & *attributes.begin(),
                                       &attributesSize);
        if (ERROR_SUCCESS == regOpStatus) {
            attributes.resize(attributesSize);
        } else {
            attributes.clear();
        }
    }

    regOpStatus = RegCloseKey(hkey);
    assert((ERROR_SUCCESS == regOpStatus) && "RegCloseKey failed");

    return dxCoreHardwareTypeFromAttributes(attributes.data(), attributes.size());
}

// PCI base class codes from the PCI Code and ID Assignment Specification.
static constexpr long pciBaseClassDisplayController = 0x03;
static constexpr long pciBaseClassProcessingAccelerator = 0x12;

// Parses the PCI base class from a compatible ID list (e.g. "PCI\VEN_8086&CC_0380").
// The list must end with an empty string. Returns -1 if no entry has a class code.
long pciBaseClassFromCompatibleIds(const wchar_t *compatibleIds) {
    for (const wchar_t *id = compatibleIds; L'\0' != id[0]; id += wcslen(id) + 1) {
        const wchar_t *classCode = wcsstr(id, L"CC_");
        if ((nullptr != classCode) && iswxdigit(classCode[3]) && iswxdigit(classCode[4])) {
            const wchar_t baseClass[] = {classCode[3], classCode[4], L'\0'};
            return wcstol(baseClass, nullptr, 16);
        }
    }
    return -1;
}

zel_driver_type_t pciClassHardwareTypeFromCompatibleIds(const wchar_t *compatibleIds) {
    switch (pciBaseClassFromCompatibleIds(compatibleIds)) {
    case pciBaseClassDisplayController:
        return ZEL_DRIVER_TYPE_GPU;
    case pciBaseClassProcessingAccelerator:
        return ZEL_DRIVER_TYPE_NPU;
    default:
        return ZEL_DRIVER_TYPE_FORCE_UINT32;
    }
}

// Fallback for drivers without DXCoreAttributes: type the device from its PCI base class code.
zel_driver_type_t readPciClassHardwareType(DEVINST dnDevNode) {
    DEVPROPTYPE propertyType = {};
    ULONG bufferSize = 0;
    CONFIGRET configErr = CM_Get_DevNode_PropertyW(dnDevNode, &DEVPKEY_Device_CompatibleIds,
                                                   &propertyType, nullptr, &bufferSize, 0);
    if ((CR_BUFFER_SMALL != configErr) || (0 == bufferSize)) {
        return ZEL_DRIVER_TYPE_FORCE_UINT32;
    }

    // Two extra zeroed elements keep the list terminated even if the data is not.
    std::vector<wchar_t> compatibleIds(bufferSize / sizeof(wchar_t) + 2, L'\0');
    configErr = CM_Get_DevNode_PropertyW(dnDevNode, &DEVPKEY_Device_CompatibleIds,
                                         &propertyType, reinterpret_cast<PBYTE>(compatibleIds.data()),
                                         &bufferSize, 0);
    if ((CR_SUCCESS != configErr) || (DEVPROP_TYPE_STRING_LIST != propertyType)) {
        return ZEL_DRIVER_TYPE_FORCE_UINT32;
    }

    return pciClassHardwareTypeFromCompatibleIds(compatibleIds.data());
}

zel_driver_type_t resolveComputeAcceleratorType(zel_driver_type_t dxCoreType, zel_driver_type_t pciClassType) {
    if (ZEL_DRIVER_TYPE_FORCE_UINT32 != dxCoreType) {
        return dxCoreType;
    }
    if (ZEL_DRIVER_TYPE_FORCE_UINT32 != pciClassType) {
        return pciClassType;
    }
    // Older NPU drivers may provide neither marker, so NPU stays the default.
    return ZEL_DRIVER_TYPE_NPU;
}

std::wstring readDisplayAdaptersDeviceIdsList(const GUID rguid) {
    OLECHAR displayGuidStr[MAX_GUID_STRING_LEN];

    int strFromGuidErr = StringFromGUID2(rguid, displayGuidStr,
                                        MAX_GUID_STRING_LEN);
    if (MAX_GUID_STRING_LEN != strFromGuidErr) {
        assert(false && "StringFromGUID2 failed");
        return L"";
    }

    std::wstring deviceIdList;
    CONFIGRET getDeviceIdListErr = CR_BUFFER_SMALL;
    while (CR_BUFFER_SMALL == getDeviceIdListErr) {
        ULONG deviceIdListSize = {};
        ULONG deviceIdListFlags = CM_GETIDLIST_FILTER_CLASS | CM_GETIDLIST_FILTER_PRESENT;
        auto getDeviceIdListSizeErr = CM_Get_Device_ID_List_SizeW(&deviceIdListSize,
                                                                  displayGuidStr,
                                                                  deviceIdListFlags);
        if (CR_SUCCESS != getDeviceIdListSizeErr) {
            assert(false && "CM_Get_Device_ID_List_size failed");
            break;
        }

        deviceIdList.resize(deviceIdListSize);
        getDeviceIdListErr = CM_Get_Device_ID_ListW(displayGuidStr,
                                                    &*deviceIdList.begin(),
                                                    deviceIdListSize,
                                                    deviceIdListFlags);
    }

    return deviceIdList;
}

void collectDevicesForClass(const GUID rguid, std::vector<DiscoveredDevice> &devices) {
    auto deviceIdList = readDisplayAdaptersDeviceIdsList(rguid);
    if (deviceIdList.empty()) {
        return;
    }

    auto isNotDeviceListEnd = [](wchar_t *it) { return '\0' != it[0]; };
    auto getNextDeviceInList = [](wchar_t *it) { return it + wcslen(it) + 1; };

    const bool computeAccelerator = (rguid == GUID_DEVCLASS_COMPUTEACCELERATOR);
    auto deviceIdIt = &*deviceIdList.begin();
    for (; isNotDeviceListEnd(deviceIdIt); deviceIdIt = getNextDeviceInList(deviceIdIt)) {
        DEVINST devinst = {};
        if (CR_SUCCESS != CM_Locate_DevNodeW(&devinst, deviceIdIt, 0)) {
            assert(false && "CM_Locate_DevNodeW failed");
            continue;
        }

        if (false == isDeviceAvailable(devinst)) {
            continue;
        }

        auto driverPath = readDriverPathForDisplayAdapter(devinst);

        if (driverPath.path.empty()) {
            continue;
        }

        DiscoveredDevice device = {driverPath.path, computeAccelerator, ZEL_DRIVER_TYPE_FORCE_UINT32, ZEL_DRIVER_TYPE_FORCE_UINT32};
        if (computeAccelerator) {
            // MCDM devices can be GPUs or NPUs: use the DXCore hardware type, then the PCI class code.
            device.dxCoreType = readDxCoreHardwareType(devinst);
            if (ZEL_DRIVER_TYPE_FORCE_UINT32 == device.dxCoreType) {
                device.pciClassType = readPciClassHardwareType(devinst);
            }
        }
        devices.push_back(std::move(device));
    }
}

} // namespace loader
