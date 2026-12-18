#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <chrono>

// Intent: chrono calendar types, weekdays and dates
// Before: Calendar arithmetic often used tm or external date libraries.
// Rationale / advantages: Strong types distinguish years, months, days and durations. Validate
// invalid dates explicitly; month arithmetic may yield an invalid day.
// Debugger exercise / caveat: Inspect date, next and weekday; try February 30.
void cpp20_calendar() {
    using namespace std::chrono;
    year_month_day date=2026y/December/16;
    auto next=year_month_day{sys_days{date}+days{1}};
    weekday dow{sys_days{date}};
    lab::check(date.ok() && next.day()==day{17} && dow==Wednesday,"calendar");
}

#else
void cpp20_calendar() { lab::skip("Select C++20 or later mode"); }
#endif
