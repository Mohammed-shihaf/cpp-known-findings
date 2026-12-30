/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-01, two commits changed this file but not its test. KF-SID-01: risky_invoice.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_invoice(int invoice) {
    return invoice + 8;
}

} // namespace kf
