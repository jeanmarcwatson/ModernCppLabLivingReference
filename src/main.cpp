#include "lab.hpp"
#include <exception>
#include <cctype>
#include <string>

void cpp11_fundamental_types();
void cpp11_control_flow();
void cpp11_references_pointers();
void cpp11_auto_decltype();
void cpp11_list_initialization();
void cpp11_scoped_enums();
void cpp11_class_basics();
void cpp11_inheritance();
void cpp11_constructors();
void cpp11_move_semantics();
void cpp11_rule_of_zero();
void cpp11_perfect_forwarding();
void cpp11_noexcept();
void cpp11_lambdas();
void cpp11_variadic_templates();
void cpp11_templates_aliases();
void cpp11_sfinae();
void cpp11_constexpr_basics();
void cpp11_strings_literals();
void cpp11_array_forward_list();
void cpp11_sequence_containers();
void cpp11_ordered_unordered();
void cpp11_unique_shared_weak();
void cpp11_custom_deleters();
void cpp11_tuple_pair();
void cpp11_function_bind();
void cpp11_algorithms();
void cpp11_iterator_adaptors();
void cpp11_chrono_ratio();
void cpp11_random();
void cpp11_regex();
void cpp11_threads_mutex();
void cpp11_condition_variable();
void cpp11_atomics();
void cpp11_futures();
void cpp11_thread_local();
void cpp11_exception_ptr();
void cpp11_type_traits();
void cpp11_string_streams();
void cpp11_numerics();
void cpp11_bitset_hash();
void cpp11_alignment();
void cpp11_attributes();
void cpp11_preprocessor();
void cpp11_casts();
void cpp11_allocator();
void cpp11_union_aggregate();
void cpp14_generic_lambdas();
void cpp14_init_capture();
void cpp14_return_deduction();
void cpp14_constexpr_loops();
void cpp14_variable_templates();
void cpp14_make_unique();
void cpp14_integer_sequence();
void cpp14_literals();
void cpp14_heterogeneous_lookup();
void cpp14_shared_mutex();
void cpp14_exchange();
void cpp14_algorithm_improvements();
void cpp14_get_by_type();
void cpp14_aggregate_defaults();
void cpp14_deprecated_attribute();
void cpp17_structured_bindings();
void cpp17_if_constexpr();
void cpp17_fold_expressions();
void cpp17_ctad();
void cpp17_init_statements();
void cpp17_copy_elision();
void cpp17_inline_variables();
void cpp17_constexpr_lambdas();
void cpp17_attributes();
void cpp17_optional();
void cpp17_variant();
void cpp17_any();
void cpp17_string_view();
void cpp17_filesystem();
void cpp17_charconv();
void cpp17_byte();
void cpp17_invoke_apply();
void cpp17_map_insertions();
void cpp17_pmr();
void cpp17_scoped_lock();
void cpp17_numeric_algorithms();
void cpp17_execution_policies();
void cpp17_clamp_search();
void cpp17_traits_detection();
void cpp17_uncaught_exceptions();
void cpp17_chrono_rounding();
void cpp17_string_mutable_data();
void cpp17_migrate_auto_ptr();
void cpp17_migrate_random_shuffle();
void cpp17_migrate_function_adaptors();
void cpp20_concepts();
void cpp20_comparison();
void cpp20_designated_init();
void cpp20_constant_evaluation();
void cpp20_lambdas();
void cpp20_range_for_init();
void cpp20_nttp();
void cpp20_attributes();
void cpp20_coroutines();
void cpp20_ranges_views();
void cpp20_span();
void cpp20_format();
void cpp20_calendar();
void cpp20_timezone();
void cpp20_bit_operations();
void cpp20_numeric();
void cpp20_containers();
void cpp20_source_location();
void cpp20_jthread();
void cpp20_synchronization();
void cpp20_atomic_wait();
void cpp20_osyncstream();
void cpp20_smart_pointers();
void cpp20_utility();
void cpp20_constexpr_string();
void cpp20_safe_comparisons();
void cpp20_char8();
void cpp20_type_traits();
void cpp20_concepts_overloads();
void cpp20_requires_expressions();
void cpp20_using_enum();
void cpp20_aggregate_parens();
void cpp20_range_iterators();
void cpp20_range_factories();
void cpp20_range_transform_split();
void cpp20_format_custom();
void cpp20_heterogeneous_hash();
void cpp20_atomic_publication();
void cpp20_smart_pointer_overwrite();
void cpp20_construct_at();
void cpp20_span_extent();
void cpp20_constexpr_algorithms();
void cpp20_ssize();
void cpp20_va_opt();
void cpp20_migrate_result_of();
void cpp20_migrate_relational();
void cpp20_migrate_volatile();
void cpp23_if_consteval();
void cpp23_explicit_object();
void cpp23_multidimensional_subscript();
void cpp23_language_cleanup();
void cpp23_size_literals();
void cpp23_expected();
void cpp23_monadic_optional();
void cpp23_expected_monadic();
void cpp23_print();
void cpp23_ranges_to();
void cpp23_zip();
void cpp23_window_views();
void cpp23_range_adaptors();
void cpp23_range_algorithms();
void cpp23_fold();
void cpp23_mdspan();
void cpp23_flat_containers();
void cpp23_move_only_function();
void cpp23_generator();
void cpp23_stacktrace();
void cpp23_string_utilities();
void cpp23_enum_bytes();
void cpp23_spanstream();
void cpp23_container_ranges();
void cpp23_bind_back();
void cpp23_forward_like();
void cpp23_range_lifetime();
void cpp23_out_ptr();
void cpp23_static_call_operator();
void cpp23_constexpr_math();
void cpp23_decay_copy();
void cpp23_using_init();
void cpp23_invoke_r();
void cpp23_string_view_ranges();
void cpp23_range_formatting();
void cpp23_bitset_constexpr();
void cpp23_allocate_at_least();
void cpp23_start_lifetime();
void cpp23_heterogeneous_erase();
void cpp23_string_overwrite();
void cpp23_constexpr_unique_ptr();
void cpp23_spanstream_write();
void cpp26_static_assert_messages();
void cpp26_pack_indexing();
void cpp26_constexpr_void();
void cpp26_saturation();
void cpp26_inplace_vector();
void cpp26_function_ref();
void cpp26_optional_range();
void cpp26_concat_view();
void cpp26_algorithm_braces();
void cpp26_charconv_result();
void cpp26_constexpr_stable_sort();
void cpp26_constexpr_cmath();
void cpp26_submdspan();
void cpp26_virtual_base_trait();
void cpp26_reflection();
void cpp26_contracts();
void cpp26_hive();
void cpp26_copyable_function();
void cpp26_constexpr_containers();
void cpp26_constexpr_exceptions();
void cpp26_text_encoding();
void cpp26_string_subview();
void cpp26_span_at();
void cpp26_owner_hash();
void cpp26_execution_senders();
void cpp26_hazard_pointer();
void cpp26_rcu();
void cpp26_linalg();
void cpp26_debugging();
void cpp26_structured_binding_packs();
void cpp26_placeholders();
void cpp26_simd();
void cpp29_expected_has_error();
void cpp29_shift_functions();
void cpp29_octal_literals();
void cpp29_base_designators();
void cpp29_view_at();

