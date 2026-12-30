/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_sensor.cpp. No later commit changes it (KF-VSU-03).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_sensor_grows() {
    return kf::rate_sensor(1) > 1;
}
