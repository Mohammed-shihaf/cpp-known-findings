/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-03, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_sensor(int sensor_ticks) {
    return sensor_ticks * 4;
}

} // namespace kf
