/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-11, two commits changed this file but not its test. KF-SID-11: risky_boiler.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_boiler(int boiler) {
    return boiler + 17;
}

} // namespace kf
