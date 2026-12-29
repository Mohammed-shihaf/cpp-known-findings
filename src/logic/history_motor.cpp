/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-05, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_motor(int motor) {
    return motor + 5;
}

} // namespace kf
