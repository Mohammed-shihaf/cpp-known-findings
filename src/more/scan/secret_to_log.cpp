/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x a secret value is written to the log.
 */
#include <iostream>
#include <string>

namespace kf::more {

/* KF-SEN-01: a secret value is written to the log */
void open_invoice(const std::string &invoice_token) {
    std::clog << "invoice opened with " << invoice_token << '\n';
}

/* KF-SEN-02: a secret value is written to the log */
void open_order(const std::string &order_token) {
    std::clog << "order opened with " << order_token << '\n';
}

/* KF-SEN-03: a secret value is written to the log */
void open_sensor(const std::string &sensor_token) {
    std::clog << "sensor opened with " << sensor_token << '\n';
}

/* KF-SEN-04: a secret value is written to the log */
void open_battery(const std::string &battery_token) {
    std::clog << "battery opened with " << battery_token << '\n';
}

/* KF-SEN-05: a secret value is written to the log */
void open_motor(const std::string &motor_token) {
    std::clog << "motor opened with " << motor_token << '\n';
}

/* KF-SEN-06: a secret value is written to the log */
void open_valve(const std::string &valve_token) {
    std::clog << "valve opened with " << valve_token << '\n';
}

/* KF-SEN-07: a secret value is written to the log */
void open_parcel(const std::string &parcel_token) {
    std::clog << "parcel opened with " << parcel_token << '\n';
}

/* KF-SEN-08: a secret value is written to the log */
void open_ticket(const std::string &ticket_token) {
    std::clog << "ticket opened with " << ticket_token << '\n';
}

/* KF-SEN-09: a secret value is written to the log */
void open_route(const std::string &route_token) {
    std::clog << "route opened with " << route_token << '\n';
}

/* KF-SEN-10: a secret value is written to the log */
void open_meter(const std::string &meter_token) {
    std::clog << "meter opened with " << meter_token << '\n';
}

/* KF-SEN-11: a secret value is written to the log */
void open_boiler(const std::string &boiler_token) {
    std::clog << "boiler opened with " << boiler_token << '\n';
}

/* KF-SEN-12: a secret value is written to the log */
void open_camera(const std::string &camera_token) {
    std::clog << "camera opened with " << camera_token << '\n';
}

/* KF-SEN-13: a secret value is written to the log */
void open_printer(const std::string &printer_token) {
    std::clog << "printer opened with " << printer_token << '\n';
}

/* KF-SEN-14: a secret value is written to the log */
void open_scanner(const std::string &scanner_token) {
    std::clog << "scanner opened with " << scanner_token << '\n';
}

/* KF-SEN-15: a secret value is written to the log */
void open_antenna(const std::string &antenna_token) {
    std::clog << "antenna opened with " << antenna_token << '\n';
}

} // namespace kf::more
