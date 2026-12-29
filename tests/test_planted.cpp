/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 tests with a wrong expected value (KF-TFL-01 to KF-TFL-15). Do not correct them.
 */
#include "kf/logic.hpp"
#include "kf/planted.hpp"
#include "kf_test.hpp"

#include <string>

extern "C" {
#include "call_c_code.h"
}

int main(int argc, char **argv) {
    const int sum = kf::run_static_analysis() + kf::run_dead_data() + kf::run_unneeded_includes() +
                    kf::run_large_stack_frames() + kf::run_memory_size(1) + kf_call_c_code();
    const std::string number = (argc > 1) ? argv[1] : "1";
    const int input = std::stoi(number);
    Checks check;
    check.that(sum > 0, "all planted code runs");
    /* Wrong on purpose: add_five adds 5, not 6. */
    check.that(kf::add_five(input) == input + 6, "add_five");
    return check.result();
}
