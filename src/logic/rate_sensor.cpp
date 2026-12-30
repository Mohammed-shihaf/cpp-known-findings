/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-03, two commits changed this file but not its test. KF-SID-03: risky_sensor.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_sensor(int sensor) {
    return sensor + 10;
}

} // namespace kf
