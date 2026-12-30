/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_boiler.cpp. No later commit changes it (KF-VSU-11).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_boiler_grows() {
    return kf::rate_boiler(1) > 1;
}
