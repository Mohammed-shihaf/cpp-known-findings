/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Clean counterpart for stack-usage.
 */
#include "kf/clean.h"

int kf_c_small_frame(int seed) {
    int doubled = seed * 2;
    return doubled;
}
