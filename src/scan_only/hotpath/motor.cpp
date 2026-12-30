/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-05, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_motor(int motor_ticks) {
    return motor_ticks * 6;
}

} // namespace kf
