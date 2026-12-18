# Feature index — chronological and topic-based examples

Run `ModernCppLab --list` or pass any ID below. The year means introduction (or migration/removal), not a claim that every facility was first introduced in that year.

## C++11 — 47 labs

| ID | Topic | Source |
|---|---|---|
| `11/fundamental_types` | Core syntax: fundamental types, conversions, operators and initialization | [source](../examples/cpp11/fundamental_types.cpp) |
| `11/control_flow` | Core syntax: if, switch, loops, break, continue, range-for | [source](../examples/cpp11/control_flow.cpp) |
| `11/references_pointers` | Core syntax: const, pointers, references and nullptr | [source](../examples/cpp11/references_pointers.cpp) |
| `11/auto_decltype` | Type deduction: auto, decltype and trailing return types | [source](../examples/cpp11/auto_decltype.cpp) |
| `11/list_initialization` | List initialization, initializer_list and narrowing | [source](../examples/cpp11/list_initialization.cpp) |
| `11/scoped_enums` | Scoped enums and explicit underlying types | [source](../examples/cpp11/scoped_enums.cpp) |
| `11/class_basics` | Classes: access, constructors, default/delete and member initializers | [source](../examples/cpp11/class_basics.cpp) |
| `11/inheritance` | Inheritance, virtual dispatch, override, final and virtual destructors | [source](../examples/cpp11/inheritance.cpp) |
| `11/constructors` | Delegating and inheriting constructors, explicit conversions | [source](../examples/cpp11/constructors.cpp) |
| `11/move_semantics` | Rvalue references, move constructor and move assignment | [source](../examples/cpp11/move_semantics.cpp) |
| `11/rule_of_zero` | RAII, rule of zero and exception-safe ownership | [source](../examples/cpp11/rule_of_zero.cpp) |
| `11/perfect_forwarding` | Forwarding references, reference collapsing and std::forward | [source](../examples/cpp11/perfect_forwarding.cpp) |
| `11/noexcept` | noexcept specifications and conditional noexcept | [source](../examples/cpp11/noexcept.cpp) |
| `11/lambdas` | Lambdas: value/reference capture, mutable and return type | [source](../examples/cpp11/lambdas.cpp) |
| `11/variadic_templates` | Variadic templates and recursive pack expansion | [source](../examples/cpp11/variadic_templates.cpp) |
| `11/templates_aliases` | Templates: specialization, aliases and dependent names | [source](../examples/cpp11/templates_aliases.cpp) |
| `11/sfinae` | SFINAE with enable_if and type traits | [source](../examples/cpp11/sfinae.cpp) |
| `11/constexpr_basics` | constexpr functions and static_assert | [source](../examples/cpp11/constexpr_basics.cpp) |
| `11/strings_literals` | Raw strings, Unicode literals and user-defined literals | [source](../examples/cpp11/strings_literals.cpp) |
| `11/array_forward_list` | std::array and std::forward_list | [source](../examples/cpp11/array_forward_list.cpp) |
| `11/sequence_containers` | Baseline STL sequence containers, adaptors and iterator invalidation | [source](../examples/cpp11/sequence_containers.cpp) |
| `11/ordered_unordered` | Ordered maps/sets and C++11 hash containers | [source](../examples/cpp11/ordered_unordered.cpp) |
| `11/unique_shared_weak` | Smart pointers: unique_ptr, shared_ptr, weak_ptr and make_shared | [source](../examples/cpp11/unique_shared_weak.cpp) |
| `11/custom_deleters` | Smart pointers with custom deleters and C resource ownership | [source](../examples/cpp11/custom_deleters.cpp) |
| `11/tuple_pair` | Tuple, pair, tie and tuple_cat | [source](../examples/cpp11/tuple_pair.cpp) |
| `11/function_bind` | std::function, std::bind, reference_wrapper and mem_fn | [source](../examples/cpp11/function_bind.cpp) |
| `11/algorithms` | STL algorithms: find, sort, transform, copy_if, all_of, any_of, none_of | [source](../examples/cpp11/algorithms.cpp) |
| `11/iterator_adaptors` | Iterator categories, begin/end, next/prev and move_iterator | [source](../examples/cpp11/iterator_adaptors.cpp) |
| `11/chrono_ratio` | std::chrono clocks, durations and std::ratio | [source](../examples/cpp11/chrono_ratio.cpp) |
| `11/random` | Random engines, distributions and deterministic testing | [source](../examples/cpp11/random.cpp) |
| `11/regex` | Regular expressions and match results | [source](../examples/cpp11/regex.cpp) |
| `11/threads_mutex` | std::thread, mutex and lock_guard | [source](../examples/cpp11/threads_mutex.cpp) |
| `11/condition_variable` | Condition variables, unique_lock and predicate waits | [source](../examples/cpp11/condition_variable.cpp) |
| `11/atomics` | Atomic variables, compare_exchange and memory orders | [source](../examples/cpp11/atomics.cpp) |
| `11/futures` | std::async, future, promise and packaged_task | [source](../examples/cpp11/futures.cpp) |
| `11/thread_local` | thread_local and call_once | [source](../examples/cpp11/thread_local.cpp) |
| `11/exception_ptr` | Exception handling, exception_ptr and error_code | [source](../examples/cpp11/exception_ptr.cpp) |
| `11/type_traits` | Type traits, integral_constant, conditional, decay and common_type | [source](../examples/cpp11/type_traits.cpp) |
| `11/string_streams` | Strings, numeric conversions, streams, formatting and state | [source](../examples/cpp11/string_streams.cpp) |
| `11/numerics` | Numerics: complex, valarray, iota, accumulate and math | [source](../examples/cpp11/numerics.cpp) |
| `11/bitset_hash` | Bitsets, bit operations and std::hash | [source](../examples/cpp11/bitset_hash.cpp) |
| `11/alignment` | alignas, alignof and object representation | [source](../examples/cpp11/alignment.cpp) |
| `11/attributes` | Standard attributes, static assertions and diagnostic intent | [source](../examples/cpp11/attributes.cpp) |
| `11/preprocessor` | Core preprocessing, macros, conditional compilation and static checks | [source](../examples/cpp11/preprocessor.cpp) |
| `11/casts` | Core casts: static_cast, dynamic_cast, const_cast and reinterpret_cast | [source](../examples/cpp11/casts.cpp) |
| `11/allocator` | Allocator traits, construction and destruction | [source](../examples/cpp11/allocator.cpp) |
| `11/union_aggregate` | Core aggregates, unions and standard-layout traits | [source](../examples/cpp11/union_aggregate.cpp) |

