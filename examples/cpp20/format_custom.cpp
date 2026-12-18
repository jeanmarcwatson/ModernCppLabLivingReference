#include "lab.hpp"

// Intent: Custom std::formatter and type-safe formatting
// Before / evolution: Stream insertion overloaded operator<< and was stateful; printf had type
// mismatches.
// Rationale / advantages: A formatter specialization defines parsing and formatting for a user
// type. Reusing an existing formatter provides familiar format specifications.
// Debugger exercise: Inspect the formatted string and step into format. Compare 20/format.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_format) && __cpp_lib_format >= 201907L)
#include <format>
#include <string>

struct Point20{int x,y;};
template<> struct std::formatter<Point20,char>:std::formatter<std::string_view,char>{
    auto format(Point20 const& p, std::format_context& ctx) const {
        auto text=std::format("({},{})",p.x,p.y);
        return std::formatter<std::string_view,char>::format(text,ctx);
    }
};
void cpp20_format_custom() {
    Point20 point{2,3};
    auto s=std::format("{}",point);
    lab::check(s=="(2,3)","custom formatter");
}
#else
void cpp20_format_custom() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_format) && __cpp_lib_format >= 201907L)"); }
#endif
