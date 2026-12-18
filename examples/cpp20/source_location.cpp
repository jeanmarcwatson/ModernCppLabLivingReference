#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <source_location>
#include <string_view>

// Intent: std::source_location
// Before: Logging macros passed __FILE__ and __LINE__ through layers of code.
// Rationale / advantages: A default argument captures the caller without a macro and carries
// function and column information.
// Debugger exercise / caveat: Step into report and inspect file_name, line and function_name.
namespace {
std::source_location report(std::source_location loc=std::source_location::current()){ return loc; }
}

void cpp20_source_location() {
    auto where=report();
    lab::check(where.line()>0 && !std::string_view(where.file_name()).empty(),"caller location");
}

#else
void cpp20_source_location() { lab::skip("Select C++20 or later mode"); }
#endif
