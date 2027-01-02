/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Each function breaks one of the 15 own rules in .clang-tidy beside this file (KF-PRJ).
 */

namespace kf::more {

void raw_invoice(int value);
void raw_order(int value);
void raw_sensor(int value);
void raw_battery(int value);
void raw_motor(int value);
void raw_valve(int value);
void raw_parcel(int value);
void raw_ticket(int value);
void raw_route(int value);
void raw_meter(int value);
void raw_boiler(int value);
void raw_camera(int value);
void raw_printer(int value);
void raw_scanner(int value);
void raw_antenna(int value);

void send_invoice(int invoice) {
    raw_invoice(invoice + 1);
}

void send_order(int order) {
    raw_order(order + 2);
}

void send_sensor(int sensor) {
    raw_sensor(sensor + 3);
}

void send_battery(int battery) {
    raw_battery(battery + 4);
}

void send_motor(int motor) {
    raw_motor(motor + 5);
}

void send_valve(int valve) {
    raw_valve(valve + 6);
}

void send_parcel(int parcel) {
    raw_parcel(parcel + 7);
}

void send_ticket(int ticket) {
    raw_ticket(ticket + 8);
}

void send_route(int route) {
    raw_route(route + 9);
}

void send_meter(int meter) {
    raw_meter(meter + 10);
}

void send_boiler(int boiler) {
    raw_boiler(boiler + 11);
}

void send_camera(int camera) {
    raw_camera(camera + 12);
}

void send_printer(int printer) {
    raw_printer(printer + 13);
}

void send_scanner(int scanner) {
    raw_scanner(scanner + 14);
}

void send_antenna(int antenna) {
    raw_antenna(antenna + 15);
}

} // namespace kf::more
