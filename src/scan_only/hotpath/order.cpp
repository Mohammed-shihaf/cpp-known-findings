/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-02, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_order(int order_ticks) {
    return order_ticks * 3;
}

} // namespace kf
