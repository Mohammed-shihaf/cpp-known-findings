/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Checks the values after the bug-fix commit.
 */
#include "kf/history.hpp"
#include "kf_test.hpp"

int main() {
    Checks check;
    check.that(kf::fixed_invoice(1) == 3, "invoice");
    check.that(kf::fixed_order(1) == 4, "order");
    check.that(kf::fixed_sensor(1) == 5, "sensor");
    check.that(kf::fixed_battery(1) == 6, "battery");
    check.that(kf::fixed_motor(1) == 7, "motor");
    check.that(kf::fixed_valve(1) == 8, "valve");
    check.that(kf::fixed_parcel(1) == 9, "parcel");
    check.that(kf::fixed_ticket(1) == 10, "ticket");
    check.that(kf::fixed_route(1) == 11, "route");
    check.that(kf::fixed_meter(1) == 12, "meter");
    check.that(kf::fixed_boiler(1) == 13, "boiler");
    check.that(kf::fixed_camera(1) == 14, "camera");
    check.that(kf::fixed_printer(1) == 15, "printer");
    check.that(kf::fixed_scanner(1) == 16, "scanner");
    check.that(kf::fixed_antenna(1) == 17, "antenna");
    return check.result();
}