## C++14 — 15 labs

| ID | Topic | Source |
|---|---|---|
| `14/generic_lambdas` | Generic lambdas with auto parameters | [source](../examples/cpp14/generic_lambdas.cpp) |
| `14/init_capture` | Lambda init capture and move-only state | [source](../examples/cpp14/init_capture.cpp) |
| `14/return_deduction` | Function return deduction and decltype(auto) | [source](../examples/cpp14/return_deduction.cpp) |
| `14/constexpr_loops` | Relaxed constexpr: loops, variables and branches | [source](../examples/cpp14/constexpr_loops.cpp) |
| `14/variable_templates` | Variable templates and type-trait alias templates | [source](../examples/cpp14/variable_templates.cpp) |
| `14/make_unique` | make_unique, including dynamically sized arrays | [source](../examples/cpp14/make_unique.cpp) |
| `14/integer_sequence` | integer_sequence, index_sequence and tuple expansion | [source](../examples/cpp14/integer_sequence.cpp) |
| `14/literals` | Binary literals, digit separators and standard library literals | [source](../examples/cpp14/literals.cpp) |
| `14/heterogeneous_lookup` | Transparent comparators and heterogeneous ordered lookup | [source](../examples/cpp14/heterogeneous_lookup.cpp) |
| `14/shared_mutex` | Shared timed mutex and shared_lock | [source](../examples/cpp14/shared_mutex.cpp) |
| `14/exchange` | std::exchange and value replacement | [source](../examples/cpp14/exchange.cpp) |
| `14/algorithm_improvements` | Four-iterator equal/mismatch and is_permutation | [source](../examples/cpp14/algorithm_improvements.cpp) |
| `14/get_by_type` | Tuple get by unique type | [source](../examples/cpp14/get_by_type.cpp) |
| `14/aggregate_defaults` | Aggregate initialization with default member initializers | [source](../examples/cpp14/aggregate_defaults.cpp) |
| `14/deprecated_attribute` | Standard deprecated attribute and migration guidance | [source](../examples/cpp14/deprecated_attribute.cpp) |

## C++17 — 30 labs

| ID | Topic | Source |
|---|---|---|
| `17/structured_bindings` | Structured bindings for tuples, pairs and aggregates | [source](../examples/cpp17/structured_bindings.cpp) |
| `17/if_constexpr` | if constexpr and compile-time branch selection | [source](../examples/cpp17/if_constexpr.cpp) |
| `17/fold_expressions` | Fold expressions over parameter packs | [source](../examples/cpp17/fold_expressions.cpp) |
| `17/ctad` | Class template argument deduction and deduction guides | [source](../examples/cpp17/ctad.cpp) |
| `17/init_statements` | if and switch initializer statements | [source](../examples/cpp17/init_statements.cpp) |
| `17/copy_elision` | Guaranteed prvalue construction and copy elision | [source](../examples/cpp17/copy_elision.cpp) |
| `17/inline_variables` | Inline variables, static constexpr members and nested namespaces | [source](../examples/cpp17/inline_variables.cpp) |
| `17/constexpr_lambdas` | constexpr lambdas and capturing *this by value | [source](../examples/cpp17/constexpr_lambdas.cpp) |
| `17/attributes` | nodiscard, maybe_unused and fallthrough attributes | [source](../examples/cpp17/attributes.cpp) |
| `17/optional` | std::optional and explicit absence | [source](../examples/cpp17/optional.cpp) |
| `17/variant` | std::variant, visit and get_if | [source](../examples/cpp17/variant.cpp) |
| `17/any` | std::any and checked type erasure | [source](../examples/cpp17/any.cpp) |
| `17/string_view` | std::string_view and borrowed text | [source](../examples/cpp17/string_view.cpp) |
| `17/filesystem` | std::filesystem paths and error handling | [source](../examples/cpp17/filesystem.cpp) |
| `17/charconv` | std::to_chars and std::from_chars | [source](../examples/cpp17/charconv.cpp) |
| `17/byte` | std::byte and explicit bit operations | [source](../examples/cpp17/byte.cpp) |
| `17/invoke_apply` | std::invoke, std::apply and make_from_tuple | [source](../examples/cpp17/invoke_apply.cpp) |
| `17/map_insertions` | try_emplace, insert_or_assign, node handles and merge | [source](../examples/cpp17/map_insertions.cpp) |
| `17/pmr` | Polymorphic memory resources and monotonic allocation | [source](../examples/cpp17/pmr.cpp) |
| `17/scoped_lock` | std::scoped_lock and shared_mutex | [source](../examples/cpp17/scoped_lock.cpp) |
| `17/numeric_algorithms` | reduce, transform_reduce, scans, gcd and lcm | [source](../examples/cpp17/numeric_algorithms.cpp) |
| `17/execution_policies` | Standard execution policies and parallel algorithm interface | [source](../examples/cpp17/execution_policies.cpp) |
| `17/clamp_search` | std::clamp, searchers and sampling | [source](../examples/cpp17/clamp_search.cpp) |
| `17/traits_detection` | void_t, conjunction, disjunction and _v trait helpers | [source](../examples/cpp17/traits_detection.cpp) |
| `17/uncaught_exceptions` | std::uncaught_exceptions and scope outcome observation | [source](../examples/cpp17/uncaught_exceptions.cpp) |
| `17/chrono_rounding` | chrono floor, ceil, round and absolute duration | [source](../examples/cpp17/chrono_rounding.cpp) |
| `17/string_mutable_data` | Writable string data and nonmember size/empty/data | [source](../examples/cpp17/string_mutable_data.cpp) |
| `17/migrate_auto_ptr` | Migration: auto_ptr to unique_ptr (removed in C++17) | [source](../examples/cpp17/migrate_auto_ptr.cpp) |
| `17/migrate_random_shuffle` | Migration: random_shuffle to shuffle (removed in C++17) | [source](../examples/cpp17/migrate_random_shuffle.cpp) |
| `17/migrate_function_adaptors` | Migration: old binders, ptr_fun and unary_function to lambdas | [source](../examples/cpp17/migrate_function_adaptors.cpp) |

