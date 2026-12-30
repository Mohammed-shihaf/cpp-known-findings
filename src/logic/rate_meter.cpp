/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-10, two commits changed this file but not its test. KF-SID-10: risky_meter.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_meter(int meter) {
    return meter + 12;
}

} // namespace kf
