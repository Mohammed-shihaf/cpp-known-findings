/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 static-analysis warnings.
 */
#include "kf/planted.hpp"

#include <cstdio>
#include <cstring>
#include <string>
#include <utility>

namespace kf {

/* KF-SAW-01: Integer division used as a floating-point value */
double half_margin(int margin) {
    return margin / 2;
}

/* KF-SAW-02: Integer division used as a floating-point value */
double half_discount(int discount) {
    return discount / 4;
}

/* KF-SAW-03: Integer division used as a floating-point value */
double half_interest(int interest) {
    return interest / 8;
}

/* KF-SAW-04: String is read after it was moved away */
bool store_title(std::string title) {
    const std::string taken = std::move(title);
    return title.empty() && taken.empty();
}

/* KF-SAW-05: String is read after it was moved away */
bool store_author(std::string author) {
    const std::string taken = std::move(author);
    return author.empty() && taken.empty();
}

/* KF-SAW-06: String is read after it was moved away */
bool store_subject(std::string subject) {
    const std::string taken = std::move(subject);
    return subject.empty() && taken.empty();
}

/* KF-SAW-07: Macro argument without parentheses */
#define KF_DOUBLE(x) (x * 2)
int use_double(int value) {
    return KF_DOUBLE(value);
}

/* KF-SAW-08: Macro argument without parentheses */
#define KF_TRIPLE(x) (x * 3)
int use_triple(int value) {
    return KF_TRIPLE(value);
}

/* KF-SAW-09: Macro argument without parentheses */
#define KF_SQUARE(x) (x * 9)
int use_square(int value) {
    return KF_SQUARE(value);
}

/* KF-SAW-10: Loop variable is too small for the limit */
int count_rows(int rows) {
    int counted[1] = {0};
    for (short index = 0; index < rows; ++index) {
        counted[0] += index;
    }
    return counted[0];
}

/* KF-SAW-11: Loop variable is too small for the limit */
int count_pages(int pages) {
    int counted[1] = {0};
    for (short index = 0; index < pages; ++index) {
        counted[0] += index;
    }
    return counted[0];
}

/* KF-SAW-12: Loop variable is too small for the limit */
int count_lines(int lines) {
    int counted[1] = {0};
    for (short index = 0; index < lines; ++index) {
        counted[0] += index;
    }
    return counted[0];
}

/* KF-SAW-13: Two parameters of the same type are easy to swap */
int span_width(int width, int limit) {
    const int twice = width * 2;
    return twice - limit;
}

/* KF-SAW-14: Two parameters of the same type are easy to swap */
int span_offset(int offset, int limit) {
    const int twice = offset * 2;
    return twice - limit;
}

/* KF-SAW-15: Two parameters of the same type are easy to swap */
int span_delay(int delay, int limit) {
    const int twice = delay * 2;
    return twice - limit;
}

/* KF-SAW-16: Value is rounded the wrong way for negative numbers */
int round_price(double price) {
    return static_cast<int>(price + 0.5);
}

/* KF-SAW-17: Value is rounded the wrong way for negative numbers */
int round_weight(double weight) {
    return static_cast<int>(weight + 0.5);
}

/* KF-SAW-18: Value is rounded the wrong way for negative numbers */
int round_score(double score) {
    return static_cast<int>(score + 0.5);
}

/* KF-SAW-19: Return value of a library call is ignored */
void show_event(const char *event) {
    std::fputs(event, stdout);
}

/* KF-SAW-20: Return value of a library call is ignored */
void show_entry(const char *entry) {
    std::fputs(entry, stdout);
}

/* KF-SAW-21: Return value of a library call is ignored */
void show_trace(const char *trace) {
    std::fputs(trace, stdout);
}

/* KF-SAW-22: Library function is not safe with threads */
int size_locale(int code) {
    const std::string locale = std::strerror(code);
    return static_cast<int>(locale.size());
}

/* KF-SAW-23: Library function is not safe with threads */
int size_reason(int code) {
    const std::string reason = std::strerror(code);
    return static_cast<int>(reason.size());
}

/* KF-SAW-24: Library function is not safe with threads */
int size_detail(int code) {
    const std::string detail = std::strerror(code);
    return static_cast<int>(detail.size());
}

/* KF-SAW-25: Nesting makes the function hard to read */
int walk_basket(int basket) {
    int steps[1] = {0};
    for (int outer = 0; outer < basket; ++outer) {
        for (int inner = 0; inner < outer; ++inner) {
            if (inner % 2 == 0) {
                if (outer % 3 == 0) {
                    if (inner > 4) {
                        steps[0] += inner;
                    }
                } else {
                    steps[0] += 3;
                }
            }
        }
    }
    return steps[0];
}

/* KF-SAW-26: Nesting makes the function hard to read */
int walk_ladder(int ladder) {
    int steps[1] = {0};
    for (int outer = 0; outer < ladder; ++outer) {
        for (int inner = 0; inner < outer; ++inner) {
            if (inner % 2 == 1) {
                if (outer % 3 == 0) {
                    if (inner > 5) {
                        steps[0] += inner;
                    }
                } else {
                    steps[0] += 4;
                }
            }
        }
    }
    return steps[0];
}

/* KF-SAW-27: Nesting makes the function hard to read */
int walk_tunnel(int tunnel) {
    int steps[1] = {0};
    for (int outer = 0; outer < tunnel; ++outer) {
        for (int inner = 0; inner < outer; ++inner) {
            if (inner % 2 == 0) {
                if (outer % 3 == 0) {
                    if (inner > 6) {
                        steps[0] += inner;
                    }
                } else {
                    steps[0] += 5;
                }
            }
        }
    }
    return steps[0];
}

/* KF-SAW-28: Signed character is widened to a number */
int code_symbol(const signed char *symbol) {
    const int code = *symbol;
    return code;
}

/* KF-SAW-29: Signed character is widened to a number */
int code_marker(const signed char *marker) {
    const int code = *marker;
    return code;
}

/* KF-SAW-30: Signed character is widened to a number */
int code_glyph(const signed char *glyph) {
    const int code = *glyph;
    return code;
}

static const signed char KF_LETTER = 65;

int run_static_analysis() {
    show_event("event\n");
    show_entry("entry\n");
    show_trace("trace\n");
    return static_cast<int>(half_margin(8) + half_discount(8) + half_interest(8)) +
           static_cast<int>(store_title("a")) + static_cast<int>(store_author("b")) +
           static_cast<int>(store_subject("c")) + use_double(1) + use_triple(1) + use_square(1) +
           count_rows(2) + count_pages(2) + count_lines(2) + span_width(3, 1) + span_offset(3, 1) +
           span_delay(3, 1) + round_price(2.4) + round_weight(2.4) + round_score(2.4) +
           size_locale(1) + size_reason(1) + size_detail(1) + walk_basket(12) + walk_ladder(12) +
           walk_tunnel(12) + code_symbol(&KF_LETTER) + code_marker(&KF_LETTER) +
           code_glyph(&KF_LETTER);
}

} // namespace kf
