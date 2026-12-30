/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 copied tests, second copy.
 */
#include "copied_tests.hpp"
#include "kf/logic.hpp"

/* KF-TDU-15 second: the same test exists in the other file. */
void check_antenna_second(Checks &check) {
    const int antenna_low = kf::add_five(45);
    const int antenna_high = kf::add_five(95);
    check.that(antenna_low == 50, "antenna low");
    check.that(antenna_high == 100, "antenna high");
    check.that(antenna_high - antenna_low == 50, "antenna distance");
    check.that(kf::positive_or_zero(15) == 15, "antenna kept");
    check.that(kf::positive_or_zero(-15) == 0, "antenna raised");
}

/* KF-TDU-14 second: the same test exists in the other file. */
void check_scanner_second(Checks &check) {
    const int scanner_low = kf::add_five(42);
    const int scanner_high = kf::add_five(92);
    check.that(scanner_low == 47, "scanner low");
    check.that(scanner_high == 97, "scanner high");
    check.that(scanner_high - scanner_low == 50, "scanner distance");
    check.that(kf::positive_or_zero(14) == 14, "scanner kept");
    check.that(kf::positive_or_zero(-14) == 0, "scanner raised");
}

/* KF-TDU-13 second: the same test exists in the other file. */
void check_printer_second(Checks &check) {
    const int printer_low = kf::add_five(39);
    const int printer_high = kf::add_five(89);
    check.that(printer_low == 44, "printer low");
    check.that(printer_high == 94, "printer high");
    check.that(printer_high - printer_low == 50, "printer distance");
    check.that(kf::positive_or_zero(13) == 13, "printer kept");
    check.that(kf::positive_or_zero(-13) == 0, "printer raised");
}

/* KF-TDU-12 second: the same test exists in the other file. */
void check_camera_second(Checks &check) {
    const int camera_low = kf::add_five(36);
    const int camera_high = kf::add_five(86);
    check.that(camera_low == 41, "camera low");
    check.that(camera_high == 91, "camera high");
    check.that(camera_high - camera_low == 50, "camera distance");
    check.that(kf::positive_or_zero(12) == 12, "camera kept");
    check.that(kf::positive_or_zero(-12) == 0, "camera raised");
}

/* KF-TDU-11 second: the same test exists in the other file. */
void check_boiler_second(Checks &check) {
    const int boiler_low = kf::add_five(33);
    const int boiler_high = kf::add_five(83);
    check.that(boiler_low == 38, "boiler low");
    check.that(boiler_high == 88, "boiler high");
    check.that(boiler_high - boiler_low == 50, "boiler distance");
    check.that(kf::positive_or_zero(11) == 11, "boiler kept");
    check.that(kf::positive_or_zero(-11) == 0, "boiler raised");
}

/* KF-TDU-10 second: the same test exists in the other file. */
void check_meter_second(Checks &check) {
    const int meter_low = kf::add_five(30);
    const int meter_high = kf::add_five(80);
    check.that(meter_low == 35, "meter low");
    check.that(meter_high == 85, "meter high");
    check.that(meter_high - meter_low == 50, "meter distance");
    check.that(kf::positive_or_zero(10) == 10, "meter kept");
    check.that(kf::positive_or_zero(-10) == 0, "meter raised");
}

/* KF-TDU-09 second: the same test exists in the other file. */
void check_route_second(Checks &check) {
    const int route_low = kf::add_five(27);
    const int route_high = kf::add_five(77);
    check.that(route_low == 32, "route low");
    check.that(route_high == 82, "route high");
    check.that(route_high - route_low == 50, "route distance");
    check.that(kf::positive_or_zero(9) == 9, "route kept");
    check.that(kf::positive_or_zero(-9) == 0, "route raised");
}

