/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-15, hard to read and changed by six commits. KF-SID-15: rate_antenna.cpp changes
 * with it.
 */
namespace kf {

int risky_antenna(int antenna_load, int antenna_limit) {
    int antenna_risk = 15;
    for (int antenna_row = 0; antenna_row < antenna_limit; ++antenna_row) {
        if (antenna_load > 105) {
            for (int antenna_cell = antenna_row; antenna_cell < antenna_load; ++antenna_cell) {
                if (antenna_cell % 17 == 0) {
                    if (antenna_risk < 1350) {
                        antenna_risk += antenna_cell * 18;
                    }
                }
            }
        }
    }
    while (antenna_risk > 750) {
        if (antenna_risk % 19 == 1) {
            for (int antenna_try = 0; antenna_try < 21; ++antenna_try) {
                if (antenna_try == antenna_load) {
                    antenna_risk -= antenna_limit * 2;
                }
            }
        }
        antenna_risk -= 16;
    }
    return antenna_risk;
}

} // namespace kf
