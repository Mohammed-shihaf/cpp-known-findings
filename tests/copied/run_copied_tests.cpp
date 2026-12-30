/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Runs the copied tests.
 */
#include "copied_tests.hpp"

int main() {
    Checks check;
    check_invoice_first(check);
    check_order_first(check);
    check_sensor_first(check);
    check_battery_first(check);
    check_motor_first(check);
    check_valve_first(check);
    check_parcel_first(check);
    check_ticket_first(check);
    check_route_first(check);
    check_meter_first(check);
    check_boiler_first(check);
    check_camera_first(check);
    check_printer_first(check);
    check_scanner_first(check);
    check_antenna_first(check);
    check_invoice_second(check);
    check_order_second(check);
    check_sensor_second(check);
    check_battery_second(check);
    check_motor_second(check);
    check_valve_second(check);
    check_parcel_second(check);
    check_ticket_second(check);
    check_route_second(check);
    check_meter_second(check);
    check_boiler_second(check);
    check_camera_second(check);
    check_printer_second(check);
    check_scanner_second(check);
    check_antenna_second(check);
    return check.result();
}
