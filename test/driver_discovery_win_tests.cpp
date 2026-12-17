/*
 *
 * Copyright (C) 2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 */

#include "gtest/gtest.h"

#include "source/loader/windows/driver_discovery_win.h"

#include <initializer_list>
#include <string>
#include <vector>

using namespace loader;

namespace {

// Builds REG_MULTI_SZ style data: each entry NUL-terminated, then a final NUL.
std::string multiSz(std::initializer_list<const char *> entries) {
    std::string data;
    for (const char *entry : entries) {
        data += entry;
        data += '\0';
    }
    data += '\0';
    return data;
}

// Builds a DEVPROP_TYPE_STRING_LIST style wide list ending with an empty string.
std::wstring wideList(std::initializer_list<const wchar_t *> entries) {
    std::wstring data;
    for (const wchar_t *entry : entries) {
        data += entry;
        data += L'\0';
    }
    data += L'\0';
    data += L'\0';
    return data;
}

constexpr char gpuGuid[] = "{B69EB219-3DED-4464-979F-A00BD4687006}";
constexpr char npuGuid[] = "{D46140C4-ADD7-451B-9E56-06FE8C3B58ED}";
constexpr zel_driver_type_t noType = ZEL_DRIVER_TYPE_FORCE_UINT32;

} // namespace

///////////////////////////////////////////////////////////////////////////////
// DXCoreAttributes parsing
///////////////////////////////////////////////////////////////////////////////

TEST(DriverDiscoveryWinDxCore, GivenGpuHardwareTypeThenGpu) {
    auto data = multiSz({gpuGuid});
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenNpuHardwareTypeThenNpu) {
    auto data = multiSz({npuGuid});
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenLowerCaseGuidThenMatched) {
    auto data = multiSz({"{d46140c4-add7-451b-9e56-06fe8c3b58ed}"});
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenOtherAttributesBeforeHardwareTypeThenHardwareTypeFound) {
    auto data = multiSz({"{00000000-0000-0000-0000-000000000000}", gpuGuid});
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenNoHardwareTypeThenNoType) {
    auto data = multiSz({"{00000000-0000-0000-0000-000000000000}"});
    EXPECT_EQ(noType, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenEmptyDataThenNoType) {
    EXPECT_EQ(noType, dxCoreHardwareTypeFromAttributes("", 0));
}

TEST(DriverDiscoveryWinDxCore, GivenUnterminatedEntryThenNoType) {
    std::string data(gpuGuid);
    EXPECT_EQ(noType, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenEntryAfterListEndThenIgnored) {
    std::string data = multiSz({"{00000000-0000-0000-0000-000000000000}"}) + gpuGuid + '\0';
    EXPECT_EQ(noType, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

TEST(DriverDiscoveryWinDxCore, GivenGuidPrefixOnlyThenNoType) {
    auto data = multiSz({"{B69EB219-3DED-4464-979F-A00BD46870"});
    EXPECT_EQ(noType, dxCoreHardwareTypeFromAttributes(data.data(), data.size()));
}

///////////////////////////////////////////////////////////////////////////////
// PCI class code parsing
///////////////////////////////////////////////////////////////////////////////

TEST(DriverDiscoveryWinPciClass, GivenDisplayControllerClassThenGpu) {
    auto ids = wideList({L"PCI\\VEN_8086&DEV_0BD5&REV_2F", L"PCI\\VEN_8086&CC_038000", L"PCI\\CC_0380"});
    EXPECT_EQ(0x03, pciBaseClassFromCompatibleIds(ids.c_str()));
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, pciClassHardwareTypeFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, Given3dControllerClassThenGpu) {
    auto ids = wideList({L"PCI\\CC_0302"});
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, pciClassHardwareTypeFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenProcessingAcceleratorClassThenNpu) {
    auto ids = wideList({L"PCI\\VEN_8086&DEV_7D1D&REV_04", L"PCI\\VEN_8086&CC_120000", L"PCI\\CC_1200"});
    EXPECT_EQ(0x12, pciBaseClassFromCompatibleIds(ids.c_str()));
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, pciClassHardwareTypeFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenLowerCaseHexThenParsed) {
    auto ids = wideList({L"PCI\\CC_0b40"});
    EXPECT_EQ(0x0B, pciBaseClassFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenUnknownClassThenNoType) {
    auto ids = wideList({L"PCI\\CC_0B40"});
    EXPECT_EQ(noType, pciClassHardwareTypeFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenNoClassCodeThenNoType) {
    auto ids = wideList({L"PCI\\VEN_8086&DEV_7D1D", L"PCI\\VEN_8086"});
    EXPECT_EQ(-1, pciBaseClassFromCompatibleIds(ids.c_str()));
    EXPECT_EQ(noType, pciClassHardwareTypeFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenNonPciDeviceThenNoType) {
    auto ids = wideList({L"ACPI\\INTC1085"});
    EXPECT_EQ(noType, pciClassHardwareTypeFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenTruncatedClassCodeThenNoType) {
    auto ids = wideList({L"PCI\\CC_1"});
    EXPECT_EQ(-1, pciBaseClassFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenNonHexClassCodeThenNoType) {
    auto ids = wideList({L"PCI\\CC_ZZ00"});
    EXPECT_EQ(-1, pciBaseClassFromCompatibleIds(ids.c_str()));
}

TEST(DriverDiscoveryWinPciClass, GivenEmptyListThenNoType) {
    auto ids = wideList({});
    EXPECT_EQ(-1, pciBaseClassFromCompatibleIds(ids.c_str()));
}

///////////////////////////////////////////////////////////////////////////////
// ComputeAccelerator (MCDM) type resolution
///////////////////////////////////////////////////////////////////////////////

TEST(DriverDiscoveryWinResolve, GivenDxCoreTypeThenItWinsOverPciClass) {
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, resolveComputeAcceleratorType(ZEL_DRIVER_TYPE_GPU, ZEL_DRIVER_TYPE_NPU));
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, resolveComputeAcceleratorType(ZEL_DRIVER_TYPE_NPU, ZEL_DRIVER_TYPE_GPU));
}

TEST(DriverDiscoveryWinResolve, GivenNoDxCoreTypeThenPciClassUsed) {
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, resolveComputeAcceleratorType(noType, ZEL_DRIVER_TYPE_GPU));
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, resolveComputeAcceleratorType(noType, ZEL_DRIVER_TYPE_NPU));
}

TEST(DriverDiscoveryWinResolve, GivenNoTypeAtAllThenLegacyNpuDefault) {
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, resolveComputeAcceleratorType(noType, noType));
}

///////////////////////////////////////////////////////////////////////////////
// Merging entries for the same driver library
///////////////////////////////////////////////////////////////////////////////

TEST(DriverDiscoveryWinMerge, GivenDifferentLibrariesThenBothKept) {
    std::vector<DriverLibraryPath> drivers;
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_GPU));
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\b\\ze_b.dll", false, ZEL_DRIVER_TYPE_NPU));
    ASSERT_EQ(2u, drivers.size());
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, drivers[0].driverType);
    EXPECT_EQ(ZEL_DRIVER_TYPE_NPU, drivers[1].driverType);
}

TEST(DriverDiscoveryWinMerge, GivenSameLibrarySameTypeThenOneEntryKeepsType) {
    std::vector<DriverLibraryPath> drivers;
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_GPU));
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_GPU));
    ASSERT_EQ(1u, drivers.size());
    EXPECT_EQ(ZEL_DRIVER_TYPE_GPU, drivers[0].driverType);
}

