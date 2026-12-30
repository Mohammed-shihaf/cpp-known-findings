/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_printer.cpp. No later commit changes it (KF-VSU-13).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_printer_grows() {
    return kf::rate_printer(1) > 1;
}
