/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-08, hard to read and changed by six commits. KF-SID-08: rate_ticket.cpp changes
 * with it.
 */
namespace kf {

int risky_ticket(int ticket_load, int ticket_limit) {
    int ticket_risk = 20;
    for (int ticket_row = 0; ticket_row < ticket_limit; ++ticket_row) {
        if (ticket_load > 60) {
            for (int ticket_cell = ticket_row; ticket_cell < ticket_load; ++ticket_cell) {
                if (ticket_cell % 10 == 0) {
                    if (ticket_risk < 724) {
                        ticket_risk += ticket_cell * 11;
                    }
                }
            }
        }
    }
    while (ticket_risk > 444) {
        if (ticket_risk % 12 == 1) {
            for (int ticket_try = 0; ticket_try < 14; ++ticket_try) {
                if (ticket_try == ticket_load) {
                    ticket_risk -= ticket_limit * 6;
                }
            }
        }
        ticket_risk -= 13;
    }
    return ticket_risk;
}

} // namespace kf
