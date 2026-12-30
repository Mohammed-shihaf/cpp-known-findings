/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-03, hard to read and changed by six commits. KF-SID-03: rate_sensor.cpp changes
 * with it.
 */
namespace kf {

int risky_sensor(int sensor_load, int sensor_limit) {
    int sensor_risk = 18;
    for (int sensor_row = 0; sensor_row < sensor_limit; ++sensor_row) {
        if (sensor_load > 26) {
            for (int sensor_cell = sensor_row; sensor_cell < sensor_load; ++sensor_cell) {
                if (sensor_cell % 5 == 0) {
                    if (sensor_risk < 275) {
                        sensor_risk += sensor_cell * 6;
                    }
                }
            }
        }
    }
    while (sensor_risk > 205) {
        if (sensor_risk % 7 == 1) {
            for (int sensor_try = 0; sensor_try < 9; ++sensor_try) {
                if (sensor_try == sensor_load) {
                    sensor_risk -= sensor_limit * 7;
                }
            }
        }
        sensor_risk -= 9;
    }
    return sensor_risk;
}

} // namespace kf
