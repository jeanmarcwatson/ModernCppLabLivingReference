# Coverage and roadmap

As of 16 December 2026. The current published-standard baseline used here is C++23; C++26 material is treated as draft/implementation-dependent. Check the actual installed compiler and library instead of inferring support from the IDE name. The 72 runner entries and 2 separate module exercises are an instructional selection, not every proposal, defect report, overload or normative wording change. See FeatureIndex.md for the exact list. The following areas describe important additional work to make the lab more exhaustive.

## C++20 — further topics

- More constraints: subsumption and partial ordering, constrained class templates, requires-expression requirement categories. The concepts lab demonstrates the basic contract; overload ordering merits an additional example.
- More coroutines: custom awaiters, `co_await`, await_transform, symmetric transfer, exception propagation. The included hand-written generator is deliberately synchronous and uses co_yield; production async code needs a scheduler and lifetime model.
- More modules: partitions, header units, global/private module fragments, re-exports and build graph pitfalls. Named modules have a separate project.
- Language refinements: conditional explicit, aggregate parenthesized initialization, destroying delete, immediate functions in additional contexts, lambda unevaluated contexts, parenthesized aggregate narrowing differences, using enum (C++20), relaxed implicit moves and further CTAD rules.
- Further ranges, projections, iterators and sentinels: borrowed_range, dangling, customization-point objects, range concepts and view lifetime. Included labs show a subset.
- More STL: `std::atomic<std::weak_ptr<T>>`, `atomic_flag::test/wait`, `std::assume_aligned`, `std::construct_at`, `std::to_address`, `std::make_unique_for_overwrite`, `std::make_shared_for_overwrite`, `std::shift_left/right`, heterogeneous unordered lookup, `std::ssize`, `std::is_layout_compatible`, `std::is_pointer_interconvertible_base_of`, `std::common_reference`, and additional chrono clocks and conversions.

## C++23 — further topics

- Language details: `auto(x)` decay-copy, `[[assume]]` (a false assumption can be undefined behavior), alias declarations in init-statements, simpler implicit move, improved inherited constructors, preprocessor `#elifdef`, `#elifndef` and `#warning`, extended floating-point types where supported, and further constexpr relaxations.
- Standard-library module `import std` is a separate setup exercise. `import std.compat` exposes additional global C library names.
- More views: as_const, as_rvalue, cartesian_product, adjacent_transform, ranges iterator changes, `views::all` refinements. More container range APIs and range formatting are not exhaustively shown.
- More STL facilities: `std::start_lifetime_as` (carefully observe object representation and lifetime restrictions), `std::basic_const_iterator`, `std::inout_ptr`, `std::ios::noreplace` (exclusive file creation), `std::is_scoped_enum`, `std::invoke_r`, allocate-at-least support, constexpr bitset, tuple-like compatibility and `std::unreachable` (discussed but not executed). Some functions can be demonstrated only under specific prerequisites or with intentionally non-runnable negative tests.

## C++26 — significant additions not in the executable

These are research and future-extension topics. The main program does not pretend to emulate these features with custom implementations. The feature macros and standard wording may evolve; review WG21 papers and compiler documentation before adding examples.

| Topic | What it adds / why it matters | Suggested first experiment |
|---|---|---|
| Static reflection (P2996 and follow-ups) | Compile-time inspection of program declarations and types; enables generated serializers, enum names and field traversal without macros. | Reflect a simple struct, enumerate its members and generate a field-name table; investigate `^^`, `std::meta` and splicing when a conforming implementation is available. |
| Contracts (P2900 and follow-ups) | Language-level preconditions, postconditions and assertions; separates intent from enforcement policy. | Add a precondition to a division function and compare to an ordinary explicit check; study evaluation semantics before relying on enforcement. |
| Execution control / senders and receivers (P2300 and follow-ups) | Composable asynchronous work with explicit completion channels, scheduling and cancellation. | Compose a value-producing sender and a transformation, then inspect the completion result. Not the same as C++20 coroutines or std::async. |
| Hazard pointers (P2530) and RCU (P2545) | Safe deferred reclamation for certain concurrent data structures. | Use a minimal reader/retire scenario; never free protected memory prematurely. These are advanced concurrency mechanisms, not general replacements for locks. |
| SIMD (P1928 and follow-ups) | Data-parallel types and operations with portable source abstractions; implementation chooses hardware mapping. | Compare a scalar transform with a vectorized arithmetic kernel and inspect generated assembly. |
| Linear algebra (P1673 and follow-ups) | Standard algorithms over multidimensional views. | Multiply a small matrix and vector over mdspan-backed storage, then compare to a scalar implementation. |
| Hive (P0447) | Container with stable references/iterators to non-erased elements across many modifications, trading away random access. | Insert and erase a group of objects and inspect which iterators remain valid. |
| Debugging support (P2546 and follow-ups) | Library facilities for detecting and interacting with a debugger. | Probe debugger presence; avoid triggering a breakpoint in unattended tests. |
| Text encoding (P1885) | Identify literal and execution encodings; not a universal transcoding library. | Inspect the literal encoding and compare against the environment. |
| More constexpr | Exceptions, placement new, containers, smart pointers, math and complex improvements. | Make a small compile-time calculation that used to require a runtime path. |
| Further core language changes | Structured-binding packs and conditions, placeholder variables, improved diagnostics, erroneous behavior for uninitialized objects, rules for deleting incomplete types, and more. | Start with feature-test macro guards and safe compile-time assertions, not intentional undefined behavior. |
| Further library changes | Owning/non-owning callable wrappers, optional/reference changes, additional range adaptors and reserve hints, string subviews, heterogeneous insertion, improved formatting and more. | Compare the new API with a small C++23 alternative, verify lifetime and invalidation rules. |

Primary feature lists and support tracking:
- https://en.cppreference.com/w/cpp/compiler_support/20
- https://en.cppreference.com/w/cpp/compiler_support/23
- https://en.cppreference.com/w/cpp/compiler_support/26
- https://learn.microsoft.com/en-us/cpp/visual-cpp-language-conformance
- https://github.com/microsoft/STL/wiki/Changelog

## Extending the lab

Copy an example file into the appropriate `examples/cppXX` directory. Keep the function name unique, add its declaration and entry in `src/main.cpp`, include it in `ModernCppLab.vcxproj` and the matching `.filters` group (or use Add Existing Item in Visual Studio), and update the index. CMake discovers new `.cpp` files automatically. Guard draft features with their official feature-test macros and report a skip when unavailable. Add a focused runtime `lab::check` or compile-time `static_assert`; for intentionally invalid examples, use comments or a separate excluded source file so the main solution remains buildable.
