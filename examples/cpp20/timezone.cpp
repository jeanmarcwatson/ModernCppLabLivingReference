#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <chrono>
#include <stdexcept>

// Intent: chrono time-zone conversion
// Before: Platform-specific time-zone APIs or manually maintained UTC offsets were common.
// Rationale / advantages: Time-zone rules account for DST and historical transitions. Availability
// depends on the installed time-zone database.
// Debugger exercise / caveat: Inspect local_time and offset. This lab skips if the named zone
// cannot be loaded.
#if defined(__cpp_lib_chrono) && __cpp_lib_chrono >= 201907L
void cpp20_timezone() {
    using namespace std::chrono;
    const time_zone* zone=nullptr;
    try { zone=locate_zone("Europe/Paris"); } catch(const std::runtime_error& e){ lab::skip(e.what()); }
    auto utc=sys_days{2026y/December/16}+hours{12};
    zoned_time z{zone,utc};
    auto local_time=z.get_local_time();
    auto offset=z.get_info().offset;
    lab::check(local_time.time_since_epoch()==utc.time_since_epoch()+offset,"time zone conversion");
}
#else
void cpp20_timezone() { lab::skip("Requires defined(__cpp_lib_chrono) && __cpp_lib_chrono >= 201907L"); }
#endif

#else
void cpp20_timezone() { lab::skip("Select C++20 or later mode"); }
#endif
