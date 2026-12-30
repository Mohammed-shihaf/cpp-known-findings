/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-07, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_parcel(int parcel_ticks) {
    return parcel_ticks * 8;
}

} // namespace kf
