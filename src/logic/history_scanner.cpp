/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-14, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_scanner(int scanner) {
    return scanner + 15;
}

} // namespace kf
