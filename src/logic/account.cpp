/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Fully tested C++ code.
 */
#include "kf/account.hpp"

namespace kf {

bool Account::withdraw(int amount) {
    if (amount <= 0) {
        return false;
    }
    if (amount > balance_) {
        return false;
    }
    balance_ -= amount;
    return true;
}

} // namespace kf
