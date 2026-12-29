/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-02, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_order(int order) {
    return order + 3;
}

} // namespace kf