## C++20 — 47 labs

| ID | Topic | Source |
|---|---|---|
| `20/concepts` | Concepts, requires expressions and constrained overloads | [source](../examples/cpp20/concepts.cpp) |
| `20/comparison` | Three-way comparison and defaulted equality | [source](../examples/cpp20/comparison.cpp) |
| `20/designated_init` | Designated initialization | [source](../examples/cpp20/designated_init.cpp) |
| `20/constant_evaluation` | consteval, constinit, constexpr allocation | [source](../examples/cpp20/constant_evaluation.cpp) |
| `20/lambdas` | Explicit lambda template parameters and pack capture | [source](../examples/cpp20/lambdas.cpp) |
| `20/range_for_init` | Range-for initializer | [source](../examples/cpp20/range_for_init.cpp) |
| `20/nttp` | Class-type and floating-point non-type template parameters | [source](../examples/cpp20/nttp.cpp) |
| `20/attributes` | likely, unlikely and no_unique_address | [source](../examples/cpp20/attributes.cpp) |
| `20/coroutines` | Stackless coroutine: co_yield, co_return, promise and handle | [source](../examples/cpp20/coroutines.cpp) |
| `20/ranges_views` | Range algorithms, projections and lazy views | [source](../examples/cpp20/ranges_views.cpp) |
| `20/span` | std::span: non-owning contiguous view | [source](../examples/cpp20/span.cpp) |
| `20/format` | std::format and format_to | [source](../examples/cpp20/format.cpp) |
| `20/calendar` | chrono calendar types, weekdays and dates | [source](../examples/cpp20/calendar.cpp) |
| `20/timezone` | chrono time-zone conversion | [source](../examples/cpp20/timezone.cpp) |
| `20/bit_operations` | bit_cast, endian, popcount and rotations | [source](../examples/cpp20/bit_operations.cpp) |
| `20/numeric` | midpoint, lerp and mathematical constants | [source](../examples/cpp20/numeric.cpp) |
| `20/containers` | contains, erase_if, starts_with and ends_with | [source](../examples/cpp20/containers.cpp) |
| `20/source_location` | std::source_location | [source](../examples/cpp20/source_location.cpp) |
| `20/jthread` | std::jthread and cooperative stop_token | [source](../examples/cpp20/jthread.cpp) |
| `20/synchronization` | latch, barrier and counting_semaphore | [source](../examples/cpp20/synchronization.cpp) |
| `20/atomic_wait` | Atomic wait/notify and atomic_ref | [source](../examples/cpp20/atomic_wait.cpp) |
| `20/osyncstream` | std::osyncstream | [source](../examples/cpp20/osyncstream.cpp) |
| `20/smart_pointers` | make_shared arrays and atomic shared_ptr | [source](../examples/cpp20/smart_pointers.cpp) |
| `20/utility` | in_range, cmp_less, identity and bind_front | [source](../examples/cpp20/utility.cpp) |
| `20/constexpr_string` | constexpr std::string and std::vector | [source](../examples/cpp20/constexpr_string.cpp) |
| `20/safe_comparisons` | Before/after: iterator algorithms and signed comparisons | [source](../examples/cpp20/safe_comparisons.cpp) |
| `20/char8` | char8_t and UTF-8 literals | [source](../examples/cpp20/char8.cpp) |
| `20/type_traits` | remove_cvref, type_identity and is_constant_evaluated | [source](../examples/cpp20/type_traits.cpp) |
| `20/concepts_overloads` | Concept refinement, constrained templates and subsumption | [source](../examples/cpp20/concepts_overloads.cpp) |
| `20/requires_expressions` | Simple, type, compound and nested requirements | [source](../examples/cpp20/requires_expressions.cpp) |
| `20/using_enum` | using enum and scoped enumeration convenience | [source](../examples/cpp20/using_enum.cpp) |
| `20/aggregate_parens` | Parenthesized aggregate initialization and defaulted bit-fields | [source](../examples/cpp20/aggregate_parens.cpp) |
| `20/range_iterators` | Iterator concepts, sentinels, borrowed ranges and dangling | [source](../examples/cpp20/range_iterators.cpp) |
| `20/range_factories` | Range factories: iota, single, empty, counted and common | [source](../examples/cpp20/range_factories.cpp) |
| `20/range_transform_split` | Lazy transform, filter, take, drop, reverse and split | [source](../examples/cpp20/range_transform_split.cpp) |
| `20/format_custom` | Custom std::formatter and type-safe formatting | [source](../examples/cpp20/format_custom.cpp) |
| `20/heterogeneous_hash` | Transparent unordered lookup and contains | [source](../examples/cpp20/heterogeneous_hash.cpp) |
| `20/atomic_publication` | Acquire/release publication and atomic_flag operations | [source](../examples/cpp20/atomic_publication.cpp) |
| `20/smart_pointer_overwrite` | make_unique_for_overwrite and make_shared_for_overwrite | [source](../examples/cpp20/smart_pointer_overwrite.cpp) |
| `20/construct_at` | std::construct_at, destroy_at and object lifetime | [source](../examples/cpp20/construct_at.cpp) |
| `20/span_extent` | Static-extent span and byte views | [source](../examples/cpp20/span_extent.cpp) |
| `20/constexpr_algorithms` | constexpr standard algorithms and std::to_array | [source](../examples/cpp20/constexpr_algorithms.cpp) |
| `20/ssize` | std::ssize and nonmember container access | [source](../examples/cpp20/ssize.cpp) |
| `20/va_opt` | Variadic macros and __VA_OPT__ | [source](../examples/cpp20/va_opt.cpp) |
| `20/migrate_result_of` | Migration: result_of to invoke_result (removed in C++20) | [source](../examples/cpp20/migrate_result_of.cpp) |
| `20/migrate_relational` | Migration: repetitive relational overloads to spaceship | [source](../examples/cpp20/migrate_relational.cpp) |
| `20/migrate_volatile` | Migration: volatile arithmetic to atomics for shared counters | [source](../examples/cpp20/migrate_volatile.cpp) |

