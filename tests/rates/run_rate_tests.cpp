/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Runs the tests of the rate functions.
 */
#include "kf_test.hpp"
#include "rate_tests.hpp"

int main() {
    Checks check;
    check.that(rate_invoice_grows(), "invoice");
    check.that(rate_order_grows(), "order");
    check.that(rate_sensor_grows(), "sensor");
    check.that(rate_battery_grows(), "battery");
    check.that(rate_motor_grows(), "motor");
    check.that(rate_valve_grows(), "valve");
    check.that(rate_parcel_grows(), "parcel");
    check.that(rate_ticket_grows(), "ticket");
    check.that(rate_route_grows(), "route");
    check.that(rate_meter_grows(), "meter");
    check.that(rate_boiler_grows(), "boiler");
    check.that(rate_camera_grows(), "camera");
    check.that(rate_printer_grows(), "printer");
    check.that(rate_scanner_grows(), "scanner");
    check.that(rate_antenna_grows(), "antenna");
    return check.result();
}
