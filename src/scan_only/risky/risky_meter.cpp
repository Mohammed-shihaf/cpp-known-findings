/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-10, hard to read and changed by six commits. KF-SID-10: rate_meter.cpp changes
 * with it.
 */
namespace kf {

int risky_meter(int meter_load, int meter_limit) {
    int meter_risk = 16;
    for (int meter_row = 0; meter_row < meter_limit; ++meter_row) {
        if (meter_load > 72) {
            for (int meter_cell = meter_row; meter_cell < meter_load; ++meter_cell) {
                if (meter_cell % 12 == 0) {
                    if (meter_risk < 902) {
                        meter_risk += meter_cell * 13;
                    }
                }
            }
        }
    }
    while (meter_risk > 522) {
        if (meter_risk % 14 == 1) {
            for (int meter_try = 0; meter_try < 16; ++meter_try) {
                if (meter_try == meter_load) {
                    meter_risk -= meter_limit * 4;
                }
            }
        }
        meter_risk -= 13;
    }
    return meter_risk;
}

} // namespace kf
