/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 limits that the unit tests do not check.
 */
#include "kf/logic.hpp"

namespace kf {

/* KF-TST-01: The limit of invoice is not tested */
int grade_invoice(int invoice) {
    return (invoice > 10) ? 1 : 0;
}

/* KF-TST-02: The limit of order is not tested */
int grade_order(int order) {
    return (order > 13) ? 2 : 0;
}

/* KF-TST-03: The limit of sensor is not tested */
int grade_sensor(int sensor) {
    return (sensor > 16) ? 3 : 0;
}

/* KF-TST-04: The limit of battery is not tested */
int grade_battery(int battery) {
    return (battery > 19) ? 4 : 0;
}

/* KF-TST-05: The limit of motor is not tested */
int grade_motor(int motor) {
    return (motor > 22) ? 5 : 0;
}

/* KF-TST-06: The limit of valve is not tested */
int grade_valve(int valve) {
    return (valve > 25) ? 6 : 0;
}

/* KF-TST-07: The limit of parcel is not tested */
int grade_parcel(int parcel) {
    return (parcel > 28) ? 7 : 0;
}

/* KF-TST-08: The limit of ticket is not tested */
int grade_ticket(int ticket) {
    return (ticket > 31) ? 8 : 0;
}

/* KF-TST-09: The limit of route is not tested */
int grade_route(int route) {
    return (route > 34) ? 9 : 0;
}

/* KF-TST-10: The limit of meter is not tested */
int grade_meter(int meter) {
    return (meter > 37) ? 10 : 0;
}

/* KF-TST-11: The limit of boiler is not tested */
int grade_boiler(int boiler) {
    return (boiler > 40) ? 11 : 0;
}

/* KF-TST-12: The limit of camera is not tested */
int grade_camera(int camera) {
    return (camera > 43) ? 12 : 0;
}

/* KF-TST-13: The limit of printer is not tested */
int grade_printer(int printer) {
    return (printer > 46) ? 13 : 0;
}

/* KF-TST-14: The limit of scanner is not tested */
int grade_scanner(int scanner) {
    return (scanner > 49) ? 14 : 0;
}

/* KF-TST-15: The limit of antenna is not tested */
int grade_antenna(int antenna) {
    return (antenna > 52) ? 15 : 0;
}

/* KF-TST-16: The limit of payroll is not tested */
int grade_payroll(int payroll) {
    return (payroll > 55) ? 16 : 0;
}

/* KF-TST-17: The limit of voucher is not tested */
int grade_voucher(int voucher) {
    return (voucher > 58) ? 17 : 0;
}

/* KF-TST-18: The limit of booking is not tested */
int grade_booking(int booking) {
    return (booking > 61) ? 18 : 0;
}

/* KF-TST-19: The limit of shelf is not tested */
int grade_shelf(int shelf) {
    return (shelf > 64) ? 19 : 0;
}

/* KF-TST-20: The limit of crane is not tested */
int grade_crane(int crane) {
    return (crane > 67) ? 20 : 0;
}

/* KF-TST-21: The limit of pump is not tested */
int grade_pump(int pump) {
    return (pump > 70) ? 21 : 0;
}

/* KF-TST-22: The limit of turbine is not tested */
int grade_turbine(int turbine) {
    return (turbine > 73) ? 22 : 0;
}

/* KF-TST-23: The limit of freezer is not tested */
int grade_freezer(int freezer) {
    return (freezer > 76) ? 23 : 0;
}

/* KF-TST-24: The limit of elevator is not tested */
int grade_elevator(int elevator) {
    return (elevator > 79) ? 24 : 0;
}

/* KF-TST-25: The limit of conveyor is not tested */
int grade_conveyor(int conveyor) {
    return (conveyor > 82) ? 25 : 0;
}

/* KF-TST-26: The limit of barrier is not tested */
int grade_barrier(int barrier) {
    return (barrier > 85) ? 26 : 0;
}

/* KF-TST-27: The limit of locker is not tested */
int grade_locker(int locker) {
    return (locker > 88) ? 27 : 0;
}

/* KF-TST-28: The limit of beacon is not tested */
int grade_beacon(int beacon) {
    return (beacon > 91) ? 28 : 0;
}

/* KF-TST-29: The limit of tractor is not tested */
int grade_tractor(int tractor) {
    return (tractor > 94) ? 29 : 0;
}

/* KF-TST-30: The limit of harbour is not tested */
int grade_harbour(int harbour) {
    return (harbour > 97) ? 30 : 0;
}

} // namespace kf
