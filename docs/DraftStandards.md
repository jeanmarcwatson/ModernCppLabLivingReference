# C++26 and C++29 draft track — snapshot December 17, 2026

C++23 is the most recently published revision in the reference status consulted. C++26 is the next revision in the approval process; the committee has begun C++29 work in parallel. The November 16–21, 2026 Búzios meeting and the WG21 2026 paper index identify the C++29 working draft, including N5070 dated December 15, 2026. A draft can change; adoption into a working paper is not the same thing as publication or implementation in Visual Studio.

## C++26: guarded source labs

The 32 runner entries include reflection (`^^`, splicing), contracts (`pre`, `post`, `contract_assert`), execution (sender composition), SIMD, linear algebra, hazard pointers, RCU, hive, inplace_vector, copyable_function, function_ref, optional ranges, concat views, submdspan, saturation arithmetic, checked span access, text encoding, subviews, structured binding packs, name-independent declarations, constexpr containers and exceptions, and the 14 original samples. Most of the new draft facilities were not implemented by GCC 14.2; their code is present for study and skipped unless feature macros report support. These are small examples, not complete implementations of the proposals.

Additional C++26 areas to explore (documentation only, not comprehensively implemented): `#embed`, expansion statements, contract evaluation semantics and handlers, reflection annotations and function parameter queries, constexpr placement new and virtual inheritance, erroneous behavior/uninitialized values, hardened standard library preconditions, `std::task`, advanced scheduler environments/stop tokens, `std::generator` interaction with execution, SIMD permutations and masks, constexpr unordered containers and stable algorithms, `std::indirect`/`std::polymorphic`, `std::optional<T&>`, `std::constant_wrapper`, advanced linear algebra operations, atomic min/max, reserve_hint, and native file stream handles. Consult current wording before enabling experiments.

## C++29: five runnable-if-supported examples

| Lab | Proposal | What changes |
|---|---|---|
| 29/expected_has_error | P3798R1 | Named error-state query |
| 29/shift_functions | P3793R2 | Named left/right shifting operations |
| 29/octal_literals | P0085R5 | Explicit `0o` octal spelling |
| 29/base_designators | P2287R6 | Designators for inherited aggregate members |
| 29/view_at | P3052R2 | Checked access for suitable random-access views |

The above examples are compiler-gated, not tested on a C++29 implementation. No Visual Studio C++29 mode is assumed; use latest only to the extent that the toolchain implements these macros.

## Other C++29 topics in the working-paper track (reading only)

- P3097R3 — virtual-function contracts. Investigate how obligations relate to overrides and dynamic dispatch.
- P3670R4 — template pack indexing. Extends indexing beyond C++26 type and expression packs.
- P3540R3 — `#embed` offset parameter for byte inclusion.
- P3822R2 — conditional `noexcept` in compound requirements.
- P3668R4 — defaulted postfix increment/decrement operators.
- P3568R4 — labeled `break` and `continue` for structured nested control flow.
- P3091R6 — improved map lookup; P3125R6 — pointer tagging; P2019R9 — thread attributes.
- P3428R4 — hazard pointer batches; P3242R4 — mdspan copy/fill; P3319R6 — SIMD iota.
- P3104R6 and P3772R2 — scalar and SIMD bit permutations; P3642R8 — carry-less multiplication.
- P3395R6 — error_code formatting; P3248R5 — requiring intptr_t and uintptr_t.

These topics are not presented as runnable source labs unless listed in the FeatureIndex. Several C++29 motions are defect reports applying to earlier standards, rather than new independent facilities. Recheck the WG21 working paper and actual compiler support before relying on any draft feature.

## References (accessed December 17, 2026)

- WG21 2026 paper index: https://open-std.org/jtc1/sc22/wg21/docs/papers/2026/ (N5070/N5071)
- November meeting agenda: https://open-std.org/JTC1/SC22/WG21/docs/papers/2026/n5062.html
- C++29 reference and feature list: https://en.cppreference.com/cpp/29
- C++26 reference and feature list: https://en.cppreference.com/cpp/26
- All version compiler support: https://en.cppreference.com/cpp/compiler_support
- Feature-test macro values: https://en.cppreference.com/cpp/feature_test
- MSVC language conformance: https://learn.microsoft.com/en-us/cpp/overview/visual-cpp-language-conformance
- MSVC standard switches: https://learn.microsoft.com/en-us/cpp/build/reference/std-specify-language-standard-version
- VS 2026 release notes: https://learn.microsoft.com/en-us/visualstudio/releases/2026/release-notes
- Proposal papers can be opened via `https://wg21.link/` followed by paper identifier, e.g. https://wg21.link/P2287R6.

The original lab's prior coverage/roadmap file is preserved as `OriginalCoverageAndRoadmap.md` for provenance, not as the current list of omissions.
