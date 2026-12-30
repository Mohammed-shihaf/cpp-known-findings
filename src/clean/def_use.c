/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Clean counterpart for def-use.
 */
#include "kf/clean.h"

int kf_c_used_store(int value) {
    int tripled = value * 3;
    int result = tripled + 1;
    return result;
}
