# Modern C++ Learning Lab — Living Reference edition

**361 registered labs**: 218 original chronological examples plus 143 focused reference labs. The native Visual Studio solution remains the entry point.

- Start with [ReferenceGuide.md](docs/ReferenceGuide.md).
- Use [AlphabeticalIndex.md](docs/AlphabeticalIndex.md) or [FeatureIndex.md](docs/FeatureIndex.md).
- New topic selectors: `oop`, `language`, `templates`, `algorithms`, `library`, `iterators`, `ownership`, `errors`, `concurrency`, `coroutines`.
- Search with `ModernCppLab --find lambda`; select one example with `ModernCppLab oop/virtual_dispatch`.
- Older chronological documentation follows; old example counts refer to the preserved chronological collection, not this enlarged edition.

**Visual Studio build configuration correction (19 December 2026):** The conforming MSVC preprocessor (`/Zc:preprocessor`) is enabled in all six configurations of both native projects and in the MSVC CMake route. The main project preserves the source-relative directory within `$(IntDir)` for each object file (`$(IntDir)%(RelativeDir)`), eliminating the four duplicate-basename groups (nine source files). No C++ source, lab IDs or listings changed.

If updating an existing extraction, close Visual Studio, preserve your own changes, replace the two `.vcxproj` files and `CMakeLists.txt` from this archive (and optionally this README), then remove the generated `obj` and `bin` folders or clean them completely and reopen the solution. Rebuild the main project using `Debug C++23 | x64` first; use latest mode for conditional draft experiments. Warnings produced intentionally by alignment, shadowing, old literal syntax and exception-order demonstrations are not suppressed. Native Windows/MSVC build verification is still outstanding; the settings and source paths were checked statically, and selected portable examples tested with GCC.

---

# Modern C++ Learning Lab — C++11 through C++29 draft

**Expanded edition — December 17, 2026**

A native Visual Studio 2026 solution for an experienced C++ developer studying the evolution of ISO C++. It retains all 72 original runner examples, extends them with earlier core language and library topics, adds later facilities and separates historic and intentionally invalid code from the normal build. No third-party libraries, NuGet, vcpkg or network access required for the main runner.

## What's included

| Revision | Registered labs | Focus |
|---|---:|---|
| C++11 | 47 | Core syntax refresher, modern ownership, generic programming, STL, concurrency |
| C++14 | 15 | Generic lambdas, relaxed constexpr, library conveniences |
| C++17 | 30 | Structured bindings, vocabulary types, filesystem, PMR, algorithms, migration |
| C++20 | 47 | Concepts, ranges, coroutines, modules (separate project), compile-time programming |
| C++23 | 42 | Expected, modern ranges, explicit object parameters, formatting, mdspan |
| C++26 | 32 | Reflection, contracts, execution, SIMD, memory reclamation, numeric and library changes |
| C++29 draft | 5 | Selected adopted draft features, guarded by their feature-test macros |
| **Total** | **218** | Plus separate modules, 9 historical samples and 8 diagnostic samples |

These are examples, not a normative conformance suite. The C++11 folder includes baseline topics that predate 2011 as well as additions introduced by C++11. A few migration examples are grouped by the revision that deprecated/removed an API, rather than the year its replacement arrived. Future features are examples of draft syntax and APIs, not promises of current compiler support. See [Validation](docs/Validation.txt) for actual test results and [Coverage matrix](docs/CoverageMatrix.md) for omissions.

## 1. Open in Visual Studio 2026

1. Extract the archive to a **new folder**, rather than overwriting your existing learning lab. This avoids stale object files and preserves changes you made to the original.
2. Open `ModernCppLab.sln`. Install the **Desktop development with C++** workload, MSVC v145 x64/x86 toolset, and Windows 10/11 SDK in Visual Studio Installer if needed.
3. Set **ModernCppLab** as startup project. Choose `Debug | x64` (latest mode) in the toolbar.
4. Build using Ctrl+Shift+B. Set a breakpoint with F9 on an executable statement in the desired `.cpp` and press F5. Use F10 to step over, F11 to step into, Shift+F11 to step out, and Locals/Autos/Watch/Call Stack to inspect data.
5. The runner defaults to all examples. To select one, right-click ModernCppLab → Properties → Configuration Properties → Debugging → Command Arguments. Enter an ID such as `11/move_semantics`, `17/variant`, or `20/concepts` or a version such as `11`. Use `--list` to see every ID. Select the active configuration when setting arguments.
6. Use a function breakpoint on a lab name (e.g. `cpp11_move_semantics`) or a breakpoint on `example.run()` in `src/main.cpp`. Compile-time expressions and template instantiation are not runtime calls, so inspect their results or use the provided diagnostic exercises.

If Windows reports “An Application Control policy has blocked this file,” compilation may have succeeded but Windows has blocked execution. This source update does not modify Windows security policy or sign executables. Check the CodeIntegrity Operational log and work with the device owner/administrator if policy-managed. No administrator privileges are required to build the lab itself.

## 2. Standard modes and feature guards

| Native configuration | MSVC flag | Meaning |
|---|---|---|
| Debug | `/std:c++latest` | Latest installed compiler features, including any implemented draft facilities |
| Debug C++14 | `/std:c++14` | C++11 and C++14 labs (MSVC has no strict C++11 switch) |
| Debug C++17 | `/std:c++17` | C++11–17 labs |
| Debug C++20 | `/std:c++20` | C++11–20 labs |
| Debug C++23 | `/std:c++23` | Stable C++23 switch requires MSVC 14.52 or later |
| Release | `/std:c++latest` | Optimized code, useful for comparative profiling, less suitable for stepping |

