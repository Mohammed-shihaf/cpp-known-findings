/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_valve.cpp. No later commit changes it (KF-VSU-06).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_valve_grows() {
    return kf::rate_valve(1) > 1;
}
