/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-14, two commits changed this file but not its test. KF-SID-14: risky_scanner.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_scanner(int scanner) {
    return scanner + 20;
}

} // namespace kf
