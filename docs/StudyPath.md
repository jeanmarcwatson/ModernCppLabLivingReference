# Study routes — compare generations, not just syntax

Use the IDs as command-line arguments. Each row describes a coherent progression. Open the source in Visual Studio, set a breakpoint, and compare what changed. The `FeatureIndex.md` is exhaustive for the runner; this guide is selective.

| Theme | Start with | Progress to | What to investigate |
|---|---|---|---|
| Ownership and RAII | 11/rule_of_zero, 11/unique_shared_weak | 14/make_unique → 20/smart_pointer_overwrite → 23/constexpr_unique_ptr → 26/owner_hash | Who owns the resource? When does it die? Does moving actually transfer it? |
| Value categories | 11/move_semantics, 11/perfect_forwarding | 14/return_deduction → 17/copy_elision → 23/forward_like, 23/explicit_object | Difference between a reference type and expression category; when a copy is avoided |
| Generic constraints | 11/templates_aliases, 11/sfinae | 17/traits_detection, 17/if_constexpr → 20/concepts_overloads, 20/requires_expressions | Overload eligibility, ordering, diagnostics and semantic requirements |
| Variadic templates | 11/variadic_templates | 14/integer_sequence → 17/fold_expressions, 17/invoke_apply → 20/lambdas → 26/pack_indexing, 26/structured_binding_packs | Count and expand a pack; compare recursive and direct expressions |
| Compile-time programming | 11/constexpr_basics | 14/constexpr_loops → 17/constexpr_lambdas → 20/constant_evaluation, 20/constexpr_algorithms → 23/if_consteval → 26/constexpr_exceptions, 26/reflection | Runtime calls vs constant expressions; allocation limits; compile-time diagnostics |
| Callables | 11/lambdas, 11/function_bind | 14/generic_lambdas, 14/init_capture → 17/invoke_apply → 20/lambdas, 20/utility → 23/move_only_function → 26/copyable_function, 26/function_ref | Closure state, value/reference capture, type erasure and lifetime |
| Data decomposition | 11/tuple_pair | 14/get_by_type → 17/structured_bindings, 17/ctad → 20/designated_init → 26/structured_binding_packs → 29/base_designators | Aliasing vs copying; aggregate initialization and type deduction |
| Sequences and ranges | 11/sequence_containers, 11/algorithms | 14/algorithm_improvements → 17/numeric_algorithms → 20/ranges_views, 20/range_iterators → 23/ranges_to, 23/zip, 23/fold → 26/concat_view → 29/view_at | Lazy vs eager, borrowed storage, sentinel, iterator invalidation |
| Maps and lookup | 11/ordered_unordered | 14/heterogeneous_lookup → 17/map_insertions → 20/heterogeneous_hash → 23/heterogeneous_erase, 23/flat_containers → 26/constexpr_containers | Allocation, key lookup, ordered/unordered/flat tradeoffs |
| Error handling | 11/exception_ptr | 17/optional, 17/variant, 17/any → 23/expected, 23/expected_monadic → 29/expected_has_error | Absence vs typed error vs exception; ownership and valid alternatives |
| Threads and synchronization | 11/threads_mutex, 11/condition_variable, 11/futures | 14/shared_mutex → 17/scoped_lock → 20/jthread, 20/synchronization, 20/atomic_publication → 26/execution_senders | Join semantics, synchronization, cooperative cancellation and compositional execution |
| Non-owning views | 11/references_pointers | 17/string_view → 20/span, 20/span_extent → 23/mdspan → 26/submdspan, 26/span_at, 26/string_subview | Ownership stays with backing memory; extents, strides and checked access |
| Low-level and numeric | 11/alignment, 11/bitset_hash | 17/byte, 17/charconv → 20/bit_operations, 20/construct_at → 23/enum_bytes, 23/start_lifetime → 26/saturation, 26/simd → 29/shift_functions | Object representation, alignment, overflow, data parallelism |
| Formatting and text | 11/string_streams, 11/strings_literals | 14/literals → 17/string_view, 17/charconv → 20/format, 20/format_custom, 20/char8 → 23/print, 23/range_formatting → 26/text_encoding | Encoding boundaries, allocation and format safety |
| Interfaces and diagnostics | 11/inheritance, 11/noexcept | 14/deprecated_attribute → 17/attributes → 20/attributes, 20/source_location → 23/stacktrace → 26/contracts, 26/debugging | Compile-time diagnostics vs runtime failure vs precondition |
| Standard migration | legacy/ and diagnostics/ | 17/migrate_auto_ptr, 17/migrate_random_shuffle, 17/migrate_function_adaptors → 20/migrate_result_of, 20/migrate_relational, 20/migrate_volatile | Deprecation vs removal vs deliberate behavioral changes |

## Debugging techniques

- **Locals / Autos:** inspect owners, references, moved-from state, optional/variant alternatives, and range adaptors. A moved-from object's valid-but-unspecified state is not a universal promise of emptiness.
- **Watch:** add an expression such as `&values[0]`, `ptr.get()`, `view.size()` or a `typeid` query where applicable. Watch expressions may execute code; avoid state-changing functions during debugging.
- **Call Stack:** compare recursive template instantiations with folds; trace virtual dispatch; set a breakpoint in the custom deleter or a coroutine promise.
- **Threads:** observe worker and main threads. Do not freeze a thread holding a lock that the other needs. Avoid experimenting with data races or dangling references by executing unsafe code.
- **Compile-time:** use `static_assert` and the isolated diagnostics snippets; no runtime stepping through a computation that was completed during compilation.
- **Compiler output:** switch between Debug C++14, C++17, C++20 and latest mode. Compare the skip counts and errors from the deliberately separate examples. Run a specific example to avoid repeatedly stepping through unrelated code.
