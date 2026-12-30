/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-06, hard to read and changed by six commits. KF-SID-06: rate_valve.cpp changes
 * with it.
 */
namespace kf {

int risky_valve(int valve_load, int valve_limit) {
    int valve_risk = 18;
    for (int valve_row = 0; valve_row < valve_limit; ++valve_row) {
        if (valve_load > 46) {
            for (int valve_cell = valve_row; valve_cell < valve_load; ++valve_cell) {
                if (valve_cell % 8 == 0) {
                    if (valve_risk < 544) {
                        valve_risk += valve_cell * 9;
                    }
                }
            }
        }
    }
    while (valve_risk > 344) {
        if (valve_risk % 10 == 1) {
            for (int valve_try = 0; valve_try < 12; ++valve_try) {
                if (valve_try == valve_load) {
                    valve_risk -= valve_limit * 6;
                }
            }
        }
        valve_risk -= 11;
    }
    return valve_risk;
}

} // namespace kf
