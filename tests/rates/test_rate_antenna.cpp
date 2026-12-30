/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_antenna.cpp. No later commit changes it (KF-VSU-15).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_antenna_grows() {
    return kf::rate_antenna(1) > 1;
}
