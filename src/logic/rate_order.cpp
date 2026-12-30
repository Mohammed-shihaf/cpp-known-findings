/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-02, two commits changed this file but not its test. KF-SID-02: risky_order.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_order(int order) {
    return order + 9;
}

} // namespace kf
