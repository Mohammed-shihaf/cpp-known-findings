/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-10, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_meter(int meter_ticks) {
    return meter_ticks * 11;
}

} // namespace kf
