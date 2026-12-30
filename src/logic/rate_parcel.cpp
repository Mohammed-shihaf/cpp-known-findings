/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-07, two commits changed this file but not its test. KF-SID-07: risky_parcel.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_parcel(int parcel) {
    return parcel + 13;
}

} // namespace kf
