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
 * See to_string.h.mako for modifications
 *
 * Copyright (C) 2025-2026 Intel Corporation
 *
 * SPDX-License-Identifier: MIT
 *
 * @file ${name}
 * 
 * to_string functions for Level Zero types
 */

#ifndef _${N}_TO_STRING_H
#define _${N}_TO_STRING_H

#include "${n}_api.h"
#include <cctype>
#include <cstdint>
#include <string>
#include <sstream>
#include <iomanip>

%if n == 'ze':
namespace loader {

// Forward declarations
std::string to_string(const ${x}_result_t result);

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

%else:
// Include ze_to_string.h for common definitions
#include "ze_to_string.h"

namespace loader {
%endif
%if n == 'ze':
// Handle to_string functions
%for obj in th.extract_objs(specs, r"handle"):
inline std::string to_string(${th.make_type_name(n, tags, obj)} handle) {
    return to_string(reinterpret_cast<const void*>(handle));
}

%endfor
// Callback to_string functions (function pointers)
// Multiple callback typedefs can resolve to the same underlying function-pointer
// type (e.g. void(*)(void*)). Since typedefs are aliases rather than distinct
// types in C++, emit only one to_string overload per unique signature
// (returntype + parameter types) to avoid redefinition errors.
<% seen_cb_sigs = set() %>\
%for obj in th.extract_objs(specs, r"callback"):
<%
    cb_sig = (obj.get('returntype'), tuple(p['type'] for p in obj.get('params', [])))
%>\
%if cb_sig not in seen_cb_sigs:
<% seen_cb_sigs.add(cb_sig) %>\
inline std::string to_string(${th.make_type_name(n, tags, obj)} ptr) {
    return to_string(reinterpret_cast<const void*>(ptr));
}

%endif
%endfor
%endif
%if n == 'ze':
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

%endif
// Enum to_string functions; flags are plain integer typedefs, so they get named functions
%for obj in th.extract_objs(specs, r"enum"):
<%
    enum_type = th.make_type_name(n, tags, obj)
    etors = [th.make_etor_name(n, tags, obj['name'], e['name']) for e in obj['etors']]
%>\
%if th.type_traits.is_flags(obj['name']):
inline std::string ${th.make_flags_to_string_name(n, tags, obj['name'])}(${enum_type} value) {
    uint64_t bits = static_cast<uint64_t>(value);
    std::string out;
    %for etor in etors:
    flags_append(bits, static_cast<uint64_t>(${etor}), "${etor}", out);
    %endfor
    return flags_finish(bits, out);
}

%elif obj['name'] != '$x_result_t':
inline std::string to_string(${enum_type} value) {
    %for etor in etors:
    if (value == ${etor}) return "${etor}";
    %endfor
    return to_string_hex(static_cast<uint64_t>(static_cast<uint32_t>(value)));
}

%endif
%endfor
<%
    structs = th.extract_objs(specs, r"struct")
    unions = set(o['name'] for o in th.extract_objs(specs, r"union"))
    typedef_map = {o['name']: o['value'] for o in th.extract_objs(specs, r"typedef")}
    pnext_structs = set(
        o['name'] for o in structs
        if any(m['name'] == 'stype' for m in o['members'])
        and any(m['name'] == 'pNext' for m in o['members'])
    )

    def value_to_string(type_name, expr, desc=""):
        # Pointers: never host-dereference device addresses, uncounted arrays, or [out] buffers
        if '*' in type_name:
            if '[range(' in desc or '[out]' in desc or 'deviceAddress' in expr or 'hostAddress' in expr:
                return "to_string(static_cast<const void*>(%s))" % expr
            return "to_string(%s)" % expr
        if type_name == '$x_bool_t':
            return "to_string_bool(%s)" % expr
        if th.is_flags_type(type_name, meta):
            return "%s(%s)" % (th.make_flags_to_string_name(n, tags, type_name), expr)
        if '_packed_' in type_name:
            unpacked = type_name.replace('_packed_', '_')
            if th.is_flags_type(unpacked, meta):
                return "%s(%s)" % (th.make_flags_to_string_name(n, tags, unpacked), expr)
            if th.type_traits.is_enum(unpacked, meta):
                return "to_string(static_cast<%s>(%s))" % (th.subt(n, tags, unpacked), expr)
        if th.type_traits.is_struct(type_name, meta) or type_name in unions:
            return "to_string(&%s)" % expr
        return "to_string(%s)" % expr

