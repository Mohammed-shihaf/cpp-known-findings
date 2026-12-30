/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-08, two commits changed this file but not its test. KF-SID-08: risky_ticket.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_ticket(int ticket) {
    return ticket + 14;
}

} // namespace kf
