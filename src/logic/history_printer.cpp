/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-13, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_printer(int printer) {
    return printer + 13;
}

} // namespace kf
