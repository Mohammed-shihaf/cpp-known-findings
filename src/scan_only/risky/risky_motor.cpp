/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-05, hard to read and changed by six commits. KF-SID-05: rate_motor.cpp changes
 * with it.
 */
namespace kf {

int risky_motor(int motor_load, int motor_limit) {
    int motor_risk = 20;
    for (int motor_row = 0; motor_row < motor_limit; ++motor_row) {
        if (motor_load > 40) {
            for (int motor_cell = motor_row; motor_cell < motor_load; ++motor_cell) {
                if (motor_cell % 7 == 0) {
                    if (motor_risk < 455) {
                        motor_risk += motor_cell * 8;
                    }
                }
            }
        }
    }
    while (motor_risk > 305) {
        if (motor_risk % 9 == 1) {
            for (int motor_try = 0; motor_try < 11; ++motor_try) {
                if (motor_try == motor_load) {
                    motor_risk -= motor_limit * 7;
                }
            }
        }
        motor_risk -= 11;
    }
    return motor_risk;
}

} // namespace kf
