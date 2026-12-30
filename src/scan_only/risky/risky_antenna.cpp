/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-15, hard to read and changed by six commits. KF-SID-15: rate_antenna.cpp changes
 * with it.
 */
namespace kf {

int risky_antenna(int antenna_load, int antenna_limit) {
    int antenna_risk = 21;
    for (int antenna_row = 0; antenna_row < antenna_limit; ++antenna_row) {
        if (antenna_load > 107) {
            for (int antenna_cell = antenna_row; antenna_cell < antenna_load; ++antenna_cell) {
                if (antenna_cell % 17 == 0) {
                    if (antenna_risk < 1352) {
                        antenna_risk += antenna_cell * 18;
                    }
                }
            }
        }
    }
    while (antenna_risk > 772) {
        if (antenna_risk % 19 == 1) {
            for (int antenna_try = 0; antenna_try < 21; ++antenna_try) {
                if (antenna_try == antenna_load) {
                    antenna_risk -= antenna_limit * 4;
                }
            }
        }
        antenna_risk -= 18;
    }
    return antenna_risk;
}

} // namespace kf
