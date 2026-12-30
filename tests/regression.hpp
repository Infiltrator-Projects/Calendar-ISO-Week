// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 1882, 45, 6, 0, false},
        {2408762, true, 1882, 45, 7, 0, false},
        {2440588, true, 1970, 1, 4, 0, false},
        {2451545, true, 1999, 52, 6, 0, false},
        {2460311, true, 2024, 1, 1, 0, false},
        {2518000, true, 2181, 50, 3, 0, false},
        {2518001, true, 2181, 50, 4, 0, false},
        {1867244, true, 400, 13, 2, 0, false},
        {2073154, true, 963, 52, 7, 0, false},
        {2346431, true, 1712, 11, 4, 0, false},
        {2415666, true, 1901, 41, 2, 0, false},
        {2416293, true, 1903, 26, 6, 0, false},
        {2417556, true, 1906, 50, 2, 0, false},
        {2418819, true, 1910, 21, 5, 0, false},
        {2419449, true, 1912, 7, 5, 0, false},
        {2420712, true, 1915, 31, 1, 0, false},
        {2421975, true, 1919, 3, 4, 0, false},
        {2422608, true, 1920, 41, 7, 0, false},
        {2423871, true, 1924, 13, 3, 0, false},
        {2425131, true, 1927, 36, 3, 0, false},
        {2425758, true, 1929, 21, 7, 0, false},
        {2427021, true, 1932, 45, 3, 0, false},
        {2428278, true, 1936, 16, 7, 0, false},
        {2428908, true, 1938, 1, 7, 0, false},
        {2430168, true, 1941, 25, 7, 0, false},
        {2431431, true, 1944, 49, 3, 0, false},
        {2432064, true, 1946, 35, 6, 0, false},
        {2433327, true, 1950, 7, 2, 0, false},
        {2434590, true, 1953, 31, 5, 0, false},
        {2435853, true, 1957, 3, 1, 0, false},
        {2436483, true, 1958, 41, 1, 0, false},
        {2437746, true, 1962, 12, 4, 0, false},
        {2439006, true, 1965, 35, 4, 0, false},
        {2439636, true, 1967, 21, 4, 0, false},
        {2440896, true, 1970, 45, 4, 0, false},
        {2442156, true, 1974, 16, 4, 0, false},
        {2442789, true, 1976, 2, 7, 0, false},
        {2444049, true, 1979, 25, 7, 0, false},
        {2445309, true, 1982, 48, 7, 0, false},
        {2445939, true, 1984, 34, 7, 0, false},
        {2447202, true, 1988, 6, 3, 0, false},
        {2448465, true, 1991, 30, 6, 0, false},
        {2449095, true, 1993, 15, 6, 0, false},
        {2450349, true, 1996, 38, 7, 0, false},
        {2451323, true, 1999, 21, 1, 0, false},
        {2451534, true, 1999, 51, 2, 0, false},
        {2451955, true, 2001, 7, 3, 0, false},
        {2452578, true, 2002, 44, 3, 0, false},
        {2453838, true, 2006, 15, 3, 0, false},
        {2454468, true, 2008, 1, 3, 0, false},
        {2455731, true, 2011, 24, 6, 0, false},
        {2456994, true, 2014, 49, 2, 0, false},
        {2457624, true, 2016, 34, 2, 0, false},
        {2458887, true, 2020, 6, 5, 0, false},
        {2460147, true, 2023, 29, 5, 0, false},
        {2460780, true, 2025, 16, 1, 0, false},
        {2462043, true, 2028, 39, 4, 0, false},
        {2463303, true, 2032, 11, 4, 0, false},
        {2463933, true, 2033, 48, 4, 0, false},
        {2465193, true, 2037, 20, 4, 0, false},
        {2466456, true, 2040, 43, 7, 0, false},
        {2467083, true, 2042, 29, 4, 0, false},
        {2468343, true, 2045, 52, 4, 0, false},
        {2469603, true, 2049, 23, 4, 0, false},
        {2470236, true, 2051, 9, 7, 0, false},
        {2471496, true, 2054, 33, 7, 0, false},
        {2472759, true, 2058, 5, 3, 0, false},
        {2474007, true, 2061, 26, 5, 0, false},
        {2474637, true, 2063, 12, 5, 0, false},
        {2475900, true, 2066, 36, 1, 0, false},
        {2477160, true, 2070, 8, 1, 0, false},
        {2477790, true, 2071, 46, 1, 0, false},
        {2479053, true, 2075, 17, 4, 0, false},
        {2480313, true, 2078, 40, 4, 0, false},
        {2480946, true, 2080, 26, 7, 0, false},
        {2482209, true, 2083, 50, 3, 0, false},
        {2483472, true, 2087, 22, 6, 0, false},
        {2484102, true, 2089, 7, 6, 0, false},
        {2485365, true, 2092, 32, 2, 0, false},
        {2486625, true, 2096, 3, 2, 0, false},
        {2487255, true, 2097, 41, 2, 0, false},
        {2494723, true, 2118, 12, 1, 0, false},
        {2921873, true, 3287, 38, 4, 0, false},
        {3236475, true, 4149, 4, 5, 0, false},
        {3949153, true, 6100, 16, 6, 0, false},
        {4678466, true, 8097, 6, 3, 0, false},
        {5373481, true, 9999, 52, 2, 0, false},
        {0, true, -4713, 48, 1, 0, false},
        {2415080, true, 1900, 9, 4, 0, false},
        {2451604, true, 2000, 9, 2, 0, false},
        {2460676, true, 2025, 1, 2, 0, false},
        {2457389, true, 2015, 53, 5, 0, false},
        {2459218, true, 2020, 53, 7, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408756},
        {2408761, 1, -25, true, 2408586},
        {2408761, 1, -1, true, 2408754},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408768},
        {2408761, 1, 25, true, 2408936},
        {2408761, 2, -25, true, 2399626},
        {2408761, 2, -1, true, 2408397},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409125},
        {2408761, 2, 25, true, 2417889},
        {2408762, 0, 0, true, 2408756},
        {2408762, 1, -25, true, 2408587},
        {2408762, 1, -1, true, 2408755},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408769},
        {2408762, 1, 25, true, 2408937},
        {2408762, 2, -25, true, 2399627},
        {2408762, 2, -1, true, 2408398},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409126},
        {2408762, 2, 25, true, 2417890},
        {2440588, 0, 0, true, 2440585},
        {2440588, 1, -25, true, 2440413},
        {2440588, 1, -1, true, 2440581},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440595},
        {2440588, 1, 25, true, 2440763},
        {2440588, 2, -25, true, 2431460},
        {2440588, 2, -1, true, 2440224},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440959},
        {2440588, 2, 25, true, 2449723},
        {2451545, 0, 0, true, 2451540},
        {2451545, 1, -25, true, 2451370},
        {2451545, 1, -1, true, 2451538},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451552},
        {2451545, 1, 25, true, 2451720},
        {2451545, 2, -25, true, 2442410},
        {2451545, 2, -1, true, 2451174},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451909},
        {2451545, 2, 25, true, 2460673},
        {2460311, 0, 0, true, 2460311},
        {2460311, 1, -25, true, 2460136},
        {2460311, 1, -1, true, 2460304},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460318},
        {2460311, 1, 25, true, 2460486},
        {2460311, 2, -25, true, 2451183},
        {2460311, 2, -1, true, 2459947},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460675},
        {2460311, 2, 25, true, 2469446},
        {2518000, 0, 0, true, 2517998},
        {2518000, 1, -25, true, 2517825},
        {2518000, 1, -1, true, 2517993},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518007},
        {2518000, 1, 25, true, 2518175},
        {2518000, 2, -25, true, 2508865},
        {2518000, 2, -1, true, 2517636},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518364},
        {2518000, 2, 25, true, 2527128},
        {2518001, 0, 0, true, 2517998},
        {2518001, 1, -25, true, 2517826},
        {2518001, 1, -1, true, 2517994},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518008},
        {2518001, 1, 25, true, 2518176},
        {2518001, 2, -25, true, 2508866},
        {2518001, 2, -1, true, 2517637},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518365},
        {2518001, 2, 25, true, 2527129},
        {2460311, 1, -1, true, 2460304},
        {2460345, 0, 0, true, 2460339},
        {2460379, 2, 1, true, 2460743},
        {2460430, 1, 1, true, 2460437},
        {2460464, 2, 1, true, 2460828},
        {2460515, 1, 1, true, 2460522},
        {2460549, 2, -1, true, 2460185},
        {2460600, 1, -1, true, 2460593},
        {2460634, 2, -1, true, 2460270},
        {2460685, 1, -1, true, 2460678},
        {2460719, 0, 0, true, 2460717},
        {2460753, 2, 1, true, 2461117},
        {2460804, 0, 0, true, 2460801},
        {2460838, 2, 1, true, 2461202},
        {2460889, 1, 1, true, 2460896},
        {2460923, 2, -1, true, 2460559},
        {2460974, 1, 1, true, 2460981},
        {2461008, 2, -1, true, 2460644},
        {2461059, 1, -1, true, 2461052},
        {2461093, 0, 0, true, 2461088},
        {2461144, 1, -1, true, 2461137},
        {2461178, 0, 0, true, 2461172},
        {2461212, 2, 1, true, 2461583},
        {2461263, 1, 1, true, 2461270},
        {2461297, 2, 1, true, 2461668},
        {2461348, 1, 1, true, 2461355},
        {2461382, 2, -1, true, 2461018},
        {2461433, 1, -1, true, 2461426},
        {2461467, 2, -1, true, 2461096},
        {2461518, 1, -1, true, 2461511},
        {2461552, 0, 0, true, 2461550},
        {2461586, 2, 1, true, 2461950},
        {2461637, 0, 0, true, 2461634},
        {2461671, 2, 1, true, 2462035},
        {2461722, 1, 1, true, 2461729},
        {2461756, 2, 1, true, 2462120},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en_AU", 0, 5, "-4713-W48-1"},
        {"en_AU", 2415080, 5, "1900-W09-4"},
        {"en_AU", 2451604, 5, "2000-W09-2"},
        {"en_AU", 2460676, 5, "2025-W01-2"},
        {"en_AU", 2457389, 5, "2015-W53-5"},
        {"en_AU", 2459218, 5, "2020-W53-7"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 200 fixed cases and calendar boundary checks");
}