## C++23 — 42 labs

| ID | Topic | Source |
|---|---|---|
| `23/if_consteval` | if consteval: distinguish constant evaluation | [source](../examples/cpp23/if_consteval.cpp) |
| `23/explicit_object` | Explicit object parameter (deducing this) | [source](../examples/cpp23/explicit_object.cpp) |
| `23/multidimensional_subscript` | Multidimensional subscript operator | [source](../examples/cpp23/multidimensional_subscript.cpp) |
| `23/language_cleanup` | Relaxed constexpr bodies and static constexpr locals | [source](../examples/cpp23/language_cleanup.cpp) |
| `23/size_literals` | Size type literal suffixes z and uz | [source](../examples/cpp23/size_literals.cpp) |
| `23/expected` | std::expected: value or typed error | [source](../examples/cpp23/expected.cpp) |
| `23/monadic_optional` | Optional monadic operations: and_then, transform, or_else | [source](../examples/cpp23/monadic_optional.cpp) |
| `23/expected_monadic` | Expected monadic operations and error transformation | [source](../examples/cpp23/expected_monadic.cpp) |
| `23/print` | std::print and std::println | [source](../examples/cpp23/print.cpp) |
| `23/ranges_to` | std::ranges::to: materializing a range | [source](../examples/cpp23/ranges_to.cpp) |
| `23/zip` | zip and zip_transform views | [source](../examples/cpp23/zip.cpp) |
| `23/window_views` | Adjacent, slide, chunk and stride views | [source](../examples/cpp23/window_views.cpp) |
| `23/range_adaptors` | Repeat, enumerate, chunk_by and join_with | [source](../examples/cpp23/range_adaptors.cpp) |
| `23/range_algorithms` | ranges::contains, starts_with, ends_with and find_last | [source](../examples/cpp23/range_algorithms.cpp) |
| `23/fold` | Range folds: fold_left and fold_left_first | [source](../examples/cpp23/fold.cpp) |
| `23/mdspan` | std::mdspan: multidimensional non-owning mapping | [source](../examples/cpp23/mdspan.cpp) |
| `23/flat_containers` | flat_map and flat_set | [source](../examples/cpp23/flat_containers.cpp) |
| `23/move_only_function` | std::move_only_function | [source](../examples/cpp23/move_only_function.cpp) |
| `23/generator` | std::generator: standard coroutine range | [source](../examples/cpp23/generator.cpp) |
| `23/stacktrace` | std::stacktrace: capture call frames | [source](../examples/cpp23/stacktrace.cpp) |
| `23/string_utilities` | String contains and resize_and_overwrite | [source](../examples/cpp23/string_utilities.cpp) |
| `23/enum_bytes` | to_underlying, byteswap, unreachable (discussion) | [source](../examples/cpp23/enum_bytes.cpp) |
| `23/spanstream` | std::spanstream: streams over fixed buffers | [source](../examples/cpp23/spanstream.cpp) |
| `23/container_ranges` | Range-aware container construction and insertion | [source](../examples/cpp23/container_ranges.cpp) |
| `23/bind_back` | std::bind_back | [source](../examples/cpp23/bind_back.cpp) |
| `23/forward_like` | std::forward_like | [source](../examples/cpp23/forward_like.cpp) |
| `23/range_lifetime` | Range-for temporary lifetime extension | [source](../examples/cpp23/range_lifetime.cpp) |
| `23/out_ptr` | std::out_ptr: adapt smart pointers to C output APIs | [source](../examples/cpp23/out_ptr.cpp) |
| `23/static_call_operator` | Static operator() and stateless function objects | [source](../examples/cpp23/static_call_operator.cpp) |
| `23/constexpr_math` | C++23 constexpr cmath and cstdlib subset | [source](../examples/cpp23/constexpr_math.cpp) |
| `23/decay_copy` | Language-level decay copy with auto(x) and auto{x} | [source](../examples/cpp23/decay_copy.cpp) |
| `23/using_init` | Alias declarations in init-statements and labels at end of blocks | [source](../examples/cpp23/using_init.cpp) |
| `23/invoke_r` | std::invoke_r and explicit return conversion | [source](../examples/cpp23/invoke_r.cpp) |
| `23/string_view_ranges` | String_view range construction | [source](../examples/cpp23/string_view_ranges.cpp) |
| `23/range_formatting` | Formatting ranges, pairs and tuples | [source](../examples/cpp23/range_formatting.cpp) |
| `23/bitset_constexpr` | constexpr bitset operations | [source](../examples/cpp23/bitset_constexpr.cpp) |
| `23/allocate_at_least` | Allocator allocate_at_least and allocation feedback | [source](../examples/cpp23/allocate_at_least.cpp) |
| `23/start_lifetime` | Explicit start_lifetime_as for implicit-lifetime objects | [source](../examples/cpp23/start_lifetime.cpp) |
| `23/heterogeneous_erase` | Heterogeneous associative erase | [source](../examples/cpp23/heterogeneous_erase.cpp) |
| `23/string_overwrite` | String resize_and_overwrite for direct buffer generation | [source](../examples/cpp23/string_overwrite.cpp) |
| `23/constexpr_unique_ptr` | constexpr unique_ptr and compile-time ownership | [source](../examples/cpp23/constexpr_unique_ptr.cpp) |
| `23/spanstream_write` | Output spanstream over caller-owned storage | [source](../examples/cpp23/spanstream_write.cpp) |

## C++26 — 32 labs

