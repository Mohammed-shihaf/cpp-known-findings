/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-15, two commits changed this file but not its test. KF-SID-15: risky_antenna.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_antenna(int antenna) {
    return antenna + 17;
}

} // namespace kf
