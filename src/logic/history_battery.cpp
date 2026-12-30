/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-04, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_battery(int battery) {
    return battery + 4;
}

} // namespace kf
