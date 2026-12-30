// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/reference for epochs and sources.

template<class Append> void construct(Append add) {
    I monday=civil(1599,12,29);
    while(monday%7) ++monday;
    int last=0,week=0;
    for(;monday<civil(2401,1,1);monday+=7) {
        using namespace std::chrono;
        int y=int(year_month_day(sys_days(days(monday+3-2440588))).year());
        if(y!=last){week=0;last=y;}
        add(monday,y,++week,7);
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    I t=i+delta*52;
    if (t<0 || t>=I(v.size())) return -1;
    I y=v[i].year+delta;
    while(t>=0 && v[t].year>=y) --t;
    ++t;
    if(t>=I(v.size()) || v[t].year!=y || v[t].month!=1) return -1;
    t+=v[i].month-1;
    if(t>=I(v.size())) return -1;
    return t-(v[t].year!=y);
}
