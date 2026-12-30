// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "language.hpp"
#include "labels.hpp"

namespace calendar {
inline const char* translated(unsigned index) {
    const auto row=language(labels::lookup,labels::fallback);
    return labels::pool+labels::offsets[row][index];
}
inline void render(Text& t,Day ,const Date& d,Part part) {
    if (part==dayPart) { t.number(d.day); return; }
    if (part==monthPart) {
        for (const char* p=translated(0);*p && *p!='%';++p) t.put(*p);
        t.number(d.month,2); return;
    }
    if (part==yearPart) { t.number(d.year); return; }
    t.number(d.year,4); t.write("-W"); t.number(d.month,2); t.put('-'); t.number(d.day);
}
} // namespace calendar
