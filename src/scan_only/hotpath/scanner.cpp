/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-14, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_scanner(int scanner_ticks) {
    return scanner_ticks * 15;
}

} // namespace kf
