/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-CHG-08, a bug-fix commit changed this file.
 */
#include "kf/history.hpp"

namespace kf {

int fixed_ticket(int ticket) {
    return ticket + 8;
}

} // namespace kf
