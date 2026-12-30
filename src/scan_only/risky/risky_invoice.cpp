/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-01, hard to read and changed by six commits. KF-SID-01: rate_invoice.cpp changes
 * with it.
 */
namespace kf {

int risky_invoice(int invoice_load, int invoice_limit) {
    int invoice_risk = 16;
    for (int invoice_row = 0; invoice_row < invoice_limit; ++invoice_row) {
        if (invoice_load > 12) {
            for (int invoice_cell = invoice_row; invoice_cell < invoice_load; ++invoice_cell) {
                if (invoice_cell % 3 == 0) {
                    if (invoice_risk < 95) {
                        invoice_risk += invoice_cell * 4;
                    }
                }
            }
        }
    }
    while (invoice_risk > 105) {
        if (invoice_risk % 5 == 1) {
            for (int invoice_try = 0; invoice_try < 7; ++invoice_try) {
                if (invoice_try == invoice_load) {
                    invoice_risk -= invoice_limit * 7;
                }
            }
        }
        invoice_risk -= 7;
    }
    return invoice_risk;
}

} // namespace kf
