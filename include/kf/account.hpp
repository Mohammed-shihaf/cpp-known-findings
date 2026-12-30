/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Declares the fully tested C++ class.
 */
#ifndef KF_ACCOUNT_HPP
#define KF_ACCOUNT_HPP

namespace kf {

class Account {
  public:
    explicit Account(int opening) : balance_(opening) {}
    bool withdraw(int amount);
    int balance() const { return balance_; }

  private:
    int balance_;
};

} // namespace kf

#endif
