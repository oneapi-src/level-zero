# oneAPI Level Zero

This repository contains the following components of oneAPI:

- Copies of the Level Zero Specification API C/C++ header files
- Level Zero Loader
- Level Zero Validation Layer
- Level Zero Tracing Layer

This project is part of the larger [oneAPI](https://www.oneapi.com/) project.

See the [oneAPI specification](https://oneapi-spec.uxlfoundation.org/specifications/oneapi/latest/) for more information about the oneAPI project.

See the [Level Zero specification](https://oneapi-src.github.io/level-zero-spec/level-zero/latest/index.html) for more information about Level Zero.

See the [Level Zero specification repo](https://github.com/oneapi-src/level-zero-spec) for contributing to the specification.

Level Zero API versions are listed in the `ze_api_version_t` enumeration, located in the
[ze_api.h](./include/ze_api.h) file.

# Building and Installing

Project is defined using [CMake](https://cmake.org/).

## Linux

```
mkdir build
cd build
cmake .. -D CMAKE_BUILD_TYPE=Release
cmake --build . --target package --parallel $(nproc)
cmake --build . --target install
```

# Static Loader
To build the Loader statically one must set `-DBUILD_STATIC=1` during the cmake configuration step.

The build of the static loader creates a ze_loader.a/.lib which will link the source/lib source code into your application or library.

This enables for inclusion of all L0 symbols into your application/library allowing for backwards compatibility with older versions of the Loader.

The static loader "shim" dynamically loads the ze_loader.so/.dll on the system enabling plugin like behavior where the init will fail gracefully given a usable loader or L0 driver is not found.

When the `-DBUILD_STATIC=1` is executed, the dynamic loader and layers are not built to avoid conflicts during local test execution which requires the dynamic loader and layers to all be the same version for compatibility.

Testing with the static loader requires a build of the dynamic loader or an installation of the dynamic loader to exist in the library path.

# Debug Trace

> **Deprecated:** `ZE_ENABLE_LOADER_DEBUG_TRACE` is deprecated and will be removed in a future release.
> Use `ZEL_LOADER_LOG_CONSOLE=1` with `ZEL_LOADER_LOGGING_LEVEL=trace` instead, which provides
> the same or enhanced information with structured timestamps, thread IDs, and log levels via the logging system.

The Level Zero Loader has the ability to print warnings and errors which occur within the internals of the Level Zero Loader itself.

To enable this debug tracing feature, set the environment variable `ZE_ENABLE_LOADER_DEBUG_TRACE=1`.

This will enforce the Loader to print all errors whether fatal or non-fatal to stderr with the PREFIX `ZE_LOADER_DEBUG_TRACE:`.


# Logging to File or Console
The Level Zero Loader provides built-in logging controlled via environment variables:

| Environment Variable | Default | Description |
|---|---|---|
| `ZEL_ENABLE_LOADER_LOGGING` | `0` | Set to `1` to enable logging (`2` for advanced configuration summary) |
| `ZEL_LOADER_LOG_CONSOLE` | `0` | Set to `1` for console (stderr) or `2` for console (stdout), overrides file logging |
| `ZEL_LOADER_LOGGING_LEVEL` | `warn` | Log level: `trace`, `debug`, `info`, `warn`, `error`, `critical`, `off` |
| `ZEL_LOADER_LOG_DIR` | `~/.oneapi_logs` | Directory to write the log file into |
| `ZEL_LOADER_LOG_FILE` | `ze_loader.log` | Log filename |
| `ZEL_LOADER_LOG_PATTERN` | see below | Custom log format pattern |

## Output destination

The two flags control output as follows:

| `ZEL_ENABLE_LOADER_LOGGING` | `ZEL_LOADER_LOG_CONSOLE` | Output |
|---|---|---|
| `0` (default) | any | Logging disabled — no file or console output |
| `1` or `2` | `0` (default) | File output to `ZEL_LOADER_LOG_DIR/ZEL_LOADER_LOG_FILE` |
| `1` or `2` | `1` | Console output to **stderr** — file path is ignored |
| `1` or `2` | `2` | Console output to **stdout** — file path is ignored |

> **Note:** `ZEL_ENABLE_LOADER_LOGGING` must be enabled (`1` or `2`) for any output to be
> produced. When `ZEL_LOADER_LOG_CONSOLE` is `1` (stderr) or `2` (stdout), output goes to
> the console only and the file path configuration is not used. If persistent file capture
> is required, set `ZEL_LOADER_LOG_CONSOLE=0`.

The log directory (`ZEL_LOADER_LOG_DIR`) is created automatically on first use if it does not exist.

## Log pattern

Default pattern (used when `ZEL_LOADER_LOG_PATTERN` is not set):
```
[%Y-%m-%d %H:%M:%S.%e] [thread-id: %t] [%^%l%$] %v
```

Supported pattern tokens:
- `%Y-%m-%d %H:%M:%S.%e` — timestamp with milliseconds (must appear as this exact sequence)
- `%t` — thread id
- `%P` — process id
- `%l` — log level label
- `%^` — begin color range (no-op when output is not a TTY)
- `%$` — end color range
- `%v` — log message

To tag every line with the process and thread, e.g. for multi-process workloads:
```
ZEL_LOADER_LOG_PATTERN="[%Y-%m-%d %H:%M:%S.%e] [pid %P] [tid %t] [%l] %v"
```

# Logging API calls
The Level Zero Loader will log all API calls whenever logging level is set to `trace` and
validation layer is enabled. Following variables need to be set to enable API logging:

`ZEL_ENABLE_LOADER_LOGGING=1`

`ZEL_LOADER_LOGGING_LEVEL=trace`

`ZE_ENABLE_VALIDATION_LAYER=1`

To print successful API call results, set
`ZEL_LOADER_LOGGING_ENABLE_SUCCESS_PRINT=1`
Otherwise, only error results will be printed in the API trace output.
NOTE: This will become the default behavior in future releases. for now, please set the env var to enable this logging feature.

By default logs will be written to the log file as described above. To print logs
to the console instead of a file, set `ZEL_LOADER_LOG_CONSOLE=1` for stderr or
`ZEL_LOADER_LOG_CONSOLE=2` for stdout. Note that when `ZEL_LOADER_LOG_CONSOLE` is
set to `1` or `2`, the file path configuration is ignored — output goes to the
console only.

The API logging output format includes both function entry and exit information, showing parameter names on entry and parameter values with the result code on exit. Descriptor and properties structures are unwrapped member by member: enumerations print as their names, flags as the names of the set bits (`|`-separated, unknown bits in hex), fixed-size arrays element by element, and every `pNext` extension chain is followed and each element decoded by its `stype` (an `stype` the loader does not know is printed in hex and the walk continues). Example output, with the pid/tid pattern above:

```
[2026-11-27 10:24:24.624] [pid 3418434] [tid 140245431228224] [trace] zeContextCreate(hDriver, desc, phContext)
[2026-11-27 10:24:24.624] [pid 3418434] [tid 140245431228224] [trace] SUCCESS (ZE_RESULT_SUCCESS) in zeContextCreate(hDriver=0x55e8c26ac108, desc={stype=ZE_STRUCTURE_TYPE_CONTEXT_DESC, pNext=nullptr, flags=0}, phContext=0x55e8c26aee48)
[2026-11-27 10:24:24.624] [pid 3418434] [tid 140245431228224] [trace] zeMemAllocDevice(hContext, device_desc, size, alignment, hDevice, pptr)
[2026-11-27 10:24:24.624] [pid 3418434] [tid 140245431228224] [trace] SUCCESS (ZE_RESULT_SUCCESS) in zeMemAllocDevice(hContext=0x55e8c26aee48, device_desc={stype=ZE_STRUCTURE_TYPE_DEVICE_MEM_ALLOC_DESC, pNext={stype=ZE_STRUCTURE_TYPE_RELAXED_ALLOCATION_LIMITS_EXP_DESC, pNext=nullptr, flags=ZE_RELAXED_ALLOCATION_LIMITS_EXP_FLAG_MAX_SIZE}, flags=ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_CACHED | ZE_DEVICE_MEM_ALLOC_FLAG_BIAS_INITIAL_PLACEMENT, ordinal=0}, size=4096, alignment=64, hDevice=0x55e8c2599788, pptr=0xffffd556aa7e0000)
[2026-11-27 10:24:24.624] [pid 3418434] [tid 140245431228224] [trace] zeCommandListCreateImmediate(hContext, hDevice, altdesc, phCommandList)
[2026-11-27 10:24:24.625] [pid 3418434] [tid 140245431228224] [trace] SUCCESS (ZE_RESULT_SUCCESS) in zeCommandListCreateImmediate(hContext=0x55e8c26aee48, hDevice=0x55e8c2599788, altdesc={stype=ZE_STRUCTURE_TYPE_COMMAND_QUEUE_DESC, pNext=nullptr, ordinal=0, index=0, flags=ZE_COMMAND_QUEUE_FLAG_IN_ORDER | 0x100, mode=ZE_COMMAND_QUEUE_MODE_ASYNCHRONOUS, priority=ZE_COMMAND_QUEUE_PRIORITY_HIGH}, phCommandList=0x55e8c26b0188)
```

On a successful call, arrays the driver returns (`[out]` and `[in,out]` parameters with a
`[range(0, *pCount)]`, e.g. `phDrivers`, `phDevices`) print element by element, so returned
handles can be followed through later calls. The number of elements is the count the driver
wrote back, capped by the capacity the caller passed in.

To print argument values on function entry as well, set
`ZEL_LOADER_LOGGING_ENABLE_INPUT_ARGS_PRINT=1`. The entry line is printed before the
driver (and before parameter validation) runs, so only memory that holds caller input is read:
- `[out]` parameters and device memory print as the address only.
- Of an `[in,out]` structure only `stype` and the `stype` of each `pNext` element are printed;
  the other members are written by the driver.
- `[in,out]` counts and sizes (`pCount`, `pSize`, ...) print the value passed in; other
  `[in,out]` values and buffers print as the address only.
- `[in]` arrays print no more elements than their count parameter (at most 32), and as the
  address only when the count is zero.

```
[2026-12-13 10:31:02.118] [pid 4061811] [tid 128396460969920] [trace] zeDeviceGet(hDriver=0x64aa5a5596d8, pCount=0, phDevices=nullptr)
[2026-12-13 10:31:02.118] [pid 4061811] [tid 128396460969920] [trace] SUCCESS (ZE_RESULT_SUCCESS) in zeDeviceGet(hDriver=0x64aa5a5596d8, pCount=1, phDevices=nullptr)
[2026-12-13 10:31:02.118] [pid 4061811] [tid 128396460969920] [trace] zeDeviceGetProperties(hDevice=0x64aa5a446d08, pDeviceProperties={stype=ZE_STRUCTURE_TYPE_DEVICE_PROPERTIES, pNext=nullptr})
[2026-12-13 10:31:02.119] [pid 4061811] [tid 128396460969920] [trace] zeEventPoolCreate(hContext=0x64aa5a55d1c8, desc={stype=ZE_STRUCTURE_TYPE_EVENT_POOL_DESC, pNext=nullptr, flags=ZE_EVENT_POOL_FLAG_HOST_VISIBLE, count=1}, numDevices=1, phDevices={0x64aa5a446d08}, phEventPool=0x7fffc26a1b08)
```



# Driver/Device Sorting

As of v1.20.3 of the Loader, Drivers and Devices reported to the user are sorted to enable the first device to be the best available device.

- By default, drivers will be sorted such that the ordering will be:
    - Drivers with Discrete GPUs only
    - Drivers with Discrete and Integrated GPUs
    - Drivers with Integrated GPUs
    - Drivers with Mixed Devices Types (ie GPU + NPU)
    - Drivers with Non GPU Devices Only
- If ZE_ENABLE_PCI_ID_DEVICE_ORDER is set, then the following ordering
  is provided:
    - Drivers with Integrated GPUs
    - Drivers with Discrete and Integrated GPUs
    - Drivers with Discrete GPUs only
    - Drivers with Mixed Devices Types (ie GPU + NPU)
    - Drivers with Non GPU Devices Only

The order of the sorting is based on the enumerator:
`zel_driver_type_t`

The ordering of the drivers reported to the user is based on the order of the enumerations provided.
When additional driver types are added, they should be added to the end of the list to avoid reporting new device types
before known device types.

NOTE: Due to known issues with Program Instrumentation usecases, when ZET_ENABLE_PROGRAM_INSTRUMENTATION is enabled, driver sorting is not possible in the loader.

## Windows
Use Microsoft* Visual Studio x64 command prompt to run the following commands and build the project:
```sh
mkdir build
cd build
cmake -G "NMake Makefiles" CMAKE_CXX_FLAGS="/EHsc" ..
nmake
```


# Contributing

See [CONTRIBUTING](CONTRIBUTING.md) for more information.

# License

Distributed under the MIT license. See [LICENSE](LICENSE) for more information.

# Security

See Intel's [Security Center](https://www.intel.com/content/www/us/en/security-center/default.html) for information on how to report a potential security issue or vulnerability.

See also [SECURITY](SECURITY.md).
