/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Clean counterpart for iwyu.
 */
#include "kf/clean.h"

#include <string.h>

unsigned long kf_c_include(const char *text) {
    return (unsigned long)strcspn(text, " ");
}
