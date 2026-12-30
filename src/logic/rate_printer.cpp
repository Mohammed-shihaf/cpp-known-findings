/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-13, two commits changed this file but not its test. KF-SID-13: risky_printer.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_printer(int printer) {
    return printer + 20;
}

} // namespace kf
