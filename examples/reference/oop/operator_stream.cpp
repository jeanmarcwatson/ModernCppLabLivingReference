#include "lab.hpp"

// Intent: Stream insertion via hidden friend
// History / older approach: Stream insertion overloads predate C++11.
// Rationale / advantages: Return the stream reference to enable chaining and use ADL for
// discovery.
// Pitfall / trade-off: Avoid changing formatting state unexpectedly; do not put custom overloads
// in std.
// Debugger exercise: Step into operator<< and inspect output buffer.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <sstream>

namespace ref_oop_operator_stream_detail {
    struct Point {
        int x, y;
        friend std::ostream& operator<<(std::ostream& os, const Point& p) {
            return os << '(' << p.x << ',' << p.y << ')';
        }
    };
} // namespace ref_oop_operator_stream_detail

void ref_oop_operator_stream() {
    using namespace ref_oop_operator_stream_detail;
    std::ostringstream s;
    s << Point{2, 3} << "!";
    lab::check(s.str() == "(2,3)!", "stream chaining");
}
#else
void ref_oop_operator_stream() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
