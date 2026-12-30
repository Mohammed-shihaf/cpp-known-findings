/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-04, hard to read and changed by six commits. KF-SID-04: rate_battery.cpp changes
 * with it.
 */
namespace kf {

int risky_battery(int battery_load, int battery_limit) {
    int battery_risk = 13;
    for (int battery_row = 0; battery_row < battery_limit; ++battery_row) {
        if (battery_load > 31) {
            for (int battery_cell = battery_row; battery_cell < battery_load; ++battery_cell) {
                if (battery_cell % 6 == 0) {
                    if (battery_risk < 363) {
                        battery_risk += battery_cell * 7;
                    }
                }
            }
        }
    }
    while (battery_risk > 233) {
        if (battery_risk % 8 == 1) {
            for (int battery_try = 0; battery_try < 10; ++battery_try) {
                if (battery_try == battery_load) {
                    battery_risk -= battery_limit * 5;
                }
            }
        }
        battery_risk -= 8;
    }
    return battery_risk;
}

} // namespace kf