| ID | Topic | Source |
|---|---|---|
| `26/static_assert_messages` | Computed static_assert diagnostic messages | [source](../examples/cpp26/static_assert_messages.cpp) |
| `26/pack_indexing` | Pack indexing: Ts...[I] and values...[I] | [source](../examples/cpp26/pack_indexing.cpp) |
| `26/constexpr_void` | Constant-evaluated cast from void pointer | [source](../examples/cpp26/constexpr_void.cpp) |
| `26/saturation` | Saturating integer arithmetic | [source](../examples/cpp26/saturation.cpp) |
| `26/inplace_vector` | std::inplace_vector: bounded vector with embedded storage | [source](../examples/cpp26/inplace_vector.cpp) |
| `26/function_ref` | std::function_ref: borrowed type-erased callable | [source](../examples/cpp26/function_ref.cpp) |
| `26/optional_range` | std::optional as a zero-or-one element range | [source](../examples/cpp26/optional_range.cpp) |
| `26/concat_view` | std::views::concat | [source](../examples/cpp26/concat_view.cpp) |
| `26/algorithm_braces` | List initialization for algorithm value arguments | [source](../examples/cpp26/algorithm_braces.cpp) |
| `26/charconv_result` | Boolean success test for charconv result | [source](../examples/cpp26/charconv_result.cpp) |
| `26/constexpr_stable_sort` | Compile-time stable sorting | [source](../examples/cpp26/constexpr_stable_sort.cpp) |
| `26/constexpr_cmath` | Extended constexpr mathematical functions | [source](../examples/cpp26/constexpr_cmath.cpp) |
| `26/submdspan` | std::submdspan: slicing a multidimensional view | [source](../examples/cpp26/submdspan.cpp) |
| `26/virtual_base_trait` | std::is_virtual_base_of | [source](../examples/cpp26/virtual_base_trait.cpp) |
| `26/reflection` | Static reflection: compile-time type metadata | [source](../examples/cpp26/reflection.cpp) |
| `26/contracts` | Contract assertions, preconditions and postconditions | [source](../examples/cpp26/contracts.cpp) |
| `26/hive` | std::hive: stable element addresses in block storage | [source](../examples/cpp26/hive.cpp) |
| `26/copyable_function` | std::copyable_function and qualified signatures | [source](../examples/cpp26/copyable_function.cpp) |
| `26/constexpr_containers` | Compile-time node-based containers | [source](../examples/cpp26/constexpr_containers.cpp) |
| `26/constexpr_exceptions` | Throwing and catching exceptions within constant evaluation | [source](../examples/cpp26/constexpr_exceptions.cpp) |
| `26/text_encoding` | std::text_encoding and encoding identification | [source](../examples/cpp26/text_encoding.cpp) |
| `26/string_subview` | String and string_view subview without allocation | [source](../examples/cpp26/string_subview.cpp) |
| `26/span_at` | Checked span access with at() | [source](../examples/cpp26/span_at.cpp) |
| `26/owner_hash` | Ownership-based hashing and equality of smart pointers | [source](../examples/cpp26/owner_hash.cpp) |
| `26/execution_senders` | Sender/receiver execution: just, then and sync_wait | [source](../examples/cpp26/execution_senders.cpp) |
| `26/hazard_pointer` | Hazard pointer protection of a published object | [source](../examples/cpp26/hazard_pointer.cpp) |
| `26/rcu` | Read-copy-update protection and deferred reclamation | [source](../examples/cpp26/rcu.cpp) |
| `26/linalg` | Linear algebra: vector dot product over mdspan | [source](../examples/cpp26/linalg.cpp) |
| `26/debugging` | Debugger detection and conditional breakpoint facilities | [source](../examples/cpp26/debugging.cpp) |
| `26/structured_binding_packs` | Structured binding packs for generic decomposition | [source](../examples/cpp26/structured_binding_packs.cpp) |
| `26/placeholders` | Name-independent placeholder declarations | [source](../examples/cpp26/placeholders.cpp) |
| `26/simd` | Portable data-parallel arithmetic with std::simd::vec | [source](../examples/cpp26/simd.cpp) |

## C++29 — 5 labs

| ID | Topic | Source |
|---|---|---|
| `29/expected_has_error` | Draft C++29: expected::has_error and explicit error checks | [source](../examples/cpp29/expected_has_error.cpp) |
| `29/shift_functions` | Draft C++29: std::shl and std::shr | [source](../examples/cpp29/shift_functions.cpp) |
| `29/octal_literals` | Draft C++29: explicit 0o octal literal prefix | [source](../examples/cpp29/octal_literals.cpp) |
| `29/base_designators` | Draft C++29: designated initialization of inherited members | [source](../examples/cpp29/base_designators.cpp) |
| `29/view_at` | Draft C++29: checked view_interface::at | [source](../examples/cpp29/view_at.cpp) |


## Topic-based reference labs

Run a topic ID (e.g. `oop`) or a full ID. `--find virtual` searches ID and title.

### algorithms — 23 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `algorithms/binary_search` | C++11 | lower_bound, upper_bound, equal_range and binary_search | [source](../examples/reference/algorithms/binary_search.cpp) |
| `algorithms/copy_move` | C++11 | copy, copy_if, copy_n and move | [source](../examples/reference/algorithms/copy_move.cpp) |
| `algorithms/equal_mismatch` | C++11 | equal, mismatch and lexicographical_compare | [source](../examples/reference/algorithms/equal_mismatch.cpp) |
| `algorithms/erase_if` | C++20 | Erase-remove versus std::erase_if | [source](../examples/reference/algorithms/erase_if.cpp) |
| `algorithms/erase_remove` | C++11 | Remove/erase, remove_if and erase_if migration | [source](../examples/reference/algorithms/erase_remove.cpp) |
| `algorithms/fill_generate` | C++11 | fill, fill_n, generate, generate_n and iota | [source](../examples/reference/algorithms/fill_generate.cpp) |
| `algorithms/find_count` | C++11 | find, find_if, count and count_if | [source](../examples/reference/algorithms/find_count.cpp) |
| `algorithms/heap` | C++11 | make_heap, push_heap, pop_heap and sort_heap | [source](../examples/reference/algorithms/heap.cpp) |
| `algorithms/merge_sets` | C++11 | merge, includes and set algorithms | [source](../examples/reference/algorithms/merge_sets.cpp) |
| `algorithms/minmax` | C++11 | min, max, minmax and element variants | [source](../examples/reference/algorithms/minmax.cpp) |
| `algorithms/numeric` | C++11 | accumulate, inner_product, partial_sum and adjacent_difference | [source](../examples/reference/algorithms/numeric.cpp) |
| `algorithms/partial_sort` | C++11 | partial_sort, partial_sort_copy and nth_element | [source](../examples/reference/algorithms/partial_sort.cpp) |
| `algorithms/partition` | C++11 | partition, stable_partition and partition_point | [source](../examples/reference/algorithms/partition.cpp) |
| `algorithms/permutations` | C++11 | next_permutation and prev_permutation | [source](../examples/reference/algorithms/permutations.cpp) |
| `algorithms/predicates` | C++11 | all_of, any_of and none_of | [source](../examples/reference/algorithms/predicates.cpp) |
| `algorithms/ranges_projection` | C++20 | Classic comparator versus ranges projection | [source](../examples/reference/algorithms/ranges_projection.cpp) |
| `algorithms/reduce_scan` | C++17 | reduce, transform_reduce, inclusive/exclusive scan | [source](../examples/reference/algorithms/reduce_scan.cpp) |
| `algorithms/reorder` | C++11 | reverse, rotate and rotate_copy | [source](../examples/reference/algorithms/reorder.cpp) |
| `algorithms/replace` | C++11 | replace, replace_if, replace_copy and replace_copy_if | [source](../examples/reference/algorithms/replace.cpp) |
| `algorithms/search_subsequence` | C++11 | search, find_end, adjacent_find and search_n | [source](../examples/reference/algorithms/search_subsequence.cpp) |
| `algorithms/sort` | C++11 | sort, stable_sort and is_sorted | [source](../examples/reference/algorithms/sort.cpp) |
| `algorithms/transform` | C++11 | Unary and binary transform | [source](../examples/reference/algorithms/transform.cpp) |
| `algorithms/unique` | C++11 | unique and unique_copy | [source](../examples/reference/algorithms/unique.cpp) |

