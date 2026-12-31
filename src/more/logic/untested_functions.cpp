/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x no test calls this function.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-UNC-01: no test calls this function */
int skip_invoice(int invoice) {
    return invoice * 2;
}

/* KF-UNC-02: no test calls this function */
int skip_order(int order) {
    return order * 3;
}

/* KF-UNC-03: no test calls this function */
int skip_sensor(int sensor) {
    return sensor * 4;
}

/* KF-UNC-04: no test calls this function */
int skip_battery(int battery) {
    return battery * 5;
}

/* KF-UNC-05: no test calls this function */
int skip_motor(int motor) {
    return motor * 6;
}

/* KF-UNC-06: no test calls this function */
int skip_valve(int valve) {
    return valve * 7;
}

/* KF-UNC-07: no test calls this function */
int skip_parcel(int parcel) {
    return parcel * 8;
}

/* KF-UNC-08: no test calls this function */
int skip_ticket(int ticket) {
    return ticket * 9;
}

/* KF-UNC-09: no test calls this function */
int skip_route(int route) {
    return route * 10;
}

/* KF-UNC-10: no test calls this function */
int skip_meter(int meter) {
    return meter * 11;
}

/* KF-UNC-11: no test calls this function */
int skip_boiler(int boiler) {
    return boiler * 12;
}

/* KF-UNC-12: no test calls this function */
int skip_camera(int camera) {
    return camera * 13;
}

/* KF-UNC-13: no test calls this function */
int skip_printer(int printer) {
    return printer * 14;
}

/* KF-UNC-14: no test calls this function */
int skip_scanner(int scanner) {
    return scanner * 15;
}

/* KF-UNC-15: no test calls this function */
int skip_antenna(int antenna) {
    return antenna * 16;
}

int skip_all(int value) {
    int total = 0;
    total += skip_invoice(value);
    total += skip_order(value);
    total += skip_sensor(value);
    total += skip_battery(value);
    total += skip_motor(value);
    total += skip_valve(value);
    total += skip_parcel(value);
    total += skip_ticket(value);
    total += skip_route(value);
    total += skip_meter(value);
    total += skip_boiler(value);
    total += skip_camera(value);
    total += skip_printer(value);
    total += skip_scanner(value);
    total += skip_antenna(value);
    return total;
}

} // namespace kf::more
