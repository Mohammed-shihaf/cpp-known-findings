/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-06, two commits changed this file but not its test. KF-SID-06: risky_valve.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_valve(int valve) {
    return valve + 13;
}

} // namespace kf