### concurrency — 5 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `concurrency/atomic_cas` | C++11 | Compare-exchange and retry loop | [source](../examples/reference/concurrency/atomic_cas.cpp) |
| `concurrency/deadlock_avoidance` | C++17 | Multiple mutex acquisition: std::lock vs scoped_lock | [source](../examples/reference/concurrency/deadlock_avoidance.cpp) |
| `concurrency/mutex_raii` | C++11 | lock_guard versus unique_lock | [source](../examples/reference/concurrency/mutex_raii.cpp) |
| `concurrency/promise_future` | C++11 | Promise, future and exception propagation | [source](../examples/reference/concurrency/promise_future.cpp) |
| `concurrency/thread_join` | C++11 | Thread join and safe ownership | [source](../examples/reference/concurrency/thread_join.cpp) |

### coroutines — 2 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `coroutines/coroutine_awaiter` | C++20 | Custom awaiter and await_ready/await_suspend/await_resume | [source](../examples/reference/coroutines/coroutine_awaiter.cpp) |
| `coroutines/coroutine_resume` | C++20 | Coroutine frame, suspension and resumption | [source](../examples/reference/coroutines/coroutine_resume.cpp) |

### errors — 2 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `errors/error_models` | C++17 | Error codes, exceptions and optional | [source](../examples/reference/errors/error_models.cpp) |
| `errors/expected_evolution` | C++23 | Out parameter versus expected<T,E> | [source](../examples/reference/errors/expected_evolution.cpp) |

### iterators — 5 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `iterators/custom_iterator` | C++11 | Custom forward iterator over a linked chain | [source](../examples/reference/iterators/custom_iterator.cpp) |
| `iterators/iterator_categories` | C++11 | Iterator categories and algorithm requirements | [source](../examples/reference/iterators/iterator_categories.cpp) |
| `iterators/output_iterators` | C++11 | Insertion and stream output iterators | [source](../examples/reference/iterators/output_iterators.cpp) |
| `iterators/reverse_iterator` | C++11 | Reverse iterators and base() | [source](../examples/reference/iterators/reverse_iterator.cpp) |
| `iterators/sentinels` | C++20 | C++20 iterator/sentinel pairs | [source](../examples/reference/iterators/sentinels.cpp) |

### language — 28 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `language/adapters_c_api` | C++11 | C callback versus lambda | [source](../examples/reference/language/adapters_c_api.cpp) |
| `language/array_decay` | C++11 | Raw arrays, decay and array references | [source](../examples/reference/language/array_decay.cpp) |
| `language/binding_arrays_members` | C++17 | Array and public-member structured bindings | [source](../examples/reference/language/binding_arrays_members.cpp) |
| `language/binding_evolution` | C++17 | Pair access: first/second, tie and structured bindings | [source](../examples/reference/language/binding_evolution.cpp) |
| `language/binding_lambda` | C++20 | Capturing a structured binding | [source](../examples/reference/language/binding_lambda.cpp) |
| `language/binding_map` | C++17 | Structured bindings with associative containers | [source](../examples/reference/language/binding_map.cpp) |
| `language/binding_tuple_protocol` | C++17 | Custom tuple-like structured binding via get | [source](../examples/reference/language/binding_tuple_protocol.cpp) |
| `language/decltype_parentheses` | C++11 | decltype and parentheses | [source](../examples/reference/language/decltype_parentheses.cpp) |
| `language/exception_guarantee` | C++11 | Strong exception guarantee via commit | [source](../examples/reference/language/exception_guarantee.cpp) |
| `language/exception_matching` | C++11 | Exception matching, rethrow and RAII | [source](../examples/reference/language/exception_matching.cpp) |
| `language/for_each_evolution` | C++11 | Index loop, range-for and std::for_each | [source](../examples/reference/language/for_each_evolution.cpp) |
| `language/function_overloads` | C++11 | Overload resolution and default arguments | [source](../examples/reference/language/function_overloads.cpp) |
| `language/function_pointer` | C++11 | Function pointers and member pointers | [source](../examples/reference/language/function_pointer.cpp) |
| `language/integer_promotions` | C++11 | Integer promotions and usual arithmetic conversions | [source](../examples/reference/language/integer_promotions.cpp) |
| `language/lambda_closure` | C++11 | Lambda versus handwritten function object | [source](../examples/reference/language/lambda_closure.cpp) |
| `language/lambda_escape` | C++11 | Returning a safe lambda | [source](../examples/reference/language/lambda_escape.cpp) |
| `language/lambda_iife` | C++11 | Immediately invoked lambda for initialization | [source](../examples/reference/language/lambda_iife.cpp) |
| `language/lambda_mutable` | C++11 | Value, reference and mutable captures | [source](../examples/reference/language/lambda_mutable.cpp) |
| `language/lambda_recursive_new` | C++23 | Recursive lambda with explicit object parameter | [source](../examples/reference/language/lambda_recursive_new.cpp) |
| `language/lambda_recursive_old` | C++14 | Recursive lambdas with self parameter | [source](../examples/reference/language/lambda_recursive_old.cpp) |
| `language/lambda_static` | C++23 | Static captureless lambda | [source](../examples/reference/language/lambda_static.cpp) |
| `language/lifetime_extension` | C++11 | Temporary lifetime extension | [source](../examples/reference/language/lifetime_extension.cpp) |
| `language/placement_new` | C++11 | Explicit lifetime: placement new and destruction | [source](../examples/reference/language/placement_new.cpp) |
| `language/scope_shadowing` | C++11 | Scope, shadowing and qualified names | [source](../examples/reference/language/scope_shadowing.cpp) |
| `language/short_circuit` | C++11 | Logical short circuit and conditional operator | [source](../examples/reference/language/short_circuit.cpp) |
| `language/storage_duration` | C++11 | Automatic, static and dynamic storage duration | [source](../examples/reference/language/storage_duration.cpp) |
| `language/switch_fallthrough` | C++17 | Switch and explicit fallthrough | [source](../examples/reference/language/switch_fallthrough.cpp) |
| `language/value_categories` | C++11 | Lvalues, xvalues and prvalues | [source](../examples/reference/language/value_categories.cpp) |

