<%!
import re
from templates import helper as th
%><%
    n=namespace
    N=n.upper()

    x=tags['$x']
    X=x.upper()
%>/*
 * ***THIS FILE IS GENERATED. ***
 * See valddi.cpp.mako for modifications
 *
 * Copyright (C) 2019-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file ${name}
 *
 */
#include "${x}_validation_layer.h"
#include <algorithm>
#include <cstdint>
#include <sstream>

// Define a macro for marking potentially unused functions
#if defined(_MSC_VER)
    // MSVC doesn't support __attribute__((unused)), just omit the marking
    #define VALIDATION_MAYBE_UNUSED
#elif defined(__GNUC__) || defined(__clang__)
    // GCC and Clang support __attribute__((unused))
    #define VALIDATION_MAYBE_UNUSED __attribute__((unused))
#else
    #define VALIDATION_MAYBE_UNUSED
#endif

namespace validation_layer
{
%if n == 'ze':
    // Forward declaration for Intel experimental extension
    // This is needed because zeDriverGetExtensionFunctionAddress needs to reference zexCounterBasedEventCreate2
    __zedlllocal ze_result_t ZE_APICALL zexCounterBasedEventCreate2(
        ze_context_handle_t hContext,
        ze_device_handle_t hDevice,
        const void *desc,
        ze_event_handle_t *phEvent
    );

%endif
    // Helpers for array arguments and for the entry line printed with
    // ZEL_LOADER_LOGGING_ENABLE_INPUT_ARGS_PRINT.  The entry line runs before the
    // driver, so it reads only memory holding caller input.

    // Array argument: never read past the element count given by its range
    template <typename T>
    static std::string arrayToString(const T* arr, size_t count) {
        if (arr == nullptr) return "nullptr";
        if (count == 0) return loader::to_string(static_cast<const void*>(arr));
        const size_t maxElements = 32;
        std::string out = "{";
        for (size_t i = 0; i < count && i < maxElements; ++i) {
            if (i) out += ", ";
            out += loader::to_string(arr[i]);
        }
        if (count > maxElements) out += ", ... (" + std::to_string(count) + " elements)";
        return out + "}";
    }

    // [in,out] structure: only stype and the pNext chain links are input, the
    // members (and each chain element's members) are written by the driver
    template <typename T>
    static auto inputStructHeaderToString(const T* desc, int) -> decltype(loader::to_string(desc->stype), std::string()) {
        if (desc == nullptr) return "nullptr";
        struct chain_link_t { decltype(desc->stype) stype; const void* pNext; };
        std::string out = "{stype=" + loader::to_string(desc->stype) + ", pNext=";
        const void* next = desc->pNext;
        size_t depth = 0;
        for (; next != nullptr && depth < 32; ++depth) {
            const auto* link = static_cast<const chain_link_t*>(next);
            out += "{stype=" + loader::to_string(link->stype) + ", pNext=";
            next = link->pNext;
        }
        out += next ? loader::to_string(next) + " (chain too deep)" : std::string("nullptr");
        return out.append(depth + 1, '}');
    }
    template <typename T>
    static std::string inputStructHeaderToString(const T* desc, long) {
        return loader::to_string(static_cast<const void*>(desc));
    }

