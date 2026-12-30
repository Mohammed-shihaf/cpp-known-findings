/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * A very small test helper.
 */
#ifndef KF_TEST_HPP
#define KF_TEST_HPP

#include <iostream>

class Checks {
  public:
    void that(bool passed, const char *name) {
        if (!passed) {
            std::cout << "failed: " << name << '\n';
            failed_ = true;
        }
    }
    int result() const { return failed_ ? 1 : 0; }

  private:
    bool failed_ = false;
};

#endif
