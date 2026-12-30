/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-04, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_battery(int battery_ticks) {
    return battery_ticks * 5;
}

} // namespace kf