/* KF-TDU-08 second: the same test exists in the other file. */
void check_ticket_second(Checks &check) {
    const int ticket_low = kf::add_five(24);
    const int ticket_high = kf::add_five(74);
    check.that(ticket_low == 29, "ticket low");
    check.that(ticket_high == 79, "ticket high");
    check.that(ticket_high - ticket_low == 50, "ticket distance");
    check.that(kf::positive_or_zero(8) == 8, "ticket kept");
    check.that(kf::positive_or_zero(-8) == 0, "ticket raised");
}

/* KF-TDU-07 second: the same test exists in the other file. */
void check_parcel_second(Checks &check) {
    const int parcel_low = kf::add_five(21);
    const int parcel_high = kf::add_five(71);
    check.that(parcel_low == 26, "parcel low");
    check.that(parcel_high == 76, "parcel high");
    check.that(parcel_high - parcel_low == 50, "parcel distance");
    check.that(kf::positive_or_zero(7) == 7, "parcel kept");
    check.that(kf::positive_or_zero(-7) == 0, "parcel raised");
}

/* KF-TDU-06 second: the same test exists in the other file. */
void check_valve_second(Checks &check) {
    const int valve_low = kf::add_five(18);
    const int valve_high = kf::add_five(68);
    check.that(valve_low == 23, "valve low");
    check.that(valve_high == 73, "valve high");
    check.that(valve_high - valve_low == 50, "valve distance");
    check.that(kf::positive_or_zero(6) == 6, "valve kept");
    check.that(kf::positive_or_zero(-6) == 0, "valve raised");
}

/* KF-TDU-05 second: the same test exists in the other file. */
void check_motor_second(Checks &check) {
    const int motor_low = kf::add_five(15);
    const int motor_high = kf::add_five(65);
    check.that(motor_low == 20, "motor low");
    check.that(motor_high == 70, "motor high");
    check.that(motor_high - motor_low == 50, "motor distance");
    check.that(kf::positive_or_zero(5) == 5, "motor kept");
    check.that(kf::positive_or_zero(-5) == 0, "motor raised");
}

/* KF-TDU-04 second: the same test exists in the other file. */
void check_battery_second(Checks &check) {
    const int battery_low = kf::add_five(12);
    const int battery_high = kf::add_five(62);
    check.that(battery_low == 17, "battery low");
    check.that(battery_high == 67, "battery high");
    check.that(battery_high - battery_low == 50, "battery distance");
    check.that(kf::positive_or_zero(4) == 4, "battery kept");
    check.that(kf::positive_or_zero(-4) == 0, "battery raised");
}

/* KF-TDU-03 second: the same test exists in the other file. */
void check_sensor_second(Checks &check) {
    const int sensor_low = kf::add_five(9);
    const int sensor_high = kf::add_five(59);
    check.that(sensor_low == 14, "sensor low");
    check.that(sensor_high == 64, "sensor high");
    check.that(sensor_high - sensor_low == 50, "sensor distance");
    check.that(kf::positive_or_zero(3) == 3, "sensor kept");
    check.that(kf::positive_or_zero(-3) == 0, "sensor raised");
}

/* KF-TDU-02 second: the same test exists in the other file. */
void check_order_second(Checks &check) {
    const int order_low = kf::add_five(6);
    const int order_high = kf::add_five(56);
    check.that(order_low == 11, "order low");
    check.that(order_high == 61, "order high");
    check.that(order_high - order_low == 50, "order distance");
    check.that(kf::positive_or_zero(2) == 2, "order kept");
    check.that(kf::positive_or_zero(-2) == 0, "order raised");
}

/* KF-TDU-01 second: the same test exists in the other file. */
void check_invoice_second(Checks &check) {
    const int invoice_low = kf::add_five(3);
    const int invoice_high = kf::add_five(53);
    check.that(invoice_low == 8, "invoice low");
    check.that(invoice_high == 58, "invoice high");
    check.that(invoice_high - invoice_low == 50, "invoice distance");
    check.that(kf::positive_or_zero(1) == 1, "invoice kept");
    check.that(kf::positive_or_zero(-1) == 0, "invoice raised");
}
