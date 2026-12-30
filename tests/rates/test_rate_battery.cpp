/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_battery.cpp. No later commit changes it (KF-VSU-04).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_battery_grows() {
    return kf::rate_battery(1) > 1;
}
