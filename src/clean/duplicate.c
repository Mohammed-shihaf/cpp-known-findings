/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Clean counterpart for jscpd and cpd.
 */
#include "kf/clean.h"

int kf_c_unique(int value) {
    return (value * value) - 3;
}
