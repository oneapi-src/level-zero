##
# Copyright (C) 2026 Intel Corporation
#
# SPDX-License-Identifier: MIT
#
##

import os
import sys
import unittest
from ctypes import *
from unittest.mock import MagicMock, patch

script_dir = os.path.dirname(os.path.abspath(__file__))
source_dir = os.path.join(script_dir, "..", "..", "source")
source_dir = os.path.abspath(source_dir)
if source_dir not in sys.path:
    sys.path.insert(0, source_dir)


@patch("pyzes.getFunctionPointerList")
class TestPageOffline(unittest.TestCase):
    def setUp(self):
        import pyzes

        self.pyzes = pyzes
        self.pyzes._getExtensionFunctionPointerList.clear()
        self.callbacks = []

    def tearDown(self):
        self.pyzes._getExtensionFunctionPointerList.clear()

    def _make_exp_function(self, pages_by_status, calls):
        pyzes = self.pyzes
        prototype = CFUNCTYPE(
            c_int32,
            c_void_p,
            c_int32,
            POINTER(c_uint32),
            POINTER(pyzes.zes_intel_mem_page_info_exp_t),
        )

        def impl(hDevice, pageStatus, pCount, pPageOfflineInfo):
            calls.append(pageStatus)
            pages = pages_by_status.get(pageStatus, [])
            if pCount[0] == 0:
                pCount[0] = len(pages)
                return pyzes.ZE_RESULT_SUCCESS
            pCount[0] = min(pCount[0], len(pages))
            for i in range(pCount[0]):
                pPageOfflineInfo[i].pageAddress = pages[i][0]
                pPageOfflineInfo[i].pageSize = pages[i][1]
            return pyzes.ZE_RESULT_SUCCESS

        callback = prototype(impl)
        self.callbacks.append(callback)
        return cast(callback, c_void_p).value

    def _make_exp2_function(self, pages):
        pyzes = self.pyzes
        prototype = CFUNCTYPE(
            c_int32,
            c_void_p,
            POINTER(c_uint32),
            POINTER(pyzes.zes_intel_mem_page_info_exp2_t),
        )

        def impl(hDevice, pCount, pPageOfflineInfo):
            if pCount[0] == 0 or not pPageOfflineInfo:
                pCount[0] = len(pages)
                return pyzes.ZE_RESULT_SUCCESS
            pCount[0] = min(pCount[0], len(pages))
            for i in range(pCount[0]):
                pPageOfflineInfo[i].pageAddress = pages[i][0]
                pPageOfflineInfo[i].pageSize = pages[i][1]
                pPageOfflineInfo[i].pageStatus = pages[i][2]
                pPageOfflineInfo[i].pageOfflineCause = pages[i][3]
            return pyzes.ZE_RESULT_SUCCESS

        callback = prototype(impl)
        self.callbacks.append(callback)
        return cast(callback, c_void_p).value

    def _mock_loader(
        self,
        mock_get_func,
        addresses_by_driver,
        driver_get_result=None,
    ):
        pyzes = self.pyzes
        lookups = []

        def driver_get(pCount, phDrivers):
            if driver_get_result is not None:
                return driver_get_result
            pCount._obj.value = len(addresses_by_driver)
            if phDrivers is not None:
                for i in range(len(addresses_by_driver)):
                    phDrivers[i] = 0x1000 + i
            return pyzes.ZE_RESULT_SUCCESS

        def get_extension_function_address(hDriver, name, ppFunctionAddress):
            index = hDriver.value - 0x1000
            lookups.append((index, name))
            address = addresses_by_driver[index].get(name)
            if address is None:
                return pyzes.ZE_RESULT_ERROR_INVALID_ARGUMENT
            ppFunctionAddress._obj.value = address
            return pyzes.ZE_RESULT_SUCCESS

        functions = {
            "zesDriverGet": MagicMock(side_effect=driver_get),
            "zesDriverGetExtensionFunctionAddress": MagicMock(
                side_effect=get_extension_function_address
            ),
        }
        mock_get_func.side_effect = lambda name: functions[name]
        return lookups

    def test_GivenStructureTypesWhenCheckingValuesThenTheyMatchTheDriverHeader(
        self, mock_get_func
    ):
        self.assertEqual(
            self.pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP, 0x00040007
        )
        self.assertEqual(
            self.pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP,
            0x00040008,
        )
        self.assertEqual(
            self.pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP2, 0x00040021
        )
        self.assertEqual(
            self.pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP2,
            0x00040022,
        )
        self.assertEqual(sizeof(self.pyzes.zes_intel_mem_page_info_exp_t), 32)
        self.assertEqual(sizeof(self.pyzes.zes_intel_mem_page_info_exp2_t), 40)
        self.assertEqual(
            sizeof(self.pyzes.zes_intel_mem_page_offline_properties_exp_t), 24
        )
        self.assertEqual(
            sizeof(self.pyzes.zes_intel_mem_page_offline_properties_exp2_t), 24
        )

    def test_GivenDriverProvidesFunctionWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExpWithZeroCountThenCountIsReturned(
        self, mock_get_func
    ):
        calls = []
        address = self._make_exp_function(
            {self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE: [(0x1000, 4096)] * 3},
            calls,
        )
        self._mock_loader(
            mock_get_func,
            [{b"zesIntelDeviceMemoryGetPageOfflineStateExp": address}],
        )

        count = c_uint32(0)
        result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp(
            self.pyzes.zes_device_handle_t(),
            self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE,
            byref(count),
            None,
        )

        self.assertEqual(result, self.pyzes.ZE_RESULT_SUCCESS)
        self.assertEqual(count.value, 3)
        self.assertEqual(calls, [self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE])

    def test_GivenDriverProvidesFunctionWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExpWithArrayThenPagesOfRequestedStatusAreReturned(
        self, mock_get_func
    ):
        calls = []
        address = self._make_exp_function(
            {
                self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE: [(0x1000, 4096)],
                self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE: [
                    (0x20000, 65536),
                    (0x30000, 65536),
                ],
            },
            calls,
        )
        self._mock_loader(
            mock_get_func,
            [{b"zesIntelDeviceMemoryGetPageOfflineStateExp": address}],
        )

        pages = (self.pyzes.zes_intel_mem_page_info_exp_t * 2)()
        for page in pages:
            page.stype = self.pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP
            page.pNext = None
        count = c_uint32(2)
        result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp(
            self.pyzes.zes_device_handle_t(),
            self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE,
            byref(count),
            pages,
        )

        self.assertEqual(result, self.pyzes.ZE_RESULT_SUCCESS)
        self.assertEqual(count.value, 2)
        self.assertEqual(pages[0].pageAddress, 0x20000)
        self.assertEqual(pages[0].pageSize, 65536)
        self.assertEqual(pages[1].pageAddress, 0x30000)
        self.assertEqual(
            calls, [self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE]
        )

    def test_GivenDriverProvidesFunctionWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExp2ThenPagesWithStatusAndCauseAreReturned(
        self, mock_get_func
    ):
        pyzes = self.pyzes
        address = self._make_exp2_function(
            [
                (
                    0x1_0000_0000,
                    4096,
                    pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE,
                    pyzes.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_DOUBLE_BIT_ECC_ERROR,
                ),
                (
                    0x2_0000_0000,
                    4096,
                    pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_ERROR_OFFLINE,
                    pyzes.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_UNKNOWN,
                ),
            ]
        )
        self._mock_loader(
            mock_get_func,
            [{b"zesIntelDeviceMemoryGetPageOfflineStateExp2": address}],
        )

        count = c_uint32(0)
        result = pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
            pyzes.zes_device_handle_t(), byref(count), None
        )
        self.assertEqual(result, pyzes.ZE_RESULT_SUCCESS)
        self.assertEqual(count.value, 2)

        pages = (pyzes.zes_intel_mem_page_info_exp2_t * count.value)()
        for page in pages:
            page.stype = pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_INFO_EXP2
            page.pNext = None
        result = pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
            pyzes.zes_device_handle_t(), byref(count), pages
        )

        self.assertEqual(result, pyzes.ZE_RESULT_SUCCESS)
        self.assertEqual(count.value, 2)
        self.assertEqual(pages[0].pageAddress, 0x1_0000_0000)
        self.assertEqual(pages[0].pageSize, 4096)
        self.assertEqual(
            pages[0].pageStatus, pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE
        )
        self.assertEqual(
            pages[0].pageOfflineCause,
            pyzes.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_DOUBLE_BIT_ECC_ERROR,
        )
        self.assertEqual(
            pages[1].pageStatus, pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_ERROR_OFFLINE
        )
        self.assertEqual(
            pages[1].pageOfflineCause,
            pyzes.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_UNKNOWN,
        )

    def test_GivenFunctionResolvedOnceWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExp2AgainThenAddressIsNotLookedUpAgain(
        self, mock_get_func
    ):
        address = self._make_exp2_function([])
        lookups = self._mock_loader(
            mock_get_func,
            [{b"zesIntelDeviceMemoryGetPageOfflineStateExp2": address}],
        )

        for _ in range(3):
            count = c_uint32(0)
            result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
                self.pyzes.zes_device_handle_t(), byref(count), None
            )
            self.assertEqual(result, self.pyzes.ZE_RESULT_SUCCESS)
            self.assertEqual(count.value, 0)

        self.assertEqual(lookups, [(0, b"zesIntelDeviceMemoryGetPageOfflineStateExp2")])

    def test_GivenOnlySecondDriverProvidesFunctionWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExp2ThenSecondDriverFunctionIsUsed(
        self, mock_get_func
    ):
        pyzes = self.pyzes
        address = self._make_exp2_function(
            [
                (
                    0x4000,
                    4096,
                    pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_PENDING_OFFLINE,
                    pyzes.ZES_INTEL_MEM_PAGE_OFFLINE_CAUSE_EXP_SINGLE_BIT_ECC_ERROR,
                )
            ]
        )
        lookups = self._mock_loader(
            mock_get_func,
            [{}, {b"zesIntelDeviceMemoryGetPageOfflineStateExp2": address}],
        )

        count = c_uint32(0)
        result = pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
            pyzes.zes_device_handle_t(), byref(count), None
        )

        self.assertEqual(result, pyzes.ZE_RESULT_SUCCESS)
        self.assertEqual(count.value, 1)
        self.assertEqual(
            lookups,
            [
                (0, b"zesIntelDeviceMemoryGetPageOfflineStateExp2"),
                (1, b"zesIntelDeviceMemoryGetPageOfflineStateExp2"),
            ],
        )

    def test_GivenNoDriverProvidesFunctionWhenCallingPageOfflineWrappersThenUnsupportedFeatureIsReturned(
        self, mock_get_func
    ):
        self._mock_loader(mock_get_func, [{}])

        count = c_uint32(0)
        result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp(
            self.pyzes.zes_device_handle_t(),
            self.pyzes.ZES_INTEL_MEM_PAGE_STATUS_EXP_OFFLINE,
            byref(count),
            None,
        )
        self.assertEqual(result, self.pyzes.ZE_RESULT_ERROR_UNSUPPORTED_FEATURE)

        result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
            self.pyzes.zes_device_handle_t(), byref(count), None
        )
        self.assertEqual(result, self.pyzes.ZE_RESULT_ERROR_UNSUPPORTED_FEATURE)
        self.assertEqual(count.value, 0)
        self.assertEqual(self.pyzes._getExtensionFunctionPointerList, {})

    def test_GivenNoDriversWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExp2ThenUnsupportedFeatureIsReturned(
        self, mock_get_func
    ):
        self._mock_loader(mock_get_func, [])

        count = c_uint32(0)
        result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
            self.pyzes.zes_device_handle_t(), byref(count), None
        )

        self.assertEqual(result, self.pyzes.ZE_RESULT_ERROR_UNSUPPORTED_FEATURE)

    def test_GivenZesDriverGetFailsWhenCallingZesIntelDeviceMemoryGetPageOfflineStateExp2ThenZesDriverGetResultIsReturned(
        self, mock_get_func
    ):
        self._mock_loader(
            mock_get_func,
            [{}],
            driver_get_result=self.pyzes.ZE_RESULT_ERROR_UNINITIALIZED,
        )

        count = c_uint32(0)
        result = self.pyzes.zesIntelDeviceMemoryGetPageOfflineStateExp2(
            self.pyzes.zes_device_handle_t(), byref(count), None
        )

        self.assertEqual(result, self.pyzes.ZE_RESULT_ERROR_UNINITIALIZED)

    def test_GivenPageOfflinePropertiesChainedWhenCallingZesDeviceGetPropertiesThenMaxOfflinePagesAreReturned(
        self, mock_get_func
    ):
        pyzes = self.pyzes

        def mock_get_properties(device_handle, properties_ptr):
            pNext = properties_ptr._obj.pNext
            while pNext:
                base = cast(
                    pNext, POINTER(pyzes.zes_intel_mem_page_offline_properties_exp_t)
                ).contents
                if (
                    base.stype
                    == pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP
                ):
                    base.maxOfflinePages = 512
                    pNext = base.pNext
                elif (
                    base.stype
                    == pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP2
                ):
                    exp2 = cast(
                        pNext,
                        POINTER(pyzes.zes_intel_mem_page_offline_properties_exp2_t),
                    ).contents
                    exp2.maxOfflinePages = 0x1_0000_0000
                    pNext = exp2.pNext
                else:
                    self.fail(f"unexpected stype 0x{base.stype:X} in pNext chain")
            return pyzes.ZE_RESULT_SUCCESS

        mock_func = MagicMock(side_effect=mock_get_properties)
        mock_get_func.return_value = mock_func

        offline_props_exp2 = pyzes.zes_intel_mem_page_offline_properties_exp2_t()
        offline_props_exp2.stype = (
            pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP2
        )
        offline_props_exp2.pNext = None

        offline_props = pyzes.zes_intel_mem_page_offline_properties_exp_t()
        offline_props.stype = (
            pyzes.ZES_INTEL_STRUCTURE_TYPE_MEMORY_PAGE_OFFLINE_PROPERTIES_EXP
        )
        offline_props.pNext = cast(pointer(offline_props_exp2), c_void_p)

        properties = pyzes.zes_device_properties_t()
        properties.stype = pyzes.ZES_STRUCTURE_TYPE_DEVICE_PROPERTIES
        properties.pNext = cast(pointer(offline_props), c_void_p)

        result = pyzes.zesDeviceGetProperties(
            pyzes.zes_device_handle_t(), byref(properties)
        )

        self.assertEqual(result, pyzes.ZE_RESULT_SUCCESS)
        self.assertEqual(offline_props.maxOfflinePages, 512)
        self.assertEqual(offline_props_exp2.maxOfflinePages, 0x1_0000_0000)
        mock_get_func.assert_called_with("zesDeviceGetProperties")
        mock_func.assert_called_once()


if __name__ == "__main__":
    unittest.main()
