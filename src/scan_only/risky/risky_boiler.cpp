/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-11, hard to read and changed by six commits. KF-SID-11: rate_boiler.cpp changes
 * with it.
 */
namespace kf {

int risky_boiler(int boiler_load, int boiler_limit) {
    int boiler_risk = 20;
    for (int boiler_row = 0; boiler_row < boiler_limit; ++boiler_row) {
        if (boiler_load > 80) {
            for (int boiler_cell = boiler_row; boiler_cell < boiler_load; ++boiler_cell) {
                if (boiler_cell % 13 == 0) {
                    if (boiler_risk < 993) {
                        boiler_risk += boiler_cell * 14;
                    }
                }
            }
        }
    }
    while (boiler_risk > 583) {
        if (boiler_risk % 15 == 1) {
            for (int boiler_try = 0; boiler_try < 17; ++boiler_try) {
                if (boiler_try == boiler_load) {
                    boiler_risk -= boiler_limit * 5;
                }
            }
        }
        boiler_risk -= 15;
    }
    return boiler_risk;
}

} // namespace kf