void ref_oop_encapsulation();
void ref_oop_class_struct();
void ref_oop_initialization_order();
void ref_oop_delegating_constructor();
void ref_oop_explicit_conversion();
void ref_oop_special_members();
void ref_oop_rule_of_five();
void ref_oop_rule_of_zero_design();
void ref_oop_const_members();
void ref_oop_ref_qualified_members();
void ref_oop_static_members();
void ref_oop_friendship();
void ref_oop_public_inheritance();
void ref_oop_access_inheritance();
void ref_oop_overload_hiding();
void ref_oop_virtual_dispatch();
void ref_oop_virtual_destructor();
void ref_oop_object_slicing();
void ref_oop_abstract_interface();
void ref_oop_multiple_inheritance();
void ref_oop_virtual_inheritance();
void ref_oop_constructor_dispatch();
void ref_oop_rtti();
void ref_oop_covariant_return();
void ref_oop_virtual_clone();
void ref_oop_nvi();
void ref_oop_composition();
void ref_oop_crtp();
void ref_oop_type_erasure();
void ref_oop_variant_polymorphism();
void ref_oop_concept_polymorphism();
void ref_oop_explicit_object_design();
void ref_oop_operator_arithmetic();
void ref_oop_operator_subscript();
void ref_oop_operator_increment();
void ref_oop_operator_stream();
void ref_oop_comparison_evolution();
void ref_oop_pimpl();
void ref_oop_strategy();
void ref_language_scope_shadowing();
void ref_language_storage_duration();
void ref_language_integer_promotions();
void ref_language_short_circuit();
void ref_language_switch_fallthrough();
void ref_language_for_each_evolution();
void ref_language_array_decay();
void ref_language_function_overloads();
void ref_language_function_pointer();
void ref_language_value_categories();
void ref_language_decltype_parentheses();
void ref_language_lifetime_extension();
void ref_language_placement_new();
void ref_language_exception_guarantee();
void ref_language_exception_matching();
void ref_language_adapters_c_api();
void ref_language_lambda_closure();
void ref_language_lambda_mutable();
void ref_language_lambda_escape();
void ref_language_lambda_recursive_old();
void ref_language_lambda_recursive_new();
void ref_language_lambda_static();
void ref_language_lambda_iife();
void ref_language_binding_evolution();
void ref_language_binding_arrays_members();
void ref_language_binding_map();
void ref_language_binding_lambda();
void ref_language_binding_tuple_protocol();
void ref_templates_function_deduction();
void ref_templates_class_specialization();
void ref_templates_partial_specialization();
void ref_templates_nontype_parameters();
void ref_templates_template_template();
void ref_templates_dependent_names();
void ref_templates_adl();
void ref_templates_tag_dispatch();
void ref_templates_sfinae_evolution();
void ref_templates_forwarding();
void ref_templates_variadic_evolution();
void ref_templates_constexpr_evolution();
void ref_templates_ctad_guides();
void ref_templates_constrained_overloads();
void ref_algorithms_predicates();
void ref_algorithms_find_count();
void ref_algorithms_search_subsequence();
void ref_algorithms_equal_mismatch();
void ref_algorithms_copy_move();
void ref_algorithms_transform();
void ref_algorithms_fill_generate();
void ref_algorithms_erase_remove();
void ref_algorithms_erase_if();
void ref_algorithms_replace();
void ref_algorithms_unique();
void ref_algorithms_reorder();
void ref_algorithms_partition();
void ref_algorithms_sort();
void ref_algorithms_partial_sort();
void ref_algorithms_binary_search();
void ref_algorithms_merge_sets();
void ref_algorithms_heap();
void ref_algorithms_minmax();
void ref_algorithms_permutations();
void ref_algorithms_numeric();
void ref_algorithms_reduce_scan();
void ref_algorithms_ranges_projection();
void ref_library_vector_capacity();
void ref_library_vector_invalidation();
void ref_library_list_splice();
void ref_library_deque();
void ref_library_container_adaptors();
void ref_library_map_access();
void ref_library_map_node_handles();
void ref_library_unordered_custom();
void ref_iterators_iterator_categories();
void ref_iterators_output_iterators();
void ref_iterators_reverse_iterator();
void ref_iterators_custom_iterator();
void ref_iterators_sentinels();
void ref_library_range_laziness();
void ref_library_string_operations();
void ref_library_string_view_lifetime();
void ref_ownership_weak_cycles();
void ref_ownership_shared_aliasing();
void ref_ownership_enable_shared_from_this();
void ref_ownership_scope_guard();
void ref_ownership_move_if_noexcept();
void ref_ownership_allocator_traits();
void ref_errors_error_models();
void ref_errors_expected_evolution();
void ref_concurrency_thread_join();
void ref_concurrency_mutex_raii();
void ref_concurrency_deadlock_avoidance();
void ref_concurrency_promise_future();
void ref_concurrency_atomic_cas();
void ref_coroutines_coroutine_resume();
void ref_coroutines_coroutine_awaiter();

void ref_oop_virtual_default_arguments();
void ref_oop_pure_virtual_destructor();
void ref_oop_polymorphic_collection();
void ref_oop_visitor_overload();
void ref_oop_constexpr_virtual();
void ref_oop_conditional_explicit();
void ref_oop_indirect_value();
void ref_oop_polymorphic_value();

