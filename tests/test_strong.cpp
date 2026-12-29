/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Strong tests: every limit and every branch is checked.
 */
#include "kf/account.hpp"
#include "kf/logic.hpp"
#include "kf_test.hpp"

int main() {
    Checks check;
    kf::Account account(100);
    check.that(account.withdraw(30), "withdraw 30");
    check.that(account.balance() == 70, "balance 70");
    check.that(!account.withdraw(0), "withdraw 0");
    check.that(account.withdraw(1), "withdraw 1");
    check.that(!account.withdraw(70), "withdraw too much");
    check.that(account.withdraw(69), "withdraw all");
    check.that(account.balance() == 0, "balance 0");
    check.that(kf::positive_or_zero(1) == 1, "one");
    check.that(kf::positive_or_zero(2) == 2, "two");
    check.that(kf::positive_or_zero(0) == 0, "zero");
    check.that(kf::positive_or_zero(-1) == 0, "minus one");
    check.that(kf::add_five(2) == 7, "add five");
    return check.result();
}