### library — 11 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `library/container_adaptors` | C++11 | Stack, queue and priority_queue | [source](../examples/reference/library/container_adaptors.cpp) |
| `library/deque` | C++11 | Deque front/back operations | [source](../examples/reference/library/deque.cpp) |
| `library/list_splice` | C++11 | List splice and stable element identity | [source](../examples/reference/library/list_splice.cpp) |
| `library/map_access` | C++11 | Map operator[], find, at and emplace | [source](../examples/reference/library/map_access.cpp) |
| `library/map_node_handles` | C++17 | Map extraction and node transfer | [source](../examples/reference/library/map_node_handles.cpp) |
| `library/range_laziness` | C++20 | Lazy range pipeline versus materialized vector | [source](../examples/reference/library/range_laziness.cpp) |
| `library/string_operations` | C++11 | String search, substring and mutation | [source](../examples/reference/library/string_operations.cpp) |
| `library/string_view_lifetime` | C++17 | String view versus owning string | [source](../examples/reference/library/string_view_lifetime.cpp) |
| `library/unordered_custom` | C++11 | Unordered container custom hash and equality | [source](../examples/reference/library/unordered_custom.cpp) |
| `library/vector_capacity` | C++11 | Vector size, capacity, reserve and resize | [source](../examples/reference/library/vector_capacity.cpp) |
| `library/vector_invalidation` | C++11 | Iterator invalidation after vector insertion | [source](../examples/reference/library/vector_invalidation.cpp) |

### oop — 47 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `oop/abstract_interface` | C++11 | Abstract interfaces and pure virtual methods | [source](../examples/reference/oop/abstract_interface.cpp) |
| `oop/access_inheritance` | C++11 | Public, protected and private inheritance | [source](../examples/reference/oop/access_inheritance.cpp) |
| `oop/class_struct` | C++11 | class versus struct | [source](../examples/reference/oop/class_struct.cpp) |
| `oop/comparison_evolution` | C++20 | Relational boilerplate versus defaulted spaceship | [source](../examples/reference/oop/comparison_evolution.cpp) |
| `oop/composition` | C++11 | Composition and dependency injection | [source](../examples/reference/oop/composition.cpp) |
| `oop/concept_polymorphism` | C++20 | Constrained generic polymorphism | [source](../examples/reference/oop/concept_polymorphism.cpp) |
| `oop/const_members` | C++11 | Const member overloads | [source](../examples/reference/oop/const_members.cpp) |
| `oop/constructor_dispatch` | C++11 | Virtual calls during construction and destruction | [source](../examples/reference/oop/constructor_dispatch.cpp) |
| `oop/covariant_return` | C++11 | Covariant virtual return types | [source](../examples/reference/oop/covariant_return.cpp) |
| `oop/crtp` | C++11 | CRTP and static polymorphism | [source](../examples/reference/oop/crtp.cpp) |
| `oop/delegating_constructor` | C++11 | Delegating and inherited constructors | [source](../examples/reference/oop/delegating_constructor.cpp) |
| `oop/encapsulation` | C++11 | Class invariants and access control | [source](../examples/reference/oop/encapsulation.cpp) |
| `oop/explicit_conversion` | C++11 | Converting constructors and explicit conversion operators | [source](../examples/reference/oop/explicit_conversion.cpp) |
| `oop/explicit_object_design` | C++23 | Explicit object parameter removes duplicated accessor overloads | [source](../examples/reference/oop/explicit_object_design.cpp) |
| `oop/friendship` | C++11 | Friend functions and access | [source](../examples/reference/oop/friendship.cpp) |
| `oop/initialization_order` | C++11 | Member initialization order | [source](../examples/reference/oop/initialization_order.cpp) |
| `oop/multiple_inheritance` | C++11 | Multiple inheritance and interface composition | [source](../examples/reference/oop/multiple_inheritance.cpp) |
| `oop/nvi` | C++11 | Nonvirtual interface pattern | [source](../examples/reference/oop/nvi.cpp) |
| `oop/object_slicing` | C++11 | Object slicing and reference semantics | [source](../examples/reference/oop/object_slicing.cpp) |
| `oop/operator_arithmetic` | C++11 | Arithmetic and compound assignment operators | [source](../examples/reference/oop/operator_arithmetic.cpp) |
| `oop/operator_increment` | C++11 | Prefix and postfix increment | [source](../examples/reference/oop/operator_increment.cpp) |
| `oop/operator_stream` | C++11 | Stream insertion via hidden friend | [source](../examples/reference/oop/operator_stream.cpp) |
| `oop/operator_subscript` | C++11 | Subscript const and mutable overloads | [source](../examples/reference/oop/operator_subscript.cpp) |
| `oop/overload_hiding` | C++11 | Name hiding versus overriding | [source](../examples/reference/oop/overload_hiding.cpp) |
| `oop/pimpl` | C++11 | Pimpl and incomplete types | [source](../examples/reference/oop/pimpl.cpp) |
| `oop/public_inheritance` | C++11 | Public inheritance and substitutability | [source](../examples/reference/oop/public_inheritance.cpp) |
| `oop/ref_qualified_members` | C++11 | Ref-qualified member functions | [source](../examples/reference/oop/ref_qualified_members.cpp) |
| `oop/rtti` | C++11 | RTTI, dynamic_cast and typeid | [source](../examples/reference/oop/rtti.cpp) |
| `oop/rule_of_five` | C++11 | Rule of five: explicit resource ownership | [source](../examples/reference/oop/rule_of_five.cpp) |
| `oop/rule_of_zero_design` | C++11 | Rule of zero and value semantics | [source](../examples/reference/oop/rule_of_zero_design.cpp) |
| `oop/special_members` | C++11 | Defaulted and deleted special members | [source](../examples/reference/oop/special_members.cpp) |
| `oop/static_members` | C++11 | Static data and member functions | [source](../examples/reference/oop/static_members.cpp) |
| `oop/strategy` | C++11 | Runtime strategy: virtual interface versus callable | [source](../examples/reference/oop/strategy.cpp) |
| `oop/type_erasure` | C++11 | Callable type erasure with std::function | [source](../examples/reference/oop/type_erasure.cpp) |
| `oop/variant_polymorphism` | C++17 | Closed-set polymorphism with variant and visit | [source](../examples/reference/oop/variant_polymorphism.cpp) |
| `oop/virtual_clone` | C++11 | Virtual clone and polymorphic copying | [source](../examples/reference/oop/virtual_clone.cpp) |
| `oop/virtual_destructor` | C++11 | Polymorphic destruction | [source](../examples/reference/oop/virtual_destructor.cpp) |
| `oop/virtual_dispatch` | C++11 | Static versus dynamic dispatch | [source](../examples/reference/oop/virtual_dispatch.cpp) |
| `oop/virtual_inheritance` | C++11 | Diamond inheritance and virtual bases | [source](../examples/reference/oop/virtual_inheritance.cpp) |
| `oop/virtual_default_arguments` | C++11 | Virtual dispatch and statically bound default arguments | [source](../examples/reference/oop/virtual_default_arguments.cpp) |
| `oop/pure_virtual_destructor` | C++11 | Pure virtual destructor with required definition | [source](../examples/reference/oop/pure_virtual_destructor.cpp) |
| `oop/polymorphic_collection` | C++11 | Legacy raw observer collection versus owning polymorphic container | [source](../examples/reference/oop/polymorphic_collection.cpp) |
| `oop/visitor_overload` | C++17 | Overloaded variant visitor with C++17 deduction guide | [source](../examples/reference/oop/visitor_overload.cpp) |
| `oop/constexpr_virtual` | C++20 | C++20 constexpr virtual dispatch | [source](../examples/reference/oop/constexpr_virtual.cpp) |
| `oop/conditional_explicit` | C++20 | C++20 conditional explicit constructors | [source](../examples/reference/oop/conditional_explicit.cpp) |
| `oop/indirect_value` | C++26 | C++26 std::indirect: value-like dynamic storage | [source](../examples/reference/oop/indirect_value.cpp) |
| `oop/polymorphic_value` | C++26 | C++26 std::polymorphic: open-set value semantics | [source](../examples/reference/oop/polymorphic_value.cpp) |


