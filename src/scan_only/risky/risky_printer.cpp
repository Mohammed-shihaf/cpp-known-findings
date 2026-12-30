/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-13, hard to read and changed by six commits. KF-SID-13: rate_printer.cpp changes
 * with it.
 */
namespace kf {

int risky_printer(int printer_load, int printer_limit) {
    int printer_risk = 22;
    for (int printer_row = 0; printer_row < printer_limit; ++printer_row) {
        if (printer_load > 94) {
            for (int printer_cell = printer_row; printer_cell < printer_load; ++printer_cell) {
                if (printer_cell % 15 == 0) {
                    if (printer_risk < 1173) {
                        printer_risk += printer_cell * 16;
                    }
                }
            }
        }
    }
    while (printer_risk > 683) {
        if (printer_risk % 17 == 1) {
            for (int printer_try = 0; printer_try < 19; ++printer_try) {
                if (printer_try == printer_load) {
                    printer_risk -= printer_limit * 5;
                }
            }
        }
        printer_risk -= 17;
    }
    return printer_risk;
}

} // namespace kf