namespace {
constexpr lab::Example examples[] = {
    {11, "11/fundamental_types", "Core syntax: fundamental types, conversions, operators and initialization", &cpp11_fundamental_types},
    {11, "11/control_flow", "Core syntax: if, switch, loops, break, continue, range-for", &cpp11_control_flow},
    {11, "11/references_pointers", "Core syntax: const, pointers, references and nullptr", &cpp11_references_pointers},
    {11, "11/auto_decltype", "Type deduction: auto, decltype and trailing return types", &cpp11_auto_decltype},
    {11, "11/list_initialization", "List initialization, initializer_list and narrowing", &cpp11_list_initialization},
    {11, "11/scoped_enums", "Scoped enums and explicit underlying types", &cpp11_scoped_enums},
    {11, "11/class_basics", "Classes: access, constructors, default/delete and member initializers", &cpp11_class_basics},
    {11, "11/inheritance", "Inheritance, virtual dispatch, override, final and virtual destructors", &cpp11_inheritance},
    {11, "11/constructors", "Delegating and inheriting constructors, explicit conversions", &cpp11_constructors},
    {11, "11/move_semantics", "Rvalue references, move constructor and move assignment", &cpp11_move_semantics},
    {11, "11/rule_of_zero", "RAII, rule of zero and exception-safe ownership", &cpp11_rule_of_zero},
    {11, "11/perfect_forwarding", "Forwarding references, reference collapsing and std::forward", &cpp11_perfect_forwarding},
    {11, "11/noexcept", "noexcept specifications and conditional noexcept", &cpp11_noexcept},
    {11, "11/lambdas", "Lambdas: value/reference capture, mutable and return type", &cpp11_lambdas},
    {11, "11/variadic_templates", "Variadic templates and recursive pack expansion", &cpp11_variadic_templates},
    {11, "11/templates_aliases", "Templates: specialization, aliases and dependent names", &cpp11_templates_aliases},
    {11, "11/sfinae", "SFINAE with enable_if and type traits", &cpp11_sfinae},
    {11, "11/constexpr_basics", "constexpr functions and static_assert", &cpp11_constexpr_basics},
    {11, "11/strings_literals", "Raw strings, Unicode literals and user-defined literals", &cpp11_strings_literals},
    {11, "11/array_forward_list", "std::array and std::forward_list", &cpp11_array_forward_list},
    {11, "11/sequence_containers", "Baseline STL sequence containers, adaptors and iterator invalidation", &cpp11_sequence_containers},
    {11, "11/ordered_unordered", "Ordered maps/sets and C++11 hash containers", &cpp11_ordered_unordered},
    {11, "11/unique_shared_weak", "Smart pointers: unique_ptr, shared_ptr, weak_ptr and make_shared", &cpp11_unique_shared_weak},
    {11, "11/custom_deleters", "Smart pointers with custom deleters and C resource ownership", &cpp11_custom_deleters},
    {11, "11/tuple_pair", "Tuple, pair, tie and tuple_cat", &cpp11_tuple_pair},
    {11, "11/function_bind", "std::function, std::bind, reference_wrapper and mem_fn", &cpp11_function_bind},
    {11, "11/algorithms", "STL algorithms: find, sort, transform, copy_if, all_of, any_of, none_of", &cpp11_algorithms},
    {11, "11/iterator_adaptors", "Iterator categories, begin/end, next/prev and move_iterator", &cpp11_iterator_adaptors},
    {11, "11/chrono_ratio", "std::chrono clocks, durations and std::ratio", &cpp11_chrono_ratio},
    {11, "11/random", "Random engines, distributions and deterministic testing", &cpp11_random},
    {11, "11/regex", "Regular expressions and match results", &cpp11_regex},
    {11, "11/threads_mutex", "std::thread, mutex and lock_guard", &cpp11_threads_mutex},
    {11, "11/condition_variable", "Condition variables, unique_lock and predicate waits", &cpp11_condition_variable},
    {11, "11/atomics", "Atomic variables, compare_exchange and memory orders", &cpp11_atomics},
    {11, "11/futures", "std::async, future, promise and packaged_task", &cpp11_futures},
    {11, "11/thread_local", "thread_local and call_once", &cpp11_thread_local},
    {11, "11/exception_ptr", "Exception handling, exception_ptr and error_code", &cpp11_exception_ptr},
    {11, "11/type_traits", "Type traits, integral_constant, conditional, decay and common_type", &cpp11_type_traits},
    {11, "11/string_streams", "Strings, numeric conversions, streams, formatting and state", &cpp11_string_streams},
    {11, "11/numerics", "Numerics: complex, valarray, iota, accumulate and math", &cpp11_numerics},
    {11, "11/bitset_hash", "Bitsets, bit operations and std::hash", &cpp11_bitset_hash},
    {11, "11/alignment", "alignas, alignof and object representation", &cpp11_alignment},
    {11, "11/attributes", "Standard attributes, static assertions and diagnostic intent", &cpp11_attributes},
    {11, "11/preprocessor", "Core preprocessing, macros, conditional compilation and static checks", &cpp11_preprocessor},
    {11, "11/casts", "Core casts: static_cast, dynamic_cast, const_cast and reinterpret_cast", &cpp11_casts},
    {11, "11/allocator", "Allocator traits, construction and destruction", &cpp11_allocator},
    {11, "11/union_aggregate", "Core aggregates, unions and standard-layout traits", &cpp11_union_aggregate},
    {14, "14/generic_lambdas", "Generic lambdas with auto parameters", &cpp14_generic_lambdas},
    {14, "14/init_capture", "Lambda init capture and move-only state", &cpp14_init_capture},
    {14, "14/return_deduction", "Function return deduction and decltype(auto)", &cpp14_return_deduction},
    {14, "14/constexpr_loops", "Relaxed constexpr: loops, variables and branches", &cpp14_constexpr_loops},
    {14, "14/variable_templates", "Variable templates and type-trait alias templates", &cpp14_variable_templates},
    {14, "14/make_unique", "make_unique, including dynamically sized arrays", &cpp14_make_unique},
    {14, "14/integer_sequence", "integer_sequence, index_sequence and tuple expansion", &cpp14_integer_sequence},
    {14, "14/literals", "Binary literals, digit separators and standard library literals", &cpp14_literals},
    {14, "14/heterogeneous_lookup", "Transparent comparators and heterogeneous ordered lookup", &cpp14_heterogeneous_lookup},
    {14, "14/shared_mutex", "Shared timed mutex and shared_lock", &cpp14_shared_mutex},
    {14, "14/exchange", "std::exchange and value replacement", &cpp14_exchange},
    {14, "14/algorithm_improvements", "Four-iterator equal/mismatch and is_permutation", &cpp14_algorithm_improvements},
    {14, "14/get_by_type", "Tuple get by unique type", &cpp14_get_by_type},
    {14, "14/aggregate_defaults", "Aggregate initialization with default member initializers", &cpp14_aggregate_defaults},
    {14, "14/deprecated_attribute", "Standard deprecated attribute and migration guidance", &cpp14_deprecated_attribute},
    {17, "17/structured_bindings", "Structured bindings for tuples, pairs and aggregates", &cpp17_structured_bindings},
    {17, "17/if_constexpr", "if constexpr and compile-time branch selection", &cpp17_if_constexpr},
    {17, "17/fold_expressions", "Fold expressions over parameter packs", &cpp17_fold_expressions},
    {17, "17/ctad", "Class template argument deduction and deduction guides", &cpp17_ctad},
    {17, "17/init_statements", "if and switch initializer statements", &cpp17_init_statements},
    {17, "17/copy_elision", "Guaranteed prvalue construction and copy elision", &cpp17_copy_elision},
    {17, "17/inline_variables", "Inline variables, static constexpr members and nested namespaces", &cpp17_inline_variables},
    {17, "17/constexpr_lambdas", "constexpr lambdas and capturing *this by value", &cpp17_constexpr_lambdas},
    {17, "17/attributes", "nodiscard, maybe_unused and fallthrough attributes", &cpp17_attributes},
    {17, "17/optional", "std::optional and explicit absence", &cpp17_optional},
    {17, "17/variant", "std::variant, visit and get_if", &cpp17_variant},
    {17, "17/any", "std::any and checked type erasure", &cpp17_any},
    {17, "17/string_view", "std::string_view and borrowed text", &cpp17_string_view},
    {17, "17/filesystem", "std::filesystem paths and error handling", &cpp17_filesystem},
    {17, "17/charconv", "std::to_chars and std::from_chars", &cpp17_charconv},
    {17, "17/byte", "std::byte and explicit bit operations", &cpp17_byte},
    {17, "17/invoke_apply", "std::invoke, std::apply and make_from_tuple", &cpp17_invoke_apply},
    {17, "17/map_insertions", "try_emplace, insert_or_assign, node handles and merge", &cpp17_map_insertions},
    {17, "17/pmr", "Polymorphic memory resources and monotonic allocation", &cpp17_pmr},
    {17, "17/scoped_lock", "std::scoped_lock and shared_mutex", &cpp17_scoped_lock},
    {17, "17/numeric_algorithms", "reduce, transform_reduce, scans, gcd and lcm", &cpp17_numeric_algorithms},
    {17, "17/execution_policies", "Standard execution policies and parallel algorithm interface", &cpp17_execution_policies},
    {17, "17/clamp_search", "std::clamp, searchers and sampling", &cpp17_clamp_search},
    {17, "17/traits_detection", "void_t, conjunction, disjunction and _v trait helpers", &cpp17_traits_detection},
    {17, "17/uncaught_exceptions", "std::uncaught_exceptions and scope outcome observation", &cpp17_uncaught_exceptions},
    {17, "17/chrono_rounding", "chrono floor, ceil, round and absolute duration", &cpp17_chrono_rounding},
    {17, "17/string_mutable_data", "Writable string data and nonmember size/empty/data", &cpp17_string_mutable_data},
    {17, "17/migrate_auto_ptr", "Migration: auto_ptr to unique_ptr (removed in C++17)", &cpp17_migrate_auto_ptr},
    {17, "17/migrate_random_shuffle", "Migration: random_shuffle to shuffle (removed in C++17)", &cpp17_migrate_random_shuffle},
    {17, "17/migrate_function_adaptors", "Migration: old binders, ptr_fun and unary_function to lambdas", &cpp17_migrate_function_adaptors},
    {20, "20/concepts", "Concepts, requires expressions and constrained overloads", &cpp20_concepts},
    {20, "20/comparison", "Three-way comparison and defaulted equality", &cpp20_comparison},
    {20, "20/designated_init", "Designated initialization", &cpp20_designated_init},
    {20, "20/constant_evaluation", "consteval, constinit, constexpr allocation", &cpp20_constant_evaluation},
    {20, "20/lambdas", "Explicit lambda template parameters and pack capture", &cpp20_lambdas},
    {20, "20/range_for_init", "Range-for initializer", &cpp20_range_for_init},
    {20, "20/nttp", "Class-type and floating-point non-type template parameters", &cpp20_nttp},
    {20, "20/attributes", "likely, unlikely and no_unique_address", &cpp20_attributes},
    {20, "20/coroutines", "Stackless coroutine: co_yield, co_return, promise and handle", &cpp20_coroutines},
    {20, "20/ranges_views", "Range algorithms, projections and lazy views", &cpp20_ranges_views},
    {20, "20/span", "std::span: non-owning contiguous view", &cpp20_span},
    {20, "20/format", "std::format and format_to", &cpp20_format},
    {20, "20/calendar", "chrono calendar types, weekdays and dates", &cpp20_calendar},
    {20, "20/timezone", "chrono time-zone conversion", &cpp20_timezone},
    {20, "20/bit_operations", "bit_cast, endian, popcount and rotations", &cpp20_bit_operations},
    {20, "20/numeric", "midpoint, lerp and mathematical constants", &cpp20_numeric},
    {20, "20/containers", "contains, erase_if, starts_with and ends_with", &cpp20_containers},
    {20, "20/source_location", "std::source_location", &cpp20_source_location},
    {20, "20/jthread", "std::jthread and cooperative stop_token", &cpp20_jthread},
    {20, "20/synchronization", "latch, barrier and counting_semaphore", &cpp20_synchronization},
    {20, "20/atomic_wait", "Atomic wait/notify and atomic_ref", &cpp20_atomic_wait},
    {20, "20/osyncstream", "std::osyncstream", &cpp20_osyncstream},
    {20, "20/smart_pointers", "make_shared arrays and atomic shared_ptr", &cpp20_smart_pointers},
    {20, "20/utility", "in_range, cmp_less, identity and bind_front", &cpp20_utility},
    {20, "20/constexpr_string", "constexpr std::string and std::vector", &cpp20_constexpr_string},
    {20, "20/safe_comparisons", "Before/after: iterator algorithms and signed comparisons", &cpp20_safe_comparisons},
    {20, "20/char8", "char8_t and UTF-8 literals", &cpp20_char8},
    {20, "20/type_traits", "remove_cvref, type_identity and is_constant_evaluated", &cpp20_type_traits},
    {20, "20/concepts_overloads", "Concept refinement, constrained templates and subsumption", &cpp20_concepts_overloads},
    {20, "20/requires_expressions", "Simple, type, compound and nested requirements", &cpp20_requires_expressions},
    {20, "20/using_enum", "using enum and scoped enumeration convenience", &cpp20_using_enum},
    {20, "20/aggregate_parens", "Parenthesized aggregate initialization and defaulted bit-fields", &cpp20_aggregate_parens},
    {20, "20/range_iterators", "Iterator concepts, sentinels, borrowed ranges and dangling", &cpp20_range_iterators},
    {20, "20/range_factories", "Range factories: iota, single, empty, counted and common", &cpp20_range_factories},
    {20, "20/range_transform_split", "Lazy transform, filter, take, drop, reverse and split", &cpp20_range_transform_split},
    {20, "20/format_custom", "Custom std::formatter and type-safe formatting", &cpp20_format_custom},
    {20, "20/heterogeneous_hash", "Transparent unordered lookup and contains", &cpp20_heterogeneous_hash},
    {20, "20/atomic_publication", "Acquire/release publication and atomic_flag operations", &cpp20_atomic_publication},
    {20, "20/smart_pointer_overwrite", "make_unique_for_overwrite and make_shared_for_overwrite", &cpp20_smart_pointer_overwrite},
    {20, "20/construct_at", "std::construct_at, destroy_at and object lifetime", &cpp20_construct_at},
    {20, "20/span_extent", "Static-extent span and byte views", &cpp20_span_extent},
    {20, "20/constexpr_algorithms", "constexpr standard algorithms and std::to_array", &cpp20_constexpr_algorithms},
    {20, "20/ssize", "std::ssize and nonmember container access", &cpp20_ssize},
    {20, "20/va_opt", "Variadic macros and __VA_OPT__", &cpp20_va_opt},
    {20, "20/migrate_result_of", "Migration: result_of to invoke_result (removed in C++20)", &cpp20_migrate_result_of},
    {20, "20/migrate_relational", "Migration: repetitive relational overloads to spaceship", &cpp20_migrate_relational},
    {20, "20/migrate_volatile", "Migration: volatile arithmetic to atomics for shared counters", &cpp20_migrate_volatile},
    {23, "23/if_consteval", "if consteval: distinguish constant evaluation", &cpp23_if_consteval},
    {23, "23/explicit_object", "Explicit object parameter (deducing this)", &cpp23_explicit_object},
    {23, "23/multidimensional_subscript", "Multidimensional subscript operator", &cpp23_multidimensional_subscript},
    {23, "23/language_cleanup", "Relaxed constexpr bodies and static constexpr locals", &cpp23_language_cleanup},
    {23, "23/size_literals", "Size type literal suffixes z and uz", &cpp23_size_literals},
    {23, "23/expected", "std::expected: value or typed error", &cpp23_expected},
    {23, "23/monadic_optional", "Optional monadic operations: and_then, transform, or_else", &cpp23_monadic_optional},
    {23, "23/expected_monadic", "Expected monadic operations and error transformation", &cpp23_expected_monadic},
    {23, "23/print", "std::print and std::println", &cpp23_print},
    {23, "23/ranges_to", "std::ranges::to: materializing a range", &cpp23_ranges_to},
    {23, "23/zip", "zip and zip_transform views", &cpp23_zip},
    {23, "23/window_views", "Adjacent, slide, chunk and stride views", &cpp23_window_views},
    {23, "23/range_adaptors", "Repeat, enumerate, chunk_by and join_with", &cpp23_range_adaptors},
    {23, "23/range_algorithms", "ranges::contains, starts_with, ends_with and find_last", &cpp23_range_algorithms},
    {23, "23/fold", "Range folds: fold_left and fold_left_first", &cpp23_fold},
    {23, "23/mdspan", "std::mdspan: multidimensional non-owning mapping", &cpp23_mdspan},
    {23, "23/flat_containers", "flat_map and flat_set", &cpp23_flat_containers},
    {23, "23/move_only_function", "std::move_only_function", &cpp23_move_only_function},
    {23, "23/generator", "std::generator: standard coroutine range", &cpp23_generator},
    {23, "23/stacktrace", "std::stacktrace: capture call frames", &cpp23_stacktrace},
    {23, "23/string_utilities", "String contains and resize_and_overwrite", &cpp23_string_utilities},
    {23, "23/enum_bytes", "to_underlying, byteswap, unreachable (discussion)", &cpp23_enum_bytes},
    {23, "23/spanstream", "std::spanstream: streams over fixed buffers", &cpp23_spanstream},
    {23, "23/container_ranges", "Range-aware container construction and insertion", &cpp23_container_ranges},
    {23, "23/bind_back", "std::bind_back", &cpp23_bind_back},
    {23, "23/forward_like", "std::forward_like", &cpp23_forward_like},
    {23, "23/range_lifetime", "Range-for temporary lifetime extension", &cpp23_range_lifetime},
    {23, "23/out_ptr", "std::out_ptr: adapt smart pointers to C output APIs", &cpp23_out_ptr},
    {23, "23/static_call_operator", "Static operator() and stateless function objects", &cpp23_static_call_operator},
    {23, "23/constexpr_math", "C++23 constexpr cmath and cstdlib subset", &cpp23_constexpr_math},
    {23, "23/decay_copy", "Language-level decay copy with auto(x) and auto{x}", &cpp23_decay_copy},
    {23, "23/using_init", "Alias declarations in init-statements and labels at end of blocks", &cpp23_using_init},
    {23, "23/invoke_r", "std::invoke_r and explicit return conversion", &cpp23_invoke_r},
    {23, "23/string_view_ranges", "String_view range construction", &cpp23_string_view_ranges},
    {23, "23/range_formatting", "Formatting ranges, pairs and tuples", &cpp23_range_formatting},
    {23, "23/bitset_constexpr", "constexpr bitset operations", &cpp23_bitset_constexpr},
    {23, "23/allocate_at_least", "Allocator allocate_at_least and allocation feedback", &cpp23_allocate_at_least},
    {23, "23/start_lifetime", "Explicit start_lifetime_as for implicit-lifetime objects", &cpp23_start_lifetime},
    {23, "23/heterogeneous_erase", "Heterogeneous associative erase", &cpp23_heterogeneous_erase},
    {23, "23/string_overwrite", "String resize_and_overwrite for direct buffer generation", &cpp23_string_overwrite},
    {23, "23/constexpr_unique_ptr", "constexpr unique_ptr and compile-time ownership", &cpp23_constexpr_unique_ptr},
    {23, "23/spanstream_write", "Output spanstream over caller-owned storage", &cpp23_spanstream_write},
    {26, "26/static_assert_messages", "Computed static_assert diagnostic messages", &cpp26_static_assert_messages},
    {26, "26/pack_indexing", "Pack indexing: Ts...[I] and values...[I]", &cpp26_pack_indexing},
    {26, "26/constexpr_void", "Constant-evaluated cast from void pointer", &cpp26_constexpr_void},
    {26, "26/saturation", "Saturating integer arithmetic", &cpp26_saturation},
    {26, "26/inplace_vector", "std::inplace_vector: bounded vector with embedded storage", &cpp26_inplace_vector},
    {26, "26/function_ref", "std::function_ref: borrowed type-erased callable", &cpp26_function_ref},
    {26, "26/optional_range", "std::optional as a zero-or-one element range", &cpp26_optional_range},
    {26, "26/concat_view", "std::views::concat", &cpp26_concat_view},
    {26, "26/algorithm_braces", "List initialization for algorithm value arguments", &cpp26_algorithm_braces},
    {26, "26/charconv_result", "Boolean success test for charconv result", &cpp26_charconv_result},
    {26, "26/constexpr_stable_sort", "Compile-time stable sorting", &cpp26_constexpr_stable_sort},
    {26, "26/constexpr_cmath", "Extended constexpr mathematical functions", &cpp26_constexpr_cmath},
    {26, "26/submdspan", "std::submdspan: slicing a multidimensional view", &cpp26_submdspan},
    {26, "26/virtual_base_trait", "std::is_virtual_base_of", &cpp26_virtual_base_trait},
    {26, "26/reflection", "Static reflection: compile-time type metadata", &cpp26_reflection},
    {26, "26/contracts", "Contract assertions, preconditions and postconditions", &cpp26_contracts},
    {26, "26/hive", "std::hive: stable element addresses in block storage", &cpp26_hive},
    {26, "26/copyable_function", "std::copyable_function and qualified signatures", &cpp26_copyable_function},
    {26, "26/constexpr_containers", "Compile-time node-based containers", &cpp26_constexpr_containers},
    {26, "26/constexpr_exceptions", "Throwing and catching exceptions within constant evaluation", &cpp26_constexpr_exceptions},
    {26, "26/text_encoding", "std::text_encoding and encoding identification", &cpp26_text_encoding},
    {26, "26/string_subview", "String and string_view subview without allocation", &cpp26_string_subview},
    {26, "26/span_at", "Checked span access with at()", &cpp26_span_at},
    {26, "26/owner_hash", "Ownership-based hashing and equality of smart pointers", &cpp26_owner_hash},
    {26, "26/execution_senders", "Sender/receiver execution: just, then and sync_wait", &cpp26_execution_senders},
    {26, "26/hazard_pointer", "Hazard pointer protection of a published object", &cpp26_hazard_pointer},
    {26, "26/rcu", "Read-copy-update protection and deferred reclamation", &cpp26_rcu},
    {26, "26/linalg", "Linear algebra: vector dot product over mdspan", &cpp26_linalg},
    {26, "26/debugging", "Debugger detection and conditional breakpoint facilities", &cpp26_debugging},
    {26, "26/structured_binding_packs", "Structured binding packs for generic decomposition", &cpp26_structured_binding_packs},
    {26, "26/placeholders", "Name-independent placeholder declarations", &cpp26_placeholders},
    {26, "26/simd", "Portable data-parallel arithmetic with std::simd::vec", &cpp26_simd},
    {29, "29/expected_has_error", "Draft C++29: expected::has_error and explicit error checks", &cpp29_expected_has_error},
    {29, "29/shift_functions", "Draft C++29: std::shl and std::shr", &cpp29_shift_functions},
    {29, "29/octal_literals", "Draft C++29: explicit 0o octal literal prefix", &cpp29_octal_literals},
    {29, "29/base_designators", "Draft C++29: designated initialization of inherited members", &cpp29_base_designators},
    {29, "29/view_at", "Draft C++29: checked view_interface::at", &cpp29_view_at},
    {11, "oop/encapsulation", "Class invariants and access control", &ref_oop_encapsulation},
    {11, "oop/class_struct", "class versus struct", &ref_oop_class_struct},
    {11, "oop/initialization_order", "Member initialization order", &ref_oop_initialization_order},
    {11, "oop/delegating_constructor", "Delegating and inherited constructors", &ref_oop_delegating_constructor},
    {11, "oop/explicit_conversion", "Converting constructors and explicit conversion operators", &ref_oop_explicit_conversion},
    {11, "oop/special_members", "Defaulted and deleted special members", &ref_oop_special_members},
    {11, "oop/rule_of_five", "Rule of five: explicit resource ownership", &ref_oop_rule_of_five},
    {11, "oop/rule_of_zero_design", "Rule of zero and value semantics", &ref_oop_rule_of_zero_design},
    {11, "oop/const_members", "Const member overloads", &ref_oop_const_members},
    {11, "oop/ref_qualified_members", "Ref-qualified member functions", &ref_oop_ref_qualified_members},
    {11, "oop/static_members", "Static data and member functions", &ref_oop_static_members},
    {11, "oop/friendship", "Friend functions and access", &ref_oop_friendship},
    {11, "oop/public_inheritance", "Public inheritance and substitutability", &ref_oop_public_inheritance},
    {11, "oop/access_inheritance", "Public, protected and private inheritance", &ref_oop_access_inheritance},
    {11, "oop/overload_hiding", "Name hiding versus overriding", &ref_oop_overload_hiding},
    {11, "oop/virtual_dispatch", "Static versus dynamic dispatch", &ref_oop_virtual_dispatch},
    {11, "oop/virtual_destructor", "Polymorphic destruction", &ref_oop_virtual_destructor},
    {11, "oop/object_slicing", "Object slicing and reference semantics", &ref_oop_object_slicing},
    {11, "oop/abstract_interface", "Abstract interfaces and pure virtual methods", &ref_oop_abstract_interface},
    {11, "oop/multiple_inheritance", "Multiple inheritance and interface composition", &ref_oop_multiple_inheritance},
    {11, "oop/virtual_inheritance", "Diamond inheritance and virtual bases", &ref_oop_virtual_inheritance},
    {11, "oop/constructor_dispatch", "Virtual calls during construction and destruction", &ref_oop_constructor_dispatch},
    {11, "oop/rtti", "RTTI, dynamic_cast and typeid", &ref_oop_rtti},
    {11, "oop/covariant_return", "Covariant virtual return types", &ref_oop_covariant_return},
    {11, "oop/virtual_clone", "Virtual clone and polymorphic copying", &ref_oop_virtual_clone},
    {11, "oop/nvi", "Nonvirtual interface pattern", &ref_oop_nvi},
    {11, "oop/composition", "Composition and dependency injection", &ref_oop_composition},
    {11, "oop/crtp", "CRTP and static polymorphism", &ref_oop_crtp},
    {11, "oop/type_erasure", "Callable type erasure with std::function", &ref_oop_type_erasure},
    {17, "oop/variant_polymorphism", "Closed-set polymorphism with variant and visit", &ref_oop_variant_polymorphism},
    {20, "oop/concept_polymorphism", "Constrained generic polymorphism", &ref_oop_concept_polymorphism},
    {23, "oop/explicit_object_design", "Explicit object parameter removes duplicated accessor overloads", &ref_oop_explicit_object_design},
    {11, "oop/operator_arithmetic", "Arithmetic and compound assignment operators", &ref_oop_operator_arithmetic},
    {11, "oop/operator_subscript", "Subscript const and mutable overloads", &ref_oop_operator_subscript},
    {11, "oop/operator_increment", "Prefix and postfix increment", &ref_oop_operator_increment},
    {11, "oop/operator_stream", "Stream insertion via hidden friend", &ref_oop_operator_stream},
    {20, "oop/comparison_evolution", "Relational boilerplate versus defaulted spaceship", &ref_oop_comparison_evolution},
    {11, "oop/pimpl", "Pimpl and incomplete types", &ref_oop_pimpl},
    {11, "oop/strategy", "Runtime strategy: virtual interface versus callable", &ref_oop_strategy},
    {11, "language/scope_shadowing", "Scope, shadowing and qualified names", &ref_language_scope_shadowing},
    {11, "language/storage_duration", "Automatic, static and dynamic storage duration", &ref_language_storage_duration},
    {11, "language/integer_promotions", "Integer promotions and usual arithmetic conversions", &ref_language_integer_promotions},
    {11, "language/short_circuit", "Logical short circuit and conditional operator", &ref_language_short_circuit},
    {17, "language/switch_fallthrough", "Switch and explicit fallthrough", &ref_language_switch_fallthrough},
    {11, "language/for_each_evolution", "Index loop, range-for and std::for_each", &ref_language_for_each_evolution},
    {11, "language/array_decay", "Raw arrays, decay and array references", &ref_language_array_decay},
    {11, "language/function_overloads", "Overload resolution and default arguments", &ref_language_function_overloads},
    {11, "language/function_pointer", "Function pointers and member pointers", &ref_language_function_pointer},
    {11, "language/value_categories", "Lvalues, xvalues and prvalues", &ref_language_value_categories},
    {11, "language/decltype_parentheses", "decltype and parentheses", &ref_language_decltype_parentheses},
    {11, "language/lifetime_extension", "Temporary lifetime extension", &ref_language_lifetime_extension},
    {11, "language/placement_new", "Explicit lifetime: placement new and destruction", &ref_language_placement_new},
    {11, "language/exception_guarantee", "Strong exception guarantee via commit", &ref_language_exception_guarantee},
    {11, "language/exception_matching", "Exception matching, rethrow and RAII", &ref_language_exception_matching},
    {11, "language/adapters_c_api", "C callback versus lambda", &ref_language_adapters_c_api},
    {11, "language/lambda_closure", "Lambda versus handwritten function object", &ref_language_lambda_closure},
    {11, "language/lambda_mutable", "Value, reference and mutable captures", &ref_language_lambda_mutable},
    {11, "language/lambda_escape", "Returning a safe lambda", &ref_language_lambda_escape},
    {14, "language/lambda_recursive_old", "Recursive lambdas with self parameter", &ref_language_lambda_recursive_old},
    {23, "language/lambda_recursive_new", "Recursive lambda with explicit object parameter", &ref_language_lambda_recursive_new},
    {23, "language/lambda_static", "Static captureless lambda", &ref_language_lambda_static},
    {11, "language/lambda_iife", "Immediately invoked lambda for initialization", &ref_language_lambda_iife},
    {17, "language/binding_evolution", "Pair access: first/second, tie and structured bindings", &ref_language_binding_evolution},
    {17, "language/binding_arrays_members", "Array and public-member structured bindings", &ref_language_binding_arrays_members},
    {17, "language/binding_map", "Structured bindings with associative containers", &ref_language_binding_map},
    {20, "language/binding_lambda", "Capturing a structured binding", &ref_language_binding_lambda},
    {17, "language/binding_tuple_protocol", "Custom tuple-like structured binding via get", &ref_language_binding_tuple_protocol},
    {11, "templates/function_deduction", "Function template deduction and explicit arguments", &ref_templates_function_deduction},
    {11, "templates/class_specialization", "Primary and explicit class specialization", &ref_templates_class_specialization},
    {11, "templates/partial_specialization", "Partial specialization and matching", &ref_templates_partial_specialization},
    {11, "templates/nontype_parameters", "Non-type template parameters and static extent", &ref_templates_nontype_parameters},
    {11, "templates/template_template", "Template template parameters", &ref_templates_template_template},
    {11, "templates/dependent_names", "Dependent typename and template disambiguation", &ref_templates_dependent_names},
    {11, "templates/adl", "Argument-dependent lookup and hidden friends", &ref_templates_adl},
    {11, "templates/tag_dispatch", "Tag dispatch with type traits", &ref_templates_tag_dispatch},
    {20, "templates/sfinae_evolution", "SFINAE versus concepts", &ref_templates_sfinae_evolution},
    {11, "templates/forwarding", "Forwarding references and overload preservation", &ref_templates_forwarding},
    {17, "templates/variadic_evolution", "Recursive variadics versus fold expressions", &ref_templates_variadic_evolution},
    {14, "templates/constexpr_evolution", "Template recursion versus constexpr loop", &ref_templates_constexpr_evolution},
    {17, "templates/ctad_guides", "Class template deduction guides", &ref_templates_ctad_guides},
    {20, "templates/constrained_overloads", "Concept subsumption and overload ranking", &ref_templates_constrained_overloads},
    {11, "algorithms/predicates", "all_of, any_of and none_of", &ref_algorithms_predicates},
    {11, "algorithms/find_count", "find, find_if, count and count_if", &ref_algorithms_find_count},
    {11, "algorithms/search_subsequence", "search, find_end, adjacent_find and search_n", &ref_algorithms_search_subsequence},
    {11, "algorithms/equal_mismatch", "equal, mismatch and lexicographical_compare", &ref_algorithms_equal_mismatch},
    {11, "algorithms/copy_move", "copy, copy_if, copy_n and move", &ref_algorithms_copy_move},
    {11, "algorithms/transform", "Unary and binary transform", &ref_algorithms_transform},
    {11, "algorithms/fill_generate", "fill, fill_n, generate, generate_n and iota", &ref_algorithms_fill_generate},
    {11, "algorithms/erase_remove", "Remove/erase, remove_if and erase_if migration", &ref_algorithms_erase_remove},
    {20, "algorithms/erase_if", "Erase-remove versus std::erase_if", &ref_algorithms_erase_if},
    {11, "algorithms/replace", "replace, replace_if, replace_copy and replace_copy_if", &ref_algorithms_replace},
    {11, "algorithms/unique", "unique and unique_copy", &ref_algorithms_unique},
    {11, "algorithms/reorder", "reverse, rotate and rotate_copy", &ref_algorithms_reorder},
    {11, "algorithms/partition", "partition, stable_partition and partition_point", &ref_algorithms_partition},
    {11, "algorithms/sort", "sort, stable_sort and is_sorted", &ref_algorithms_sort},
    {11, "algorithms/partial_sort", "partial_sort, partial_sort_copy and nth_element", &ref_algorithms_partial_sort},
    {11, "algorithms/binary_search", "lower_bound, upper_bound, equal_range and binary_search", &ref_algorithms_binary_search},
    {11, "algorithms/merge_sets", "merge, includes and set algorithms", &ref_algorithms_merge_sets},
    {11, "algorithms/heap", "make_heap, push_heap, pop_heap and sort_heap", &ref_algorithms_heap},
    {11, "algorithms/minmax", "min, max, minmax and element variants", &ref_algorithms_minmax},
    {11, "algorithms/permutations", "next_permutation and prev_permutation", &ref_algorithms_permutations},
    {11, "algorithms/numeric", "accumulate, inner_product, partial_sum and adjacent_difference", &ref_algorithms_numeric},
    {17, "algorithms/reduce_scan", "reduce, transform_reduce, inclusive/exclusive scan", &ref_algorithms_reduce_scan},
    {20, "algorithms/ranges_projection", "Classic comparator versus ranges projection", &ref_algorithms_ranges_projection},
    {11, "library/vector_capacity", "Vector size, capacity, reserve and resize", &ref_library_vector_capacity},
    {11, "library/vector_invalidation", "Iterator invalidation after vector insertion", &ref_library_vector_invalidation},
    {11, "library/list_splice", "List splice and stable element identity", &ref_library_list_splice},
    {11, "library/deque", "Deque front/back operations", &ref_library_deque},
    {11, "library/container_adaptors", "Stack, queue and priority_queue", &ref_library_container_adaptors},
    {11, "library/map_access", "Map operator[], find, at and emplace", &ref_library_map_access},
    {17, "library/map_node_handles", "Map extraction and node transfer", &ref_library_map_node_handles},
    {11, "library/unordered_custom", "Unordered container custom hash and equality", &ref_library_unordered_custom},
    {11, "iterators/iterator_categories", "Iterator categories and algorithm requirements", &ref_iterators_iterator_categories},
    {11, "iterators/output_iterators", "Insertion and stream output iterators", &ref_iterators_output_iterators},
    {11, "iterators/reverse_iterator", "Reverse iterators and base()", &ref_iterators_reverse_iterator},
    {11, "iterators/custom_iterator", "Custom forward iterator over a linked chain", &ref_iterators_custom_iterator},
    {20, "iterators/sentinels", "C++20 iterator/sentinel pairs", &ref_iterators_sentinels},
    {20, "library/range_laziness", "Lazy range pipeline versus materialized vector", &ref_library_range_laziness},
    {11, "library/string_operations", "String search, substring and mutation", &ref_library_string_operations},
    {17, "library/string_view_lifetime", "String view versus owning string", &ref_library_string_view_lifetime},
    {11, "ownership/weak_cycles", "Weak pointers break shared ownership cycles", &ref_ownership_weak_cycles},
    {11, "ownership/shared_aliasing", "Aliasing shared_ptr and control block", &ref_ownership_shared_aliasing},
    {11, "ownership/enable_shared_from_this", "Safe shared ownership from this", &ref_ownership_enable_shared_from_this},
    {11, "ownership/scope_guard", "RAII scope cleanup", &ref_ownership_scope_guard},
    {11, "ownership/move_if_noexcept", "move_if_noexcept and exception-safe relocation", &ref_ownership_move_if_noexcept},
    {11, "ownership/allocator_traits", "Allocator traits and partial construction", &ref_ownership_allocator_traits},
    {17, "errors/error_models", "Error codes, exceptions and optional", &ref_errors_error_models},
    {23, "errors/expected_evolution", "Out parameter versus expected<T,E>", &ref_errors_expected_evolution},
    {11, "concurrency/thread_join", "Thread join and safe ownership", &ref_concurrency_thread_join},
    {11, "concurrency/mutex_raii", "lock_guard versus unique_lock", &ref_concurrency_mutex_raii},
    {17, "concurrency/deadlock_avoidance", "Multiple mutex acquisition: std::lock vs scoped_lock", &ref_concurrency_deadlock_avoidance},
    {11, "concurrency/promise_future", "Promise, future and exception propagation", &ref_concurrency_promise_future},
    {11, "concurrency/atomic_cas", "Compare-exchange and retry loop", &ref_concurrency_atomic_cas},
    {20, "coroutines/coroutine_resume", "Coroutine frame, suspension and resumption", &ref_coroutines_coroutine_resume},
    {20, "coroutines/coroutine_awaiter", "Custom awaiter and await_ready/await_suspend/await_resume", &ref_coroutines_coroutine_awaiter},
    {11, "oop/virtual_default_arguments", "Virtual dispatch and statically bound default arguments", &ref_oop_virtual_default_arguments},
    {11, "oop/pure_virtual_destructor", "Pure virtual destructor with required definition", &ref_oop_pure_virtual_destructor},
    {11, "oop/polymorphic_collection", "Legacy raw observer collection versus owning polymorphic container", &ref_oop_polymorphic_collection},
    {17, "oop/visitor_overload", "Overloaded variant visitor with C++17 deduction guide", &ref_oop_visitor_overload},
    {20, "oop/constexpr_virtual", "C++20 constexpr virtual dispatch", &ref_oop_constexpr_virtual},
    {20, "oop/conditional_explicit", "C++20 conditional explicit constructors", &ref_oop_conditional_explicit},
    {26, "oop/indirect_value", "C++26 std::indirect: value-like dynamic storage", &ref_oop_indirect_value},
    {26, "oop/polymorphic_value", "C++26 std::polymorphic: open-set value semantics", &ref_oop_polymorphic_value},
};
}
int main(int argc,char** argv) {
    std::string selection = argc>1 ? argv[1] : "--all";
    if(selection=="--find" && argc==3) {
        std::string term=argv[2];
        auto lower=[](std::string value) {
            for(char& c:value)c=static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
            return value;
        };
        term=lower(term);
        unsigned found=0;
        for(const auto& e:examples) {
            if(lower(std::string(e.id)+" "+e.title).find(term)!=std::string::npos) {
                std::cout<<e.id<<"  "<<e.title<<'\n'; ++found;
            }
        }
        std::cout<<found<<" matching labs\n";
        return found?0:2;
    }
    if(argc>2 || selection=="--help") {
        std::cout<<"Usage: ModernCppLab [--all|--list|11|14|17|20|23|26|29|oop|algorithms|oop/virtual_dispatch|--find TERM]\n";
        return argc>2 ? 2 : 0;
    }
    if(selection=="--list") {
        for(const auto& e:examples)std::cout<<e.id<<"  "<<e.title<<'\n';
        return 0;
    }
    #ifdef _MSVC_LANG
    std::cout<<"_MSVC_LANG="<<_MSVC_LANG<<"  _MSC_VER="<<_MSC_VER<<'\n';
    #endif
    std::cout<<"LAB_LANG="<<LAB_LANG<<"  __cplusplus="<<__cplusplus<<'\n';
    unsigned passed=0,skipped=0,failed=0;
    for(const auto& example:examples) {
        if(selection!="--all" && selection!=example.id && selection!=std::to_string(example.year) && std::string(example.id).compare(0,selection.size()+1,selection+"/")!=0)continue;
        std::cout<<"\n[RUN] "<<example.id<<" - "<<example.title<<std::endl;
        try {
            example.run(); // F11 here to enter selected lab; or set a function breakpoint.
            ++passed;std::cout<<"[PASS]\n";
        } catch(const lab::Skipped& e) {++skipped;std::cout<<"[SKIP] "<<e.what()<<'\n';}
        catch(const std::exception& e) {++failed;std::cerr<<"[FAIL] "<<e.what()<<'\n';}
        catch(...) {++failed;std::cerr<<"[FAIL] unknown exception\n";}
    }
    std::cout<<"\nPassed: "<<passed<<"  Skipped: "<<skipped<<"  Failed: "<<failed<<'\n';
    if(passed+skipped+failed==0){std::cerr<<"Unknown selection; use --list\n";return 2;}
    return failed ? 1 : 0;
}
