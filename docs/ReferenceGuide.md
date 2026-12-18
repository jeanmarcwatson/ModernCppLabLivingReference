# Living reference — topic-first learning path

This version keeps the original 218 chronological labs and adds 143 focused topic-based labs. A minimum mode of C++11 includes earlier core language facilities that are still fundamental. This is a practical reference, not a normative or exhaustive standard conformance suite.

## Open and debug

1. Extract into a fresh directory, open `ModernCppLab.sln`, select the ModernCppLab startup project, and select Debug | x64 (latest).
2. In Project Properties > Debugging > Command Arguments, enter `oop/virtual_dispatch` (or any ID). Set a breakpoint on the lab function or F11 into `example.run()` in main.cpp.
3. For an entire section enter `oop`, `language`, `templates`, `algorithms`, `library`, `iterators`, `ownership`, `errors`, `concurrency` or `coroutines`.
4. Use `--find lambda`, `--find binding`, `--find virtual` or `--list` to locate material. For terms with spaces, use quotes.
5. The old standard selectors still work; for example `17` selects both original and new labs with minimum mode C++17. Unsupported facilities report SKIP. Assertions use lab::check and remain active in Release.

## Class design and polymorphism — suggested sequence

| Problem | Old / established approach | Newer alternative | Lab |
|---|---|---|---|
| Class invariant | Private data, validating constructor | In-class initializers and delegating constructors | `oop/encapsulation`, `oop/delegating_constructor` |
| Ownership | Rule of three, raw resource | Rule of five or preferably rule of zero | `oop/rule_of_five`, `oop/rule_of_zero_design` |
| Runtime open-set polymorphism | Virtual functions and owning raw pointers | override/final, unique_ptr, virtual clone | `oop/virtual_dispatch`, `oop/virtual_clone` |
| Closed-set alternatives | Tagged union or virtual hierarchy | C++17 variant and visit | `oop/variant_polymorphism` |
| Compile-time polymorphism | Templates, CRTP, SFINAE | C++20 concepts and constrained overloads | `oop/crtp`, `oop/concept_polymorphism` |
| One operation callback | Function pointer or abstract functor | C++11 lambda/function; C++23 move_only_function | `oop/strategy`, `oop/type_erasure`, `23/move_only_function` |
| Comparison boilerplate | Handwritten == and < | C++20 defaulted spaceship | `oop/comparison_evolution` |
| Const/ref accessor overloads | Duplicate implementations | C++23 explicit object parameter | `oop/explicit_object_design` |
| Deep copy of indirect objects | unique_ptr and custom copy / clone | C++26 indirect / polymorphic (feature-gated) | `oop/indirect_value`, `oop/polymorphic_value` |

Inheritance is not obsolete. Virtual dispatch remains an appropriate tool for open runtime extension. Prefer composition for a has-a relationship. Variant models a fixed set of value alternatives; concepts model compile-time requirements. Measure costs rather than assuming one technique is always faster.

## Debugging pitfalls safely

Labs demonstrate valid behavior with checks. Intentional ill-formed examples are kept in `diagnostics` and are NOT compiled into the default solution. Never uncomment undefined behavior just to see what happens. Observe stale iterator risk using a fresh iterator, lifetime risk using ownership, and cast failure through checked RTTI. A debug run that appears to work is not proof of defined behavior.

## Topic counts (new examples)

- algorithms: 23
- concurrency: 5
- coroutines: 2
- errors: 2
- iterators: 5
- language: 28
- library: 11
- oop: 47
- ownership: 6
- templates: 14

## Maintenance / limits

- Use `AlphabeticalIndex.md` and `FeatureIndex.md` to browse. Original chronological files and draft notes remain available.
- Draft coverage is provisional. The C++29 working track is not a published standard. Check WG21 papers and feature-test macros before adopting draft APIs: https://wg21.org/mailing/ and https://en.cppreference.com/w/cpp/feature_test.html .
- Some original draft demonstrations are conditional or illustrative; a SKIP is not a passed runtime test.
- Remaining areas for deeper future work: exhaustive standard library overloads, locales and Unicode, allocators and memory resources under failure, lock-free reclamation, complete coroutine scheduling frameworks, ABI and cross-TU ODR investigations, and all draft amendments.