    // Generate specific logAndPropagateResult functions for each API function
    %for obj in th.extract_objs(specs, r"function"):
    <%
    func_name = th.make_func_name(n, tags, obj)
    param_lines = [line for line in th.make_param_lines(n, tags, obj, format=['name','delim'])]
    is_void_params = len(param_lines) == 0
    exit_arrays = th.make_exit_trace_arrays(n, tags, obj, meta)
    exit_capacities = th.make_exit_trace_capacities(n, tags, obj, meta)
    %>\
    %if 'condition' in obj:
#if ${th.subt(n, tags, obj['condition'])}
    %endif
    VALIDATION_MAYBE_UNUSED static ze_result_t logAndPropagateResult_${func_name}(
        ze_result_t result\
%if not is_void_params:
,
        %for line in th.make_param_lines(n, tags, obj):
        ${line.rstrip()}
        %endfor
%endif
%for cap in exit_capacities:
        , size_t ${cap}Capacity = SIZE_MAX   ///< ${cap} on input, saved before the driver call
%endfor
) {
        // Skip formatting entirely when trace logging is disabled or success printing is off
        if (context.logger->getLevel() > loader::LogLevel::trace ||
            (result == ${X}_RESULT_SUCCESS && !context.verboseLogging)) {
            return result;
        }
        std::string status = (result == ${X}_RESULT_SUCCESS) ? "SUCCESS" : "ERROR";
        %if is_void_params:
        context.logger->log_trace(status + " (" + loader::to_string(result) + ") in ${func_name}()");
        %else:
        std::ostringstream oss;
        oss << status << " (" << loader::to_string(result) << ") in ${func_name}(";
        %for i, param_obj in enumerate(obj.get('params', [])):
<%
        param_name = param_obj['name']
        param_type = param_obj['type']
        param_desc = param_obj.get('desc', '')
        is_output_param = '[out]' in param_desc
        is_inout_param = '[in,out]' in param_desc
        is_range_param = '[range(' in param_desc
        is_pointer = '*' in param_type and param_type.strip().endswith('*')
        base_type = th.type_traits.base(param_type)
        is_bool = (base_type == '$x_bool_t')
        is_flags = th.is_flags_type(param_type, meta)
        is_enum = th.type_traits.is_enum(param_type, meta) and not is_flags
        # Device-memory pointers must never be dereferenced from the host
        is_device_ptr = th.is_device_pointer_param(n, tags, obj, param_obj)
        # Flags and ze_bool_t are plain integer typedefs: decode them through named printers
        if is_flags:
            val_fn = th.make_flags_to_string_name(n, tags, param_type)
        elif is_bool:
            val_fn = 'to_string_bool'
        else:
            val_fn = 'to_string'
%>\
        %if i > 0:
        oss << ", ";
        %endif
        oss << "${param_name}=";
        %if param_name in exit_arrays:
<%
        arr = exit_arrays[param_name]
        cnt = arr['count']
        count_expr = ('(std::min)(static_cast<size_t>(*%s), %sCapacity)' % (cnt, cnt)) if arr['deref'] else ('static_cast<size_t>(%s)' % cnt)
        guard = (' && %s != nullptr' % cnt) if arr['deref'] else ''
%>\
        // Returned array: elements the driver reported, capped by the caller's capacity
        if (result == ${X}_RESULT_SUCCESS && ${param_name} != nullptr${guard}) {
            %if arr['how'] == 'chars':
            oss << loader::to_string_chars(${param_name}, ${count_expr});
            %else:
            oss << arrayToString(${param_name}, ${count_expr});
            %endif
        } else {
            oss << loader::to_string(static_cast<const void*>(${param_name}));
        }
        %elif is_device_ptr or (is_output_param and is_range_param):
        oss << loader::to_string(static_cast<const void*>(${param_name}));
        %elif (is_output_param or (is_inout_param and not is_range_param and (is_bool or is_enum))) and is_pointer:
        // Dereference output parameter if not null and result is success
        if (result == ${X}_RESULT_SUCCESS && ${param_name} != nullptr) {
            oss << loader::${val_fn}(*${param_name});
        } else {
            oss << loader::to_string(static_cast<const void*>(${param_name}));
        }
        %elif is_inout_param and is_pointer:
        if (result == ${X}_RESULT_SUCCESS && ${param_name} != nullptr) {
            oss << loader::to_string(${param_name});
        } else {
            oss << loader::to_string(static_cast<const void*>(${param_name}));
        }
        %else:
        oss << loader::${'to_string' if is_pointer else val_fn}(${param_name});
        %endif
        %endfor
        oss << ")";
        context.logger->log_trace(oss.str());
        %endif
        return result;
    }
    %if not is_void_params:
    VALIDATION_MAYBE_UNUSED static void logInputArgs_${func_name}(
        %for line in th.make_param_lines(n, tags, obj):
        ${line.rstrip()}
        %endfor
) {
        if (context.logger->getLevel() > loader::LogLevel::trace) {
            return;
        }
        std::ostringstream oss;
        oss << "${func_name}(";
        %for i, arg in enumerate(th.make_entry_trace_args(n, tags, obj, meta)):
        oss << "${', ' if i > 0 else ''}${arg['name']}=";
        %if arg['how'] == 'value':
        oss << loader::${arg['fn']}(${arg['name']});
        %elif arg['how'] == 'deref':
        if (${arg['name']} != nullptr) {
            oss << loader::${arg['fn']}(*${arg['name']});
        } else {
            oss << "nullptr";
        }
        %elif arg['how'] == 'header':
        oss << inputStructHeaderToString(${arg['name']}, 0);
        %elif arg['how'] == 'array':
        oss << arrayToString(${arg['name']}, static_cast<size_t>(${arg['count']}));
        %elif arg['how'] == 'pnext':
        oss << loader::${arg['fn']}(${arg['name']}, 0);
        %else:
        oss << loader::to_string(static_cast<const void*>(${arg['name']}));
        %endif
        %endfor
        oss << ")";
        context.logger->log_trace(oss.str());
    }
    %endif
    %if 'condition' in obj:
#endif // ${th.subt(n, tags, obj['condition'])}
    %endif
    %endfor
\
%if n == 'ze':
    // Special function for zexCounterBasedEventCreate2
    VALIDATION_MAYBE_UNUSED static ze_result_t logAndPropagateResult_zexCounterBasedEventCreate2(
        ze_result_t result,
        ze_context_handle_t hContext,
        ze_device_handle_t hDevice,
        const void* desc,
        ze_event_handle_t* phEvent
    ) {
        // Skip formatting entirely when trace logging is disabled or success printing is off
        if (context.logger->getLevel() > loader::LogLevel::trace ||
            (result == ${X}_RESULT_SUCCESS && !context.verboseLogging)) {
            return result;
        }
        std::string status = (result == ${X}_RESULT_SUCCESS) ? "SUCCESS" : "ERROR";
        std::ostringstream oss;
        oss << status << " (" << loader::to_string(result) << ") in zexCounterBasedEventCreate2("
            << "hContext=" << static_cast<const void*>(hContext) << ", "
            << "hDevice=" << static_cast<const void*>(hDevice) << ", "
            << "desc=" << desc << ", "
            << "phEvent=";
        // Dereference output parameter if not null and result is success
        if (result == ${X}_RESULT_SUCCESS && phEvent != nullptr) {
            oss << loader::to_string(*phEvent);
        } else {
            oss << static_cast<const void*>(phEvent);
        }
        oss << ")";
        context.logger->log_trace(oss.str());
        return result;
    }
%endif

