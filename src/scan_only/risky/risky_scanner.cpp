/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-14, hard to read and changed by six commits. KF-SID-14: rate_scanner.cpp changes
 * with it.
 */
namespace kf {

int risky_scanner(int scanner_load, int scanner_limit) {
    int scanner_risk = 26;
    for (int scanner_row = 0; scanner_row < scanner_limit; ++scanner_row) {
        if (scanner_load > 102) {
            for (int scanner_cell = scanner_row; scanner_cell < scanner_load; ++scanner_cell) {
                if (scanner_cell % 16 == 0) {
                    if (scanner_risk < 1264) {
                        scanner_risk += scanner_cell * 17;
                    }
                }
            }
        }
    }
    while (scanner_risk > 744) {
        if (scanner_risk % 18 == 1) {
            for (int scanner_try = 0; scanner_try < 20; ++scanner_try) {
                if (scanner_try == scanner_load) {
                    scanner_risk -= scanner_limit * 6;
                }
            }
        }
        scanner_risk -= 19;
    }
    return scanner_risk;
}

} // namespace kf
