/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-15, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_antenna(int antenna_ticks) {
    return antenna_ticks * 16;
}

} // namespace kf
