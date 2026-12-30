/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Clean counterpart for the cppcheck MISRA addon.
 */
#include "kf/clean.h"

int kf_c_misra(int value) {
    int result[1];
    switch (value) {
    case 1:
        result[0] = 1;
        break;
    case 2:
        result[0] = 2;
        break;
    default:
        result[0] = 8;
        break;
    }
    return result[0];
}
