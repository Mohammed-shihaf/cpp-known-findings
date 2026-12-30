/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_invoice.cpp. No later commit changes it (KF-VSU-01).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_invoice_grows() {
    return kf::rate_invoice(1) > 1;
}
