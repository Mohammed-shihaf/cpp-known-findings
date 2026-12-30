/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Clean counterpart for cppcheck.
 */
#include "kf/clean.h"

#include <stddef.h>

int kf_c_in_bounds(void) {
    int values[4] = {1, 2, 3, 4};
    values[3] = 5;
    return values[0] + values[3];
}

int kf_c_checked_pointer(const int *value) {
    return (value != NULL) ? *value : 0;
}
