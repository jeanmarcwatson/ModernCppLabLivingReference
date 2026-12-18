#include "lab.hpp"

// Intent: Error codes, exceptions and optional
// History / older approach: Legacy APIs used sentinel values or out parameters; C++17 optional
// models absence.
// Rationale / advantages: Use optional for absence, exceptions for exceptional failure, error_code
// for explicit diagnostic status.
// Pitfall / trade-off: Optional does not carry error reason; do not call value without checking
// unless failure is intended.
// Debugger exercise: Watch empty optional and error code separately.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L && defined(__cpp_lib_optional) && __cpp_lib_optional >= 201606L
#include <optional>
#include <system_error>

namespace ref_errors_error_models_detail {
    std::optional<int> parse(bool ok) {
        if (ok)
            return 7;
        return std::nullopt;
    }
} // namespace ref_errors_error_models_detail

void ref_errors_error_models() {
    using namespace ref_errors_error_models_detail;
    auto valid = parse(true);
    auto missing = parse(false);
    std::error_code ec = std::make_error_code(std::errc::invalid_argument);
    lab::check(valid.value() == 7 && !missing && bool(ec), "error representations");
}
#else
void ref_errors_error_models() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