    %for obj in th.extract_objs(specs, r"function"):
    <%
    ret_type = obj['return_type']
    failure_return = None
    if ret_type != 'ze_result_t':
        failure_return = th.get_first_failure_return(obj)
    param_lines = [line for line in th.make_param_lines(n, tags, obj, format=['name','delim'])]
    is_void_params = len(param_lines) == 0
    exit_capacities = th.make_exit_trace_capacities(n, tags, obj, meta) if ret_type == "ze_result_t" else []
    %>///////////////////////////////////////////////////////////////////////////////
    /// @brief Intercept function for ${th.make_func_name(n, tags, obj)}
    %if 'condition' in obj:
    #if ${th.subt(n, tags, obj['condition'])}
    %endif
    __${x}dlllocal ${ret_type} ${X}_APICALL
    ${th.make_func_name(n, tags, obj)}(
        %for line in th.make_param_lines(n, tags, obj):
        ${line}
        %endfor
        )
    {
        %if is_void_params:
        context.logger->log_trace("${th.make_func_name(n, tags, obj)}()");
        %else:
        if (context.logInputArgs) {
            logInputArgs_${th.make_func_name(n, tags, obj)}(${", ".join(th.make_param_lines(n, tags, obj, format=["name"]))});
        } else {
            context.logger->log_trace("${th.make_func_name(n, tags, obj)}(${", ".join(th.make_param_lines(n, tags, obj, format=["name", "local"]))})");
        }
        %endif

        auto ${th.make_pfn_name(n, tags, obj)} = context.${n}DdiTable.${th.get_table_name(n, tags, obj)}.${th.make_pfn_name(n, tags, obj)};

        if( nullptr == ${th.make_pfn_name(n, tags, obj)} )
        %if ret_type == "ze_result_t":
            return logAndPropagateResult_${th.make_func_name(n, tags, obj)}(${X}_RESULT_ERROR_UNSUPPORTED_FEATURE${', ' if not is_void_params else ''}${', '.join(th.make_param_lines(n, tags, obj, format=["name"]))});
        %else:
            return ${failure_return};
        %endif

        auto numValHandlers = context.validationHandlers.size();
        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->${n}Validation->${th.make_func_name(n, tags, obj)}Prologue( \
% for line in param_lines:
${line} \
%endfor
);
            if(result!=${X}_RESULT_SUCCESS) \
%if ret_type == "ze_result_t":
return logAndPropagateResult_${th.make_func_name(n, tags, obj)}(result${', ' if not is_void_params else ''}${', '.join(th.make_param_lines(n, tags, obj, format=["name"]))});
%else:
return ${failure_return};
%endif
        }


