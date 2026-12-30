/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-09, two commits changed this file but not its test. KF-SID-09: risky_route.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_route(int route) {
    return route + 15;
}

} // namespace kf
