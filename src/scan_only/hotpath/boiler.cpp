/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-11, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_boiler(int boiler_ticks) {
    return boiler_ticks * 12;
}

} // namespace kf