        if( context.enableThreadingValidation ){ 
            //Unimplemented
        }

        <% 
        func_name = th.make_func_name(n, tags, obj)
        generate_post_call = re.match(r"\w+Create\w*$|\w+Get$|\w+Get\w*Exp$|\w+GetIpcHandle$|\w+GetSubDevices$|\w+InitDrivers$", func_name)
        %>
        if(context.enableHandleLifetime ){
            auto result = context.handleLifetime->${n}HandleLifetime.${th.make_func_name(n, tags, obj)}Prologue( \
% for line in param_lines:
${line} \
%endfor
);
            if(result!=${X}_RESULT_SUCCESS) \
%if ret_type == "ze_result_t":
return logAndPropagateResult_${th.make_func_name(n, tags, obj)}(result${', ' if not is_void_params else ''}${', '.join(th.make_param_lines(n, tags, obj, format=["name"]))});
%else:
return ${failure_return};
%endif
        }

        %for cap in exit_capacities:
        const size_t ${cap}Capacity = (context.verboseLogging && context.logger->getLevel() == loader::LogLevel::trace &&
                                       ${cap} != nullptr) ? static_cast<size_t>(*${cap}) : 0;
        %endfor
        auto driver_result = ${th.make_pfn_name(n, tags, obj)}( ${", ".join(th.make_param_lines(n, tags, obj, format=["name"]))} );
%if 'ppFunctionAddress' in [p.get('name', '') for p in obj.get('params', [])] and n == 'ze':

        // For Intel experimental extensions, we need to return our validation layer function
        // instead of the raw driver function so that validation/leak tracking works
        if (driver_result == ZE_RESULT_SUCCESS && ppFunctionAddress && name) {
            if (strcmp(name, "zexCounterBasedEventCreate2") == 0) {
                // Return our validation layer intercept function instead of the raw driver function
                *ppFunctionAddress = (void*)zexCounterBasedEventCreate2;
            }
        }
%endif

        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->${n}Validation->${th.make_func_name(n, tags, obj)}Epilogue( \
%if not is_void_params:
% for line in param_lines:
${line} \
%endfor
,driver_result);
%else:
driver_result );
%endif
            if(result!=${X}_RESULT_SUCCESS) \
