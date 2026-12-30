/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_meter.cpp. No later commit changes it (KF-VSU-10).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_meter_grows() {
    return kf::rate_meter(1) > 1;
}
