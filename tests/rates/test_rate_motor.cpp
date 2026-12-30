/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_motor.cpp. No later commit changes it (KF-VSU-05).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_motor_grows() {
    return kf::rate_motor(1) > 1;
}
