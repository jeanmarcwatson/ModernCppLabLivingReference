# Language and library evolution: deprecations, removals and changed behavior

Deprecation means a feature is still specified but discouraged; removal means the newer ISO standard no longer specifies it. Vendor extensions can retain removed functionality, so a successful build is not proof of portability. A replacement is not necessarily a drop-in equivalent. The entries below cover major changes rather than every wording fix.

| Old facility / idiom | Change | Preferred modern approach / caveat |
|---|---|---|
| `auto_ptr` | Deprecated C++11; removed C++17 | `unique_ptr` and explicit `std::move`; `shared_ptr` only for real shared ownership |
| `bind1st`, `bind2nd`, `ptr_fun`, `mem_fun`, `unary_function`, `binary_function` | Deprecated C++11; removed C++17 | Lambda, `std::invoke`, `std::mem_fn`, direct callable concepts |
| Nonempty dynamic exception specification `throw(T)` | Deprecated C++11; removed C++17 | Ordinary exceptions or `noexcept` where appropriate; C++17 `noexcept` is part of function type |
| `throw()` | Deprecated C++17; removed C++20 | `noexcept` (nonthrowing intent) |
| `register` storage-class specifier | Deprecated C++11; removed C++17 | Let optimizer allocate registers |
| Trigraphs | Removed C++17 | Direct characters, or digraphs where needed |
| `random_shuffle` | Deprecated C++14; removed C++17 | `shuffle` with an explicit URBG (e.g. `mt19937`) |
| `std::iterator` | Deprecated C++17 | Explicit associated types and, for new code, iterator concepts; do not assume removed in C++20 |
| `std::result_of` | Deprecated C++17; removed C++20 | `invoke_result`, `is_invocable` |
| `std::uncaught_exception` | Deprecated C++17; removed C++20 | `uncaught_exceptions()` and compare counts |
| `std::raw_storage_iterator` | Deprecated C++17; removed C++20 | `uninitialized_copy`, `uninitialized_move`, `construct_at` with explicit lifetime |
| `std::get_temporary_buffer` / `return_temporary_buffer` | Deprecated C++17; removed C++20 | Allocator or owning container with known lifetime |
| `allocator<T>::construct/destroy`, `allocator<void>` specialization | Deprecated C++17; removed C++20 | `allocator_traits`, `construct_at`, `destroy_at` |
| `std::is_literal_type`, `std::is_pod` | Former removed C++20; latter deprecated C++20, removed in C++26 | Choose the actual property: `is_trivial`, `is_standard_layout`, `is_trivially_copyable` or test constant evaluation |
| `std::rel_ops` | Deprecated C++20 | Explicit ordering/equality or defaulted `<=>` when semantics fit |
| `std::shared_ptr::unique()` | Deprecated C++17; removed C++20 | Avoid ownership-count checks for synchronization; use explicit ownership/locking |
| Free atomic functions for `shared_ptr` | Deprecated C++20; removed C++26 | `atomic<shared_ptr<T>>`; do not assume lock-free implementation |
| `std::wstring_convert`, `wbuffer_convert`, deprecated Unicode conversion facets / `<codecvt>` | Deprecated C++17; removed C++26 | Use an appropriate Unicode conversion library or platform API with explicit error policy; text_encoding identifies, not transcodes |
| `std::aligned_storage`, `std::aligned_union` | Deprecated C++23 | Aligned `std::byte` array plus correct lifetime management, or owning type such as variant |
| `std::strstream`, `istrstream`, `ostrstream` | Deprecated since C++98; removed C++26 | `stringstream` (owning) or `spanstream` (borrowed fixed buffer) |
| Certain volatile operations | Deprecated C++20; some deprecations later revised | `atomic` for thread synchronization; hardware access has different requirements |
| Implicit capture of `this` via `[=]` | Deprecated C++20 | Explicit `[=, this]` for pointer capture, `[*this]` for a copy (C++17) |
| Top-level comma expression in `operator[]` | Deprecated C++20; C++23 supports multidimensional subscript | `a[(i,j)]` for the old comma expression; use actual multidimensional syntax only when supported |
| `u8"text"` type | `const char[]` before C++20, `const char8_t[]` from C++20 | Use `u8string`, `u8string_view` and explicit encoding boundaries; no unsafe pointer reinterpretation as a universal fix |
| Aggregate initialization rules | Relaxed C++14 and C++17; C++20 restricts user-declared constructors and adds designated initialization | Recheck aggregate status and narrowing/lifetime differences for braces vs parentheses |
| Prvalue copy elision | C++17 direct construction in guaranteed cases | Returning a prvalue need not copy/move; NRVO is still optional |
| Range-for temporary lifetime | C++23 extends qualifying temporary lifetimes | Still avoid dangling references from by-value function parameters or expired external storage |
| `std::to_string` floating formatting | C++26 changes to format-based representation | Do not assume the previous fixed six-decimal representation; specify a format if stable text is required |
| `std::add_sat` etc. in early C++26 implementations | Revised draft names such as `saturating_add` | Check `__cpp_lib_saturation_arithmetic`; see `26/saturation` |
| Signed character stream insertion/extraction | C++29 draft deprecation | Decide if bytes represent characters or numbers and convert explicitly; see P3154R3 |

## Before/after in the runner

Compare these file pairs in Visual Studio: `11/sfinae` and `20/concepts_overloads`; `11/variadic_templates` and `17/fold_expressions`; `11/constexpr_basics` and `14/constexpr_loops`; `11/tuple_pair` and `17/structured_bindings`; `11/algorithms` and `20/ranges_views`; `11/unique_shared_weak` and `14/make_unique`; `17/optional` and `23/monadic_optional`; `11/futures` and `26/execution_senders`. The old standalone sources in `legacy/` are intentionally separated to keep default builds clean.

## Common traps to inspect, never deliberately execute as UB

- `std::move` is a cast, not a move operation by itself; moved-from values are valid but usually unspecified.
- A reference, `span`, `string_view`, range view or `function_ref` may outlive its backing object if misused.
- `auto` may copy, while `auto&` aliases. `decltype(auto)` may return a reference; beware local lifetimes.
- A lazy view can defer computation, not eliminate it. Materialization may be necessary before mutating backing storage.
- `noexcept` is a promise; throwing out of a nonthrowing function calls terminate. Do not test that in the normal runner.
- `volatile` is not an alternative to atomics, mutexes or correct memory ordering.
- Raw byte representation, alignment and pointer provenance require explicit care; serialization must define endianness and representation.
- Compiler feature-test macros detect implementation support, not runtime availability, complete correctness or security.

Reference: cppreference revision pages and Microsoft language conformance tables linked in DraftStandards.md. The deprecation/removal dates refer to ISO C++, not necessarily when a vendor removes an extension.
