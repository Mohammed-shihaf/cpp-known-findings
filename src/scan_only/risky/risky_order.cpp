/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-02, hard to read and changed by six commits. KF-SID-02: rate_order.cpp changes
 * with it.
 */
namespace kf {

int risky_order(int order_load, int order_limit) {
    int order_risk = 14;
    for (int order_row = 0; order_row < order_limit; ++order_row) {
        if (order_load > 18) {
            for (int order_cell = order_row; order_cell < order_load; ++order_cell) {
                if (order_cell % 4 == 0) {
                    if (order_risk < 184) {
                        order_risk += order_cell * 5;
                    }
                }
            }
        }
    }
    while (order_risk > 144) {
        if (order_risk % 6 == 1) {
            for (int order_try = 0; order_try < 8; ++order_try) {
                if (order_try == order_load) {
                    order_risk -= order_limit * 6;
                }
            }
        }
        order_risk -= 7;
    }
    return order_risk;
}

} // namespace kf