### ownership — 6 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `ownership/allocator_traits` | C++11 | Allocator traits and partial construction | [source](../examples/reference/ownership/allocator_traits.cpp) |
| `ownership/enable_shared_from_this` | C++11 | Safe shared ownership from this | [source](../examples/reference/ownership/enable_shared_from_this.cpp) |
| `ownership/move_if_noexcept` | C++11 | move_if_noexcept and exception-safe relocation | [source](../examples/reference/ownership/move_if_noexcept.cpp) |
| `ownership/scope_guard` | C++11 | RAII scope cleanup | [source](../examples/reference/ownership/scope_guard.cpp) |
| `ownership/shared_aliasing` | C++11 | Aliasing shared_ptr and control block | [source](../examples/reference/ownership/shared_aliasing.cpp) |
| `ownership/weak_cycles` | C++11 | Weak pointers break shared ownership cycles | [source](../examples/reference/ownership/weak_cycles.cpp) |

### templates — 14 labs

| ID | Minimum mode | Topic | Source |
|---|---|---|---|
| `templates/adl` | C++11 | Argument-dependent lookup and hidden friends | [source](../examples/reference/templates/adl.cpp) |
| `templates/class_specialization` | C++11 | Primary and explicit class specialization | [source](../examples/reference/templates/class_specialization.cpp) |
| `templates/constexpr_evolution` | C++14 | Template recursion versus constexpr loop | [source](../examples/reference/templates/constexpr_evolution.cpp) |
| `templates/constrained_overloads` | C++20 | Concept subsumption and overload ranking | [source](../examples/reference/templates/constrained_overloads.cpp) |
| `templates/ctad_guides` | C++17 | Class template deduction guides | [source](../examples/reference/templates/ctad_guides.cpp) |
| `templates/dependent_names` | C++11 | Dependent typename and template disambiguation | [source](../examples/reference/templates/dependent_names.cpp) |
| `templates/forwarding` | C++11 | Forwarding references and overload preservation | [source](../examples/reference/templates/forwarding.cpp) |
| `templates/function_deduction` | C++11 | Function template deduction and explicit arguments | [source](../examples/reference/templates/function_deduction.cpp) |
| `templates/nontype_parameters` | C++11 | Non-type template parameters and static extent | [source](../examples/reference/templates/nontype_parameters.cpp) |
| `templates/partial_specialization` | C++11 | Partial specialization and matching | [source](../examples/reference/templates/partial_specialization.cpp) |
| `templates/sfinae_evolution` | C++20 | SFINAE versus concepts | [source](../examples/reference/templates/sfinae_evolution.cpp) |
| `templates/tag_dispatch` | C++11 | Tag dispatch with type traits | [source](../examples/reference/templates/tag_dispatch.cpp) |
| `templates/template_template` | C++11 | Template template parameters | [source](../examples/reference/templates/template_template.cpp) |
| `templates/variadic_evolution` | C++17 | Recursive variadics versus fold expressions | [source](../examples/reference/templates/variadic_evolution.cpp) |
