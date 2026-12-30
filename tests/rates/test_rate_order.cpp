/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_order.cpp. No later commit changes it (KF-VSU-02).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_order_grows() {
    return kf::rate_order(1) > 1;
}