    def stype_type(obj):
        stype = [m['type'] for m in obj['members'] if m['name'] == 'stype']
        return th.subt(n, tags, stype[0]) if stype and stype[0].endswith('_structure_type_t') else None

    def pnext_walker(obj):
        t = stype_type(obj)
        return t[:-len('_structure_type_t')] + '_pnext_to_string' if t else None

    # stype -> struct for this namespace's pNext walker, from the structure-type etors' own
    # descriptions (each names its struct); only include structs that actually have stype+pNext
    stype_map = {}
    for enum in th.extract_objs(specs, r"enum"):
        if th.subt(n, tags, enum['name']) == n + '_structure_type_t':
            for etor in enum['etors']:
                target = etor['desc'].strip()
                if typedef_map.get(target, target) in pnext_structs:
                    stype_map[th.subt(n, tags, etor['name'])] = th.subt(n, tags, target)
    walker = n + '_pnext_to_string' if stype_map else None
%>\
// Struct to_string forward declarations (members and pNext chains may reference any struct)
%for obj in structs:
inline std::string to_string(const ${th.make_type_name(n, tags, obj)}* desc, int depth = 0);
inline std::string to_string(const ${th.make_type_name(n, tags, obj)}& desc);
%endfor
%if walker:
inline std::string ${walker}(const void* pNext, int depth);
%endif

// Struct to_string functions
%for obj in structs:
<%
    struct_name = th.make_type_name(n, tags, obj)
    walks = any(m['name'] == 'pNext' for m in obj['members']) and pnext_walker(obj)
%>\
inline std::string to_string(const ${struct_name}* desc, int ${'depth' if walks else '/*depth*/'}) {
    if (!desc) return "nullptr";
    std::ostringstream oss;
    oss << "{";
    %for idx, member in enumerate(obj['members']):
<%
        sep = "" if idx == 0 else ", "
        member_type = member['type']
        is_array = th.value_traits.is_array(member['name'])
        member_name = th.value_traits.get_array_name(member['name']) if is_array else member['name']
        length = th.subt(n, tags, th.value_traits.get_array_length(member['name'])) if is_array else None
%>\
    %if member_name == 'pNext' and walks:
    oss << "${sep}pNext=" << ${pnext_walker(obj)}(desc->pNext, depth);
    %elif is_array and member_type == 'char':
    oss << "${sep}${member_name}=" << to_string_chars(desc->${member_name}, ${length});
    %elif is_array and member_type == 'uint8_t':
    oss << "${sep}${member_name}=" << to_string_bytes(desc->${member_name}, ${length});
    %elif is_array:
    oss << "${sep}${member_name}={";
    for (size_t i = 0; i < static_cast<size_t>(${length}); ++i) {
        oss << (i ? ", " : "") << ${value_to_string(member_type, "desc->%s[i]" % member_name, member.get('desc', ''))};
    }
    oss << "}";
    %else:
    oss << "${sep}${member_name}=" << ${value_to_string(member_type, "desc->" + member_name, member.get('desc', ''))};
    %endif
    %endfor
    oss << "}";
    return oss.str();
}

inline std::string to_string(const ${struct_name}& desc) {
    return to_string(&desc);
}

%endfor
%if walker:
// pNext chain: decode each element by its stype; unknown stypes print in hex and the walk continues
inline std::string ${walker}(const void* pNext, int depth) {
    if (!pNext) return "nullptr";
    if (depth >= 32) return to_string(pNext) + " (chain too deep)";
    const auto* base = static_cast<const ${n}_base_desc_t*>(pNext);
    %for etor, struct_name in stype_map.items():
    if (base->stype == ${etor}) return to_string(static_cast<const ${struct_name}*>(pNext), depth + 1);
    %endfor
    return "{stype=" + to_string(base->stype) + ", pNext=" + ${walker}(base->pNext, depth + 1) + "}";
}

%endif
} // namespace loader

#endif // _${N}_TO_STRING_H
