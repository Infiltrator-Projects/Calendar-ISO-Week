// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = civil(INT32_MIN+1,1), high = civil(INT32_MAX-1,12,31);
constexpr bool valid(Day j) { return j>=low && j<=high; }
// The Thursday fixes the year. Week one contains 4 January.
constexpr Day weekOne(Day y) {
    const Day fourth=civil(y,1,4);
    return fourth-wrap(fourth,7);
}
inline bool readDate(Day j, Date& d) {
    const int w=wrap(j,7);
    const Day y=split(j+3-w).year;
    d={y,1+static_cast<int>((j-weekOne(y))/7),1+w,0,false};
    return true;
}
inline bool first(Day j, Day& out) { out=j-wrap(j,7); return true; }
inline bool move(Day j, Day amount, bool years, Day& out) {
    if (!years) { out=j+amount*7; return true; }
    Date d{};
    readDate(j,d);
    const Day y=d.year+amount;
    const Day a=weekOne(y);
    const auto count=static_cast<int>((weekOne(y+1)-a)/7);
    out=a+7*(lesser(count,d.month)-1)+d.day-1;
    return true;
}
static_assert(weekOne(2015)==civil(2014,12,29));
} // namespace calendar
