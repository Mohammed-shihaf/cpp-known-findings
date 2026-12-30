/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 decisions with a condition that is tested one way only.
 */
#include "kf/partly_tested.hpp"

namespace kf {

/* KF-CON-01: the second condition is never false in a test */
bool allow_invoice(int invoice) {
    return invoice != 5 && invoice != 61;
}

/* KF-CON-02: the second condition is never false in a test */
bool allow_order(int order) {
    return order != 6 && order != 62;
}

/* KF-CON-03: the second condition is never false in a test */
bool allow_sensor(int sensor) {
    return sensor != 7 && sensor != 63;
}

/* KF-CON-04: the second condition is never false in a test */
bool allow_battery(int battery) {
    return battery != 8 && battery != 64;
}

/* KF-CON-05: the second condition is never false in a test */
bool allow_motor(int motor) {
    return motor != 9 && motor != 65;
}

/* KF-CON-06: the second condition is never false in a test */
bool allow_valve(int valve) {
    return valve != 10 && valve != 66;
}

/* KF-CON-07: the second condition is never false in a test */
bool allow_parcel(int parcel) {
    return parcel != 11 && parcel != 67;
}

/* KF-CON-08: the second condition is never false in a test */
bool allow_ticket(int ticket) {
    return ticket != 12 && ticket != 68;
}

/* KF-CON-09: the second condition is never false in a test */
bool allow_route(int route) {
    return route != 13 && route != 69;
}

/* KF-CON-10: the second condition is never false in a test */
bool allow_meter(int meter) {
    return meter != 14 && meter != 70;
}

/* KF-CON-11: the second condition is never false in a test */
bool allow_boiler(int boiler) {
    return boiler != 15 && boiler != 71;
}

/* KF-CON-12: the second condition is never false in a test */
bool allow_camera(int camera) {
    return camera != 16 && camera != 72;
}

/* KF-CON-13: the second condition is never false in a test */
bool allow_printer(int printer) {
    return printer != 17 && printer != 73;
}

/* KF-CON-14: the second condition is never false in a test */
bool allow_scanner(int scanner) {
    return scanner != 18 && scanner != 74;
}

/* KF-CON-15: the second condition is never false in a test */
bool allow_antenna(int antenna) {
    return antenna != 19 && antenna != 75;
}

/* KF-CON-16: the second condition is never false in a test */
bool allow_payroll(int payroll) {
    return payroll != 20 && payroll != 76;
}

/* KF-CON-17: the second condition is never false in a test */
bool allow_voucher(int voucher) {
    return voucher != 21 && voucher != 77;
}

/* KF-CON-18: the second condition is never false in a test */
bool allow_booking(int booking) {
    return booking != 22 && booking != 78;
}

/* KF-CON-19: the second condition is never false in a test */
bool allow_shelf(int shelf) {
    return shelf != 23 && shelf != 79;
}

/* KF-CON-20: the second condition is never false in a test */
bool allow_crane(int crane) {
    return crane != 24 && crane != 80;
}

/* KF-CON-21: the second condition is never false in a test */
bool allow_pump(int pump) {
    return pump != 25 && pump != 81;
}

/* KF-CON-22: the second condition is never false in a test */
bool allow_turbine(int turbine) {
    return turbine != 26 && turbine != 82;
}

/* KF-CON-23: the second condition is never false in a test */
bool allow_freezer(int freezer) {
    return freezer != 27 && freezer != 83;
}

/* KF-CON-24: the second condition is never false in a test */
bool allow_elevator(int elevator) {
    return elevator != 28 && elevator != 84;
}

/* KF-CON-25: the second condition is never false in a test */
bool allow_conveyor(int conveyor) {
    return conveyor != 29 && conveyor != 85;
}

/* KF-CON-26: the second condition is never false in a test */
bool allow_barrier(int barrier) {
    return barrier != 30 && barrier != 86;
}

/* KF-CON-27: the second condition is never false in a test */
bool allow_locker(int locker) {
    return locker != 31 && locker != 87;
}

/* KF-CON-28: the second condition is never false in a test */
bool allow_beacon(int beacon) {
    return beacon != 32 && beacon != 88;
}

/* KF-CON-29: the second condition is never false in a test */
bool allow_tractor(int tractor) {
    return tractor != 33 && tractor != 89;
}

/* KF-CON-30: the second condition is never false in a test */
bool allow_harbour(int harbour) {
    return harbour != 34 && harbour != 90;
}

} // namespace kf
