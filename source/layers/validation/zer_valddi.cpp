/*
 * ***THIS FILE IS GENERATED. ***
 * See valddi.cpp.mako for modifications
 *
 * Copyright (C) 2019-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file zer_valddi.cpp
 *
 */
#include "ze_validation_layer.h"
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
        VALIDATION_MAYBE_UNUSED static ze_result_t logAndPropagateResult_zerGetLastErrorDescription(
        ze_result_t result,
        const char** ppString                           ///< [in,out] pointer to a null-terminated array of characters describing
                                                        ///< cause of error.
) {
        // Skip formatting entirely when trace logging is disabled or success printing is off
        if (context.logger->getLevel() > loader::LogLevel::trace ||
            (result == ZE_RESULT_SUCCESS && !context.verboseLogging)) {
            return result;
        }
        std::string status = (result == ZE_RESULT_SUCCESS) ? "SUCCESS" : "ERROR";
        std::ostringstream oss;
        oss << status << " (" << loader::to_string(result) << ") in zerGetLastErrorDescription(";
        oss << "ppString=";
        if (result == ZE_RESULT_SUCCESS && ppString != nullptr) {
            oss << loader::to_string(ppString);
        } else {
            oss << loader::to_string(static_cast<const void*>(ppString));
        }
        oss << ")";
        context.logger->log_trace(oss.str());
        return result;
    }
    VALIDATION_MAYBE_UNUSED static void logInputArgs_zerGetLastErrorDescription(
        const char** ppString                           ///< [in,out] pointer to a null-terminated array of characters describing
                                                        ///< cause of error.
) {
        if (context.logger->getLevel() > loader::LogLevel::trace) {
            return;
        }
        std::ostringstream oss;
        oss << "zerGetLastErrorDescription(";
        oss << "ppString=";
        oss << loader::to_string(static_cast<const void*>(ppString));
        oss << ")";
        context.logger->log_trace(oss.str());
    }
        VALIDATION_MAYBE_UNUSED static ze_result_t logAndPropagateResult_zerTranslateDeviceHandleToIdentifier(
        ze_result_t result,
        ze_device_handle_t hDevice                      ///< [in] handle of the device
) {
        // Skip formatting entirely when trace logging is disabled or success printing is off
        if (context.logger->getLevel() > loader::LogLevel::trace ||
            (result == ZE_RESULT_SUCCESS && !context.verboseLogging)) {
            return result;
        }
        std::string status = (result == ZE_RESULT_SUCCESS) ? "SUCCESS" : "ERROR";
        std::ostringstream oss;
        oss << status << " (" << loader::to_string(result) << ") in zerTranslateDeviceHandleToIdentifier(";
        oss << "hDevice=";
        oss << loader::to_string(hDevice);
        oss << ")";
        context.logger->log_trace(oss.str());
        return result;
    }
    VALIDATION_MAYBE_UNUSED static void logInputArgs_zerTranslateDeviceHandleToIdentifier(
        ze_device_handle_t hDevice                      ///< [in] handle of the device
) {
        if (context.logger->getLevel() > loader::LogLevel::trace) {
            return;
        }
        std::ostringstream oss;
        oss << "zerTranslateDeviceHandleToIdentifier(";
        oss << "hDevice=";
        oss << loader::to_string(hDevice);
        oss << ")";
        context.logger->log_trace(oss.str());
    }
        VALIDATION_MAYBE_UNUSED static ze_result_t logAndPropagateResult_zerTranslateIdentifierToDeviceHandle(
        ze_result_t result,
        uint32_t identifier                             ///< [in] integer identifier of the device
) {
        // Skip formatting entirely when trace logging is disabled or success printing is off
        if (context.logger->getLevel() > loader::LogLevel::trace ||
            (result == ZE_RESULT_SUCCESS && !context.verboseLogging)) {
            return result;
        }
        std::string status = (result == ZE_RESULT_SUCCESS) ? "SUCCESS" : "ERROR";
        std::ostringstream oss;
        oss << status << " (" << loader::to_string(result) << ") in zerTranslateIdentifierToDeviceHandle(";
        oss << "identifier=";
        oss << loader::to_string(identifier);
        oss << ")";
        context.logger->log_trace(oss.str());
        return result;
    }
    VALIDATION_MAYBE_UNUSED static void logInputArgs_zerTranslateIdentifierToDeviceHandle(
        uint32_t identifier                             ///< [in] integer identifier of the device
) {
        if (context.logger->getLevel() > loader::LogLevel::trace) {
            return;
        }
        std::ostringstream oss;
        oss << "zerTranslateIdentifierToDeviceHandle(";
        oss << "identifier=";
        oss << loader::to_string(identifier);
        oss << ")";
        context.logger->log_trace(oss.str());
    }
        VALIDATION_MAYBE_UNUSED static ze_result_t logAndPropagateResult_zerGetDefaultContext(
        ze_result_t result) {
        // Skip formatting entirely when trace logging is disabled or success printing is off
        if (context.logger->getLevel() > loader::LogLevel::trace ||
            (result == ZE_RESULT_SUCCESS && !context.verboseLogging)) {
            return result;
        }
        std::string status = (result == ZE_RESULT_SUCCESS) ? "SUCCESS" : "ERROR";
        context.logger->log_trace(status + " (" + loader::to_string(result) + ") in zerGetDefaultContext()");
        return result;
    }

    ///////////////////////////////////////////////////////////////////////////////
    /// @brief Intercept function for zerGetLastErrorDescription
    __zedlllocal ze_result_t ZE_APICALL
    zerGetLastErrorDescription(
        const char** ppString                           ///< [in,out] pointer to a null-terminated array of characters describing
                                                        ///< cause of error.
        )
    {
        if (context.logInputArgs) {
            logInputArgs_zerGetLastErrorDescription(ppString);
        } else {
            context.logger->log_trace("zerGetLastErrorDescription(ppString)");
        }

        auto pfnGetLastErrorDescription = context.zerDdiTable.Global.pfnGetLastErrorDescription;

        if( nullptr == pfnGetLastErrorDescription )
            return logAndPropagateResult_zerGetLastErrorDescription(ZE_RESULT_ERROR_UNSUPPORTED_FEATURE, ppString);

        auto numValHandlers = context.validationHandlers.size();
        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerGetLastErrorDescriptionPrologue( ppString );
            if(result!=ZE_RESULT_SUCCESS) return logAndPropagateResult_zerGetLastErrorDescription(result, ppString);
        }


        if( context.enableThreadingValidation ){ 
            //Unimplemented
        }

        
        if(context.enableHandleLifetime ){
            auto result = context.handleLifetime->zerHandleLifetime.zerGetLastErrorDescriptionPrologue( ppString );
            if(result!=ZE_RESULT_SUCCESS) return logAndPropagateResult_zerGetLastErrorDescription(result, ppString);
        }

        auto driver_result = pfnGetLastErrorDescription( ppString );

        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerGetLastErrorDescriptionEpilogue( ppString ,driver_result);
            if(result!=ZE_RESULT_SUCCESS) return logAndPropagateResult_zerGetLastErrorDescription(result, ppString);
        }

        return logAndPropagateResult_zerGetLastErrorDescription(driver_result, ppString);
    }

    ///////////////////////////////////////////////////////////////////////////////
    /// @brief Intercept function for zerTranslateDeviceHandleToIdentifier
    __zedlllocal uint32_t ZE_APICALL
    zerTranslateDeviceHandleToIdentifier(
        ze_device_handle_t hDevice                      ///< [in] handle of the device
        )
    {
        if (context.logInputArgs) {
            logInputArgs_zerTranslateDeviceHandleToIdentifier(hDevice);
        } else {
            context.logger->log_trace("zerTranslateDeviceHandleToIdentifier(hDevice)");
        }

        auto pfnTranslateDeviceHandleToIdentifier = context.zerDdiTable.Global.pfnTranslateDeviceHandleToIdentifier;

        if( nullptr == pfnTranslateDeviceHandleToIdentifier )
            return UINT32_MAX;

        auto numValHandlers = context.validationHandlers.size();
        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerTranslateDeviceHandleToIdentifierPrologue( hDevice );
            if(result!=ZE_RESULT_SUCCESS) return UINT32_MAX;
        }


        if( context.enableThreadingValidation ){ 
            //Unimplemented
        }

        
        if(context.enableHandleLifetime ){
            auto result = context.handleLifetime->zerHandleLifetime.zerTranslateDeviceHandleToIdentifierPrologue( hDevice );
            if(result!=ZE_RESULT_SUCCESS) return UINT32_MAX;
        }

        auto driver_result = pfnTranslateDeviceHandleToIdentifier( hDevice );

        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerTranslateDeviceHandleToIdentifierEpilogue( hDevice ,driver_result);
            if(result!=ZE_RESULT_SUCCESS) return UINT32_MAX;
        }

        return driver_result;
    }

    ///////////////////////////////////////////////////////////////////////////////
    /// @brief Intercept function for zerTranslateIdentifierToDeviceHandle
    __zedlllocal ze_device_handle_t ZE_APICALL
    zerTranslateIdentifierToDeviceHandle(
        uint32_t identifier                             ///< [in] integer identifier of the device
        )
    {
        if (context.logInputArgs) {
            logInputArgs_zerTranslateIdentifierToDeviceHandle(identifier);
        } else {
            context.logger->log_trace("zerTranslateIdentifierToDeviceHandle(identifier)");
        }

        auto pfnTranslateIdentifierToDeviceHandle = context.zerDdiTable.Global.pfnTranslateIdentifierToDeviceHandle;

        if( nullptr == pfnTranslateIdentifierToDeviceHandle )
            return nullptr;

        auto numValHandlers = context.validationHandlers.size();
        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerTranslateIdentifierToDeviceHandlePrologue( identifier );
            if(result!=ZE_RESULT_SUCCESS) return nullptr;
        }


        if( context.enableThreadingValidation ){ 
            //Unimplemented
        }

        
        if(context.enableHandleLifetime ){
            auto result = context.handleLifetime->zerHandleLifetime.zerTranslateIdentifierToDeviceHandlePrologue( identifier );
            if(result!=ZE_RESULT_SUCCESS) return nullptr;
        }

        auto driver_result = pfnTranslateIdentifierToDeviceHandle( identifier );

        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerTranslateIdentifierToDeviceHandleEpilogue( identifier ,driver_result);
            if(result!=ZE_RESULT_SUCCESS) return nullptr;
        }

        return driver_result;
    }

    ///////////////////////////////////////////////////////////////////////////////
    /// @brief Intercept function for zerGetDefaultContext
    __zedlllocal ze_context_handle_t ZE_APICALL
    zerGetDefaultContext(
        void
        )
    {
        context.logger->log_trace("zerGetDefaultContext()");

        auto pfnGetDefaultContext = context.zerDdiTable.Global.pfnGetDefaultContext;

        if( nullptr == pfnGetDefaultContext )
            return nullptr;

        auto numValHandlers = context.validationHandlers.size();
        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerGetDefaultContextPrologue( );
            if(result!=ZE_RESULT_SUCCESS) return nullptr;
        }


        if( context.enableThreadingValidation ){ 
            //Unimplemented
        }

        
        if(context.enableHandleLifetime ){
            auto result = context.handleLifetime->zerHandleLifetime.zerGetDefaultContextPrologue( );
            if(result!=ZE_RESULT_SUCCESS) return nullptr;
        }

        auto driver_result = pfnGetDefaultContext(  );

        for (size_t i = 0; i < numValHandlers; i++) {
            auto result = context.validationHandlers[i]->zerValidation->zerGetDefaultContextEpilogue( driver_result );
            if(result!=ZE_RESULT_SUCCESS) return nullptr;
        }

        return driver_result;
    }

} // namespace validation_layer

