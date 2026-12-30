/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-08, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_ticket(int ticket_ticks) {
    return ticket_ticks * 9;
}

} // namespace kf
