/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-15, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_antenna(int antenna) {
    return antenna + 15;
}

} // namespace kf