%if ret_type == "ze_result_t":
return logAndPropagateResult_${th.make_func_name(n, tags, obj)}(result${', ' if not is_void_params else ''}${', '.join(th.make_param_lines(n, tags, obj, format=["name"]))});
%else:
return ${failure_return};
%endif
        }

        %if generate_post_call:

        if( driver_result == ${X}_RESULT_SUCCESS && context.enableHandleLifetime ){
            ## Add 'Created' handles/objects to dependent maps
            <% lines = th.make_param_lines(n, tags, obj, format=['name','delim'])
            %>
            %for i, item in enumerate(th.get_loader_epilogue(n, tags, obj, meta)):
            %if 'range' in item:
            for (size_t i = ${item['range'][0]}; ( nullptr != ${item['name']}) && (i < ${item['range'][1]}); ++i){
                if (${item['name']}[i]){
                    context.handleLifetime->addHandle( ${item['name']}[i] );
                    %if th.type_traits.is_handle(item['type']):
                    context.handleLifetime->addDependent( ${lines[0]} ${item['name']}[i] );
                    %endif
                }
            }
            %else:
            if (${item['name']}){
                %if re.match(r"\w+Immediate$", func_name):
                context.handleLifetime->addHandle( *${item['name']} , false);
                %else:
                context.handleLifetime->addHandle( *${item['name']} );
                %if th.type_traits.is_handle(item['type']):
                context.handleLifetime->addDependent( ${lines[0]} *${item['name']} );
                %endif

                %endif
            }
            %endif
            %endfor
        }
        %endif
        %if ret_type == "ze_result_t":
        return logAndPropagateResult_${th.make_func_name(n, tags, obj)}(driver_result${', ' if not is_void_params else ''}${', '.join(th.make_param_lines(n, tags, obj, format=["name"]))}${''.join(', %sCapacity' % c for c in exit_capacities)});
        %else:
        return driver_result;
        %endif
    }
    %if 'condition' in obj:
    #endif // ${th.subt(n, tags, obj['condition'])}
    %endif

    %endfor
%if n == 'ze':
    ///////////////////////////////////////////////////////////////////////////////
    /// @brief Intercept function for zexCounterBasedEventCreate2
    __zedlllocal ze_result_t ZE_APICALL zexCounterBasedEventCreate2(
        ze_context_handle_t hContext,                   ///< [in] handle of the context object
        ze_device_handle_t hDevice,                     ///< [in] handle of the device
        const void* desc,                               ///< [in] pointer to counter-based event descriptor
        ze_event_handle_t* phEvent                      ///< [out] pointer to handle of event object created
        )
    {
        if (context.logInputArgs && context.logger->getLevel() <= loader::LogLevel::trace) {
            // desc is untyped here and phEvent is [out]: both print as addresses
            context.logger->log_trace("zexCounterBasedEventCreate2(hContext=" + loader::to_string(hContext) +
                ", hDevice=" + loader::to_string(hDevice) + ", desc=" + loader::to_string(desc) +
                ", phEvent=" + loader::to_string(static_cast<const void*>(phEvent)) + ")");
        } else {
            context.logger->log_trace("zexCounterBasedEventCreate2(hContext, hDevice, desc, phEvent)");
        }

        // Note: This is an experimental function that may not have a DDI table entry.
        // For now, we'll return unsupported feature as this function should be
        // accessed through zeDriverGetExtensionFunctionAddress mechanism, but we
        // still want to track it in the validation layers for leak checking purposes.

        auto numValHandlers = context.validationHandlers.size();
        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zeValidation->zexCounterBasedEventCreate2Prologue( hContext, hDevice, desc, phEvent );
            if(result!=ZE_RESULT_SUCCESS) return logAndPropagateResult_zexCounterBasedEventCreate2(result, hContext, hDevice, desc, phEvent);
        }

        if(context.enableThreadingValidation){
            //Unimplemented
        }

        if(context.enableHandleLifetime){
            auto result = context.handleLifetime->zeHandleLifetime.zexCounterBasedEventCreate2Prologue( hContext, hDevice, desc, phEvent );
            if(result!=ZE_RESULT_SUCCESS) return logAndPropagateResult_zexCounterBasedEventCreate2(result, hContext, hDevice, desc, phEvent);
        }

        // This is an experimental function that must be accessed through the extension mechanism
        // We need to get the function pointer through zeDriverGetExtensionFunctionAddress
        ze_result_t driver_result = ZE_RESULT_ERROR_UNSUPPORTED_FEATURE;

        // Get the real Intel experimental function through the extension mechanism
        auto pfnGetExtensionFunctionAddress = context.zeDdiTable.Driver.pfnGetExtensionFunctionAddress;

        if (pfnGetExtensionFunctionAddress) {
            // Get the driver handle - use the first available driver
            ze_driver_handle_t hDriver = nullptr;

            if (context.zeDdiTable.Driver.pfnGet) {
                uint32_t driverCount = 1;
                ze_driver_handle_t drivers[1] = {nullptr};
                auto result = context.zeDdiTable.Driver.pfnGet(&driverCount, drivers);
                if (result == ZE_RESULT_SUCCESS && driverCount > 0) {
                    hDriver = drivers[0];
                }
            }

            if (hDriver) {
                // Get the real Intel experimental function
                typedef ze_result_t (*zexCounterBasedEventCreate2_t)(ze_context_handle_t, ze_device_handle_t, const void*, ze_event_handle_t*);
                zexCounterBasedEventCreate2_t pfnRealFunction = nullptr;

                auto ext_result = pfnGetExtensionFunctionAddress(hDriver, "zexCounterBasedEventCreate2", (void**)&pfnRealFunction);

                if (ext_result == ZE_RESULT_SUCCESS && pfnRealFunction) {
                    // Call the real Intel experimental function
                    driver_result = pfnRealFunction(hContext, hDevice, desc, phEvent);
                } else {
                    // Extension not available in this driver
                    driver_result = ZE_RESULT_ERROR_UNSUPPORTED_FEATURE;
                }
            }
        }

        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zeValidation->zexCounterBasedEventCreate2Epilogue( hContext, hDevice, desc, phEvent, driver_result);
            if(result!=ZE_RESULT_SUCCESS) return logAndPropagateResult_zexCounterBasedEventCreate2(result, hContext, hDevice, desc, phEvent);
        }

        if(driver_result == ZE_RESULT_SUCCESS && context.enableHandleLifetime){
            if (phEvent){
                context.handleLifetime->addHandle( *phEvent );
                // Note: counter-based events may not have a traditional event pool dependency
            }
        }
        return logAndPropagateResult_zexCounterBasedEventCreate2(driver_result, hContext, hDevice, desc, phEvent);
    }
