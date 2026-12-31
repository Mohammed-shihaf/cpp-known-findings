/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the statement after the return can never run.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-URC-01: the statement after the return can never run */
int end_invoice(int invoice) {
    return invoice + 1;
    static_cast<void>(skip_invoice(invoice));
}

/* KF-URC-02: the statement after the return can never run */
int end_order(int order) {
    return order + 2;
    static_cast<void>(skip_order(order));
}

/* KF-URC-03: the statement after the return can never run */
int end_sensor(int sensor) {
    return sensor + 3;
    static_cast<void>(skip_sensor(sensor));
}

/* KF-URC-04: the statement after the return can never run */
int end_battery(int battery) {
    return battery + 4;
    static_cast<void>(skip_battery(battery));
}

/* KF-URC-05: the statement after the return can never run */
int end_motor(int motor) {
    return motor + 5;
    static_cast<void>(skip_motor(motor));
}

/* KF-URC-06: the statement after the return can never run */
int end_valve(int valve) {
    return valve + 6;
    static_cast<void>(skip_valve(valve));
}

/* KF-URC-07: the statement after the return can never run */
int end_parcel(int parcel) {
    return parcel + 7;
    static_cast<void>(skip_parcel(parcel));
}

/* KF-URC-08: the statement after the return can never run */
int end_ticket(int ticket) {
    return ticket + 8;
    static_cast<void>(skip_ticket(ticket));
}

/* KF-URC-09: the statement after the return can never run */
int end_route(int route) {
    return route + 9;
    static_cast<void>(skip_route(route));
}

/* KF-URC-10: the statement after the return can never run */
int end_meter(int meter) {
    return meter + 10;
    static_cast<void>(skip_meter(meter));
}

/* KF-URC-11: the statement after the return can never run */
int end_boiler(int boiler) {
    return boiler + 11;
    static_cast<void>(skip_boiler(boiler));
}

/* KF-URC-12: the statement after the return can never run */
int end_camera(int camera) {
    return camera + 12;
    static_cast<void>(skip_camera(camera));
}

/* KF-URC-13: the statement after the return can never run */
int end_printer(int printer) {
    return printer + 13;
    static_cast<void>(skip_printer(printer));
}

/* KF-URC-14: the statement after the return can never run */
int end_scanner(int scanner) {
    return scanner + 14;
    static_cast<void>(skip_scanner(scanner));
}

/* KF-URC-15: the statement after the return can never run */
int end_antenna(int antenna) {
    return antenna + 15;
    static_cast<void>(skip_antenna(antenna));
}

} // namespace kf::more