TEST(DriverDiscoveryWinMerge, GivenSameLibraryDifferentTypesThenMixed) {
    std::vector<DriverLibraryPath> drivers;
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_GPU));
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_NPU));
    ASSERT_EQ(1u, drivers.size());
    EXPECT_EQ(ZEL_DRIVER_TYPE_MIXED, drivers[0].driverType);
}

TEST(DriverDiscoveryWinMerge, GivenSameLibraryDifferentCaseThenMerged) {
    std::vector<DriverLibraryPath> drivers;
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\Drivers\\ZE_A.DLL", false, ZEL_DRIVER_TYPE_GPU));
    addOrMergeDriver(drivers, DriverLibraryPath("c:\\drivers\\ze_a.dll", false, ZEL_DRIVER_TYPE_NPU));
    ASSERT_EQ(1u, drivers.size());
    EXPECT_EQ(ZEL_DRIVER_TYPE_MIXED, drivers[0].driverType);
}

TEST(DriverDiscoveryWinMerge, GivenMixedEntryThenFurtherTypesStayMixed) {
    std::vector<DriverLibraryPath> drivers;
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_GPU));
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_NPU));
    addOrMergeDriver(drivers, DriverLibraryPath("C:\\a\\ze_a.dll", false, ZEL_DRIVER_TYPE_GPU));
    ASSERT_EQ(1u, drivers.size());
    EXPECT_EQ(ZEL_DRIVER_TYPE_MIXED, drivers[0].driverType);
}

///////////////////////////////////////////////////////////////////////////////
// Real Windows API paths (no Level Zero hardware needed)
///////////////////////////////////////////////////////////////////////////////

TEST(DriverDiscoveryWinSystem, GivenRootDevNodeThenReadersReturnNoType) {
    DEVINST root = {};
    ASSERT_EQ(static_cast<CONFIGRET>(CR_SUCCESS), CM_Locate_DevNodeW(&root, nullptr, CM_LOCATE_DEVNODE_NORMAL));
    EXPECT_EQ(noType, readDxCoreHardwareType(root));
    EXPECT_EQ(noType, readPciClassHardwareType(root));
}

TEST(DriverDiscoveryWinSystem, GivenRegistryDiscoveryThenEveryEntryIsTyped) {
    char previous[1] = {};
    ASSERT_EQ(0u, GetEnvironmentVariableA("ZE_ENABLE_ALT_DRIVERS", previous, sizeof(previous)))
        << "ZE_ENABLE_ALT_DRIVERS must not be set for this test";
    for (const auto &driver : discoverEnabledDrivers()) {
        EXPECT_FALSE(driver.path.empty());
        EXPECT_FALSE(driver.customDriver);
        EXPECT_TRUE(ZEL_DRIVER_TYPE_GPU == driver.driverType || ZEL_DRIVER_TYPE_NPU == driver.driverType ||
                    ZEL_DRIVER_TYPE_MIXED == driver.driverType)
            << driver.path << " has type " << driver.driverType;
    }
}
