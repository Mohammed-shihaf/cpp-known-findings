/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_route.cpp. No later commit changes it (KF-VSU-09).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_route_grows() {
    return kf::rate_route(1) > 1;
}
