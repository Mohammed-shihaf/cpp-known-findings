/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-05, two commits changed this file but not its test. KF-SID-05: risky_motor.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_motor(int motor) {
    return motor + 12;
}

} // namespace kf