Visual Studio 2026's v145 toolset can be upgraded independently. If your installed toolset rejects `/std:c++23`, update via Visual Studio Installer or use Debug (latest); older preview toolsets used `/std:c++23preview`. MSVC has no strict C++11 language mode; the portable GCC/Clang CMake route can use `-std=c++11`. The runner reads `_MSVC_LANG` on MSVC and `__cplusplus` elsewhere. Feature-test macros further guard newer facilities. `--all` prints `[PASS]`, `[SKIP]` or `[FAIL]` for each example; skipped does NOT mean verified. A version selector runs exactly that revision, not every prior revision. Some compilers backport features, so individual draft capabilities may appear in an earlier mode.

A number of draft branches have not been compiled on a compiler with the necessary implementation. These may need adjustment as standards and vendors evolve. Avoid forcing feature-test macros: they report support and are not an enable switch. `std::stacktrace` is deliberately MSVC-only in this runner due to possible extra Linux link requirements. Time zone databases can be absent, causing a skip. For MSVC constexpr math, `/Zc:cmath` may be required for certain operations on current toolsets; it is not forced by this project.

## 3. Command-line runner

From the extracted root in a Developer Command Prompt for VS 2026:

```bat
msbuild ModernCppLab.sln /m /p:Configuration=Debug /p:Platform=x64
bin\x64\Debug\ModernCppLab.exe --list
bin\x64\Debug\ModernCppLab.exe 11
bin\x64\Debug\ModernCppLab.exe 14
bin\x64\Debug\ModernCppLab.exe 17/structured_bindings
bin\x64\Debug\ModernCppLab.exe 20/concepts
bin\x64\Debug\ModernCppLab.exe 23/expected
bin\x64\Debug\ModernCppLab.exe 26
bin\x64\Debug\ModernCppLab.exe 29
bin\x64\Debug\ModernCppLab.exe --all
```

Exit code 0 = no failed tests, 1 = at least one failure, 2 = unknown selection/invalid arguments. Runtime lab checks remain active in Release. The executable runs sequentially except for deliberately contained concurrency examples. No persistent data or network traffic is needed; filesystem examples are read-only.

## 4. Study routes

- Start at [StudyPath](docs/StudyPath.md) for a cross-version curriculum: ownership, generic programming, functional programming, compile-time evaluation, ranges, errors, concurrency and data representation.
- [FeatureIndex](docs/FeatureIndex.md) is the searchable catalogue of all 218 runner entries.
- [MigrationGuide](docs/MigrationGuide.md) describes deprecation, removals, behavior changes and recommended replacements.
- [DraftStandards](docs/DraftStandards.md) distinguishes C++26 from C++29 and lists relevant proposals and limitations.
- [CoverageMatrix](docs/CoverageMatrix.md) makes scope and omissions explicit.
- [Validation](docs/Validation.txt) records what was actually built and run.

Every source file has comments explaining intent, older idioms, advantages, pitfalls, and a debugger exercise. The goal is to learn why a feature exists, not simply memorize syntax. Inspect the intermediate variables and deliberately change values or constraints. Examples are minimal and are not production-complete implementations.

## 5. Separate module project

`ModuleLab` demonstrates a C++20 named module (`telemetry.ixx` and consumer). It is intentionally excluded from default solution builds; module scanning and IFC setup are toolchain-sensitive. Use Debug (latest) or Debug C++20, right-click ModuleLab → Build, then set it as startup project and press F5. The C++23 `import std;` exercise is separately provided in `modules/import_std.cpp.txt` with setup notes. Restore ModernCppLab as startup afterward. The ModuleLab configurations named Debug C++14 and Debug C++17 still use C++20: they are solution mappings only, not pre-C++20 module modes.

## 6. Portable CMake builds

From the root using a suitable GCC/Clang and CMake 3.25+ (C++26 mode requires compatible newer CMake/compiler):

```sh
cmake -S . -B build11 -DCMAKE_BUILD_TYPE=Debug -DLAB_STANDARD=11
cmake --build build11 --parallel 4
ctest --test-dir build11 --output-on-failure
./build11/ModernCppLab --all

cmake -S . -B build23 -DCMAKE_BUILD_TYPE=Debug -DLAB_STANDARD=23
cmake --build build23 --parallel 4
./build23/ModernCppLab 20/concepts
```

Use a separate build directory per mode: `11`, `14`, `17`, `20`, `23`, `26`. CMake optionally precompiles the common header to reduce build time (`-DLAB_USE_PCH=OFF` disables it); the native VS project does not use a PCH. The portable runner excludes the module project. C++29 has no standard compiler mode assumed here: labs become active only if the feature-test macros exist. If using a Linux toolchain configured for an external parallel backend, its runtime dependencies may need to be installed; our execution-policy test uses `seq`.

## 7. Historical and negative examples

`legacy/` contains removed/deprecated idioms with side-by-side replacements or comments. `diagnostics/` contains intentionally ill-formed standalone snippets for learning compiler diagnostics. The `.cpp.txt` suffix means neither folder is compiled by default. Copy one to a temporary `.cpp` file and compile it separately at its indicated standard. Never include these in the main runner.

## 8. Source tree

```text
ModernCppLab.sln
ModernCppLab.vcxproj + .filters
ModuleLab.vcxproj + .filters
CMakeLists.txt
src/                     # Shared checks and runner
examples/cpp11/          # Baseline and modern C++11
examples/cpp14/
examples/cpp17/
examples/cpp20/
examples/cpp23/
examples/cpp26/
examples/cpp29/          # Draft, conditional examples
modules/                 # C++20 named module and C++23 import std exercise
legacy/                  # Historical snippets (excluded)
diagnostics/             # Intentional compile failures (excluded)
docs/                    # Index, study routes, migration, coverage, draft and validation
```
