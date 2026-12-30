/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-04, two commits changed this file but not its test. KF-SID-04: risky_battery.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_battery(int battery) {
    return battery + 11;
}

} // namespace kf
