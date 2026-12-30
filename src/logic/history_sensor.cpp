/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-03, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_sensor(int sensor) {
    return sensor + 3;
}

} // namespace kf