#if defined(__cplusplus)
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////////
/// @brief Exported function for filling application's Global table
///        with current process' addresses
///
/// @returns
///     - ::ZE_RESULT_SUCCESS
///     - ::ZE_RESULT_ERROR_INVALID_NULL_POINTER
///     - ::ZE_RESULT_ERROR_UNSUPPORTED_VERSION
ZE_DLLEXPORT ze_result_t ZE_APICALL
zerGetGlobalProcAddrTable(
    ze_api_version_t version,                       ///< [in] API version requested
    zer_global_dditable_t* pDdiTable                ///< [in,out] pointer to table of DDI function pointers
    )
{
    auto& dditable = validation_layer::context.zerDdiTable.Global;

    if( nullptr == pDdiTable )
        return ZE_RESULT_ERROR_INVALID_NULL_POINTER;

    if (validation_layer::context.version < version)
        return ZE_RESULT_ERROR_UNSUPPORTED_VERSION;

    ze_result_t result = ZE_RESULT_SUCCESS;

    if (version >= ZE_API_VERSION_1_14) {
        dditable.pfnGetLastErrorDescription                  = pDdiTable->pfnGetLastErrorDescription;
        pDdiTable->pfnGetLastErrorDescription                = validation_layer::zerGetLastErrorDescription;
    }
    if (version >= ZE_API_VERSION_1_14) {
        dditable.pfnTranslateDeviceHandleToIdentifier        = pDdiTable->pfnTranslateDeviceHandleToIdentifier;
        pDdiTable->pfnTranslateDeviceHandleToIdentifier      = validation_layer::zerTranslateDeviceHandleToIdentifier;
    }
    if (version >= ZE_API_VERSION_1_14) {
        dditable.pfnTranslateIdentifierToDeviceHandle        = pDdiTable->pfnTranslateIdentifierToDeviceHandle;
        pDdiTable->pfnTranslateIdentifierToDeviceHandle      = validation_layer::zerTranslateIdentifierToDeviceHandle;
    }
    if (version >= ZE_API_VERSION_1_14) {
        dditable.pfnGetDefaultContext                        = pDdiTable->pfnGetDefaultContext;
        pDdiTable->pfnGetDefaultContext                      = validation_layer::zerGetDefaultContext;
    }
    return result;
}

#if defined(__cplusplus)
};
#endif
