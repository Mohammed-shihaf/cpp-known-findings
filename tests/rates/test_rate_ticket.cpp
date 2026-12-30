/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_ticket.cpp. No later commit changes it (KF-VSU-08).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_ticket_grows() {
    return kf::rate_ticket(1) > 1;
}
