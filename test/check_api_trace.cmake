# Copyright (C) 2026 Intel Corporation
# SPDX-License-Identifier: MIT

# The loader DLL can have its own C++ streams on Windows. Capture both pipes
# from process startup through exit, including buffered writes at shutdown.
execute_process(COMMAND "${TEST_EXE}" "--gtest_filter=${FILTER}"
                RESULT_VARIABLE status OUTPUT_VARIABLE out ERROR_VARIABLE err)
if(NOT "${status}" STREQUAL "0" OR NOT "${err}" STREQUAL "")
    message(FATAL_ERROR "Trace test exited with ${status}\nstderr:\n${err}\nstdout:\n${out}")
endif()

function(expect_text text)
    string(FIND "${out}" "${text}" pos)
    if(pos EQUAL -1)
        message(FATAL_ERROR "Missing trace text '${text}' in stdout:\n${out}")
    endif()
endfunction()

# Restrict input checks to the entry line, excluding the result on exit.
function(expect_entry api text)
    string(REGEX MATCH "] ${api}\\([^\r\n]*" line "${out}")
    string(FIND "${line}" "${text}" pos)
    if(pos EQUAL -1 OR (ARGC GREATER 2 AND line MATCHES "${ARGV2}"))
        message(FATAL_ERROR "Expected '${text}' and excluded '${ARGV2}' on ${api} entry. Got '${line}'\n${out}")
    endif()
endfunction()

if(MODE STREQUAL "stdout")
    expect_text("SUCCESS (ZE_RESULT_SUCCESS) in zeContextCreate(")
    expect_text("pIsImmediate=false")
    expect_text("stype=ZE_STRUCTURE_TYPE_COMMAND_QUEUE_DESC")
    expect_text("flags=ZE_COMMAND_QUEUE_FLAG_IN_ORDER")
    expect_text("mode=ZE_COMMAND_QUEUE_MODE_ASYNCHRONOUS")
    expect_text("priority=ZE_COMMAND_QUEUE_PRIORITY_HIGH")
    expect_text("stype=ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXP_DESC")
    expect_text("flags=ZE_RELAXED_ALLOCATION_LIMITS_EXP_FLAG_MAX_SIZE")
    expect_text("flags=ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_CACHED")
    expect_text("dstptr=0xdeadbeef0000")
elseif(MODE STREQUAL "input_args")
    expect_entry(zeDeviceGet "zeDeviceGet(hDriver=0x")
    expect_entry(zeDeviceGet ", pCount=0, phDevices=nullptr)")
    if(NOT out MATCHES [[in zeDeviceGet\(hDriver=0x[0-9a-f]+, pCount=[1-9][0-9]*, phDevices=\{0x[0-9a-f]+]])
        message(FATAL_ERROR "Missing returned device handles in stdout:\n${out}")
    endif()
    expect_entry(zeDriverGetApiVersion "version=0x" "ZE_API_VERSION")
    expect_text("ERROR (ZE_RESULT_ERROR_INVALID_NULL_HANDLE) in zeDeviceGetProperties(hDevice=nullptr, pDeviceProperties=0x")
    expect_entry(zeDeviceGetProperties "pDeviceProperties={stype=ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES, pNext={stype=ZE_STRUCTURE_TYPE_DEVICE_LUID_EXT_PROPERTIES, pNext=nullptr}})" "name=")
    expect_entry(zeContextCreate "desc={stype=ZE_STRUCTURE_TYPE_CONTEXT_DESC, pNext=nullptr, flags=0}")
    expect_entry(zeContextCreateEx "numDevices=1, phDevices={0x")
    expect_entry(zeCommandListAppendBarrier "numWaitEvents=0, phWaitEvents=0x10)")
    expect_entry(zeCommandListAppendWriteGlobalTimestamp "dstptr=0xdeadbeef0000")
else()
    message(FATAL_ERROR "Unknown trace mode '${MODE}'")
endif()
