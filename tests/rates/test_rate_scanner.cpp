/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_scanner.cpp. No later commit changes it (KF-VSU-14).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_scanner_grows() {
    return kf::rate_scanner(1) > 1;
}
