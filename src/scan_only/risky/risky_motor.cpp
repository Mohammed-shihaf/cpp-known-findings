/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-05, hard to read and changed by six commits. KF-SID-05: rate_motor.cpp changes
 * with it.
 */
namespace kf {

int risky_motor(int motor_load, int motor_limit) {
    int motor_risk = 17;
    for (int motor_row = 0; motor_row < motor_limit; ++motor_row) {
        if (motor_load > 39) {
            for (int motor_cell = motor_row; motor_cell < motor_load; ++motor_cell) {
                if (motor_cell % 7 == 0) {
                    if (motor_risk < 454) {
                        motor_risk += motor_cell * 8;
                    }
                }
            }
        }
    }
    while (motor_risk > 294) {
        if (motor_risk % 9 == 1) {
            for (int motor_try = 0; motor_try < 11; ++motor_try) {
                if (motor_try == motor_load) {
                    motor_risk -= motor_limit * 6;
                }
            }
        }
        motor_risk -= 10;
    }
    return motor_risk;
}

} // namespace kf