%endif
} // namespace validation_layer

#if defined(__cplusplus)
extern "C" {
#endif

%for tbl in th.get_pfntables(specs, meta, n, tags):
///////////////////////////////////////////////////////////////////////////////
/// @brief Exported function for filling application's ${tbl['name']} table
///        with current process' addresses
///
/// @returns
///     - ::${X}_RESULT_SUCCESS
///     - ::${X}_RESULT_ERROR_INVALID_NULL_POINTER
///     - ::${X}_RESULT_ERROR_UNSUPPORTED_VERSION
${X}_DLLEXPORT ${x}_result_t ${X}_APICALL
${tbl['export']['name']}(
    %for line in th.make_param_lines(n, tags, tbl['export']):
    ${line}
    %endfor
    )
{
    auto& dditable = validation_layer::context.${n}DdiTable.${tbl['name']};

    if( nullptr == pDdiTable )
        return ${X}_RESULT_ERROR_INVALID_NULL_POINTER;

    if (validation_layer::context.version < version)
        return ${X}_RESULT_ERROR_UNSUPPORTED_VERSION;

    ${x}_result_t result = ${X}_RESULT_SUCCESS;

    %for obj in tbl['functions']:
    if (version >= ${th.get_version(obj)}) {
    %if 'condition' in obj:
#if ${th.subt(n, tags, obj['condition'])}
    %endif
        dditable.${th.append_ws(th.make_pfn_name(n, tags, obj), 43)} = pDdiTable->${th.make_pfn_name(n, tags, obj)};
        pDdiTable->${th.append_ws(th.make_pfn_name(n, tags, obj), 41)} = validation_layer::${th.make_func_name(n, tags, obj)};
    %if 'condition' in obj:
#else
        dditable.${th.append_ws(th.make_pfn_name(n, tags, obj), 43)} = nullptr;
        pDdiTable->${th.append_ws(th.make_pfn_name(n, tags, obj), 41)} = nullptr;
#endif
    %endif
    }
    %endfor
    return result;
}

%endfor
#if defined(__cplusplus)
};
#endif
