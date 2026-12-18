#include "lab.hpp"

// Intent: Out parameter versus expected<T,E>
// History / older approach: C and older C++ APIs often return success flags and populate out
// parameters.
// Rationale / advantages: C++23 expected transports either result or a typed error in a single
// object.
// Pitfall / trade-off: Check before dereference; expected does not automatically catch exceptions.
// Debugger exercise: Inspect has_value and error for two results.
// Minimum lab mode: C++23 (not necessarily when the feature originated).

#if LAB_LANG >= 202100L && defined(__cpp_lib_expected) && __cpp_lib_expected >= 202202L
#include <expected>

namespace ref_errors_expected_evolution_detail {
    enum class Error { invalid };
    bool old_parse(bool ok, int& out) {
        if (ok)
            out = 7;
        return ok;
    }
    std::expected<int, Error> parse(bool ok) {
        if (ok)
            return 7;
        return std::unexpected(Error::invalid);
    }
} // namespace ref_errors_expected_evolution_detail

void ref_errors_expected_evolution() {
    using namespace ref_errors_expected_evolution_detail;
    int out = 0;
    bool ok = old_parse(true, out);
    auto result = parse(true), bad = parse(false);
    lab::check(ok && result && *result == out && !bad && bad.error() == Error::invalid,
               "typed result");
}
#else
void ref_errors_expected_evolution() {
    lab::skip("Requires C++23 and relevant compiler/library support");
}
#endif
