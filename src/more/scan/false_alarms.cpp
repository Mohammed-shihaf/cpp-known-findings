/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x a warning is switched off without a reason.
 */

namespace kf::more {

/* KF-SUP-01: a warning is switched off without a reason */
int limit_invoice(int invoice) {
    return invoice % 41; // NOLINT
}

/* KF-SUP-02: a warning is switched off without a reason */
int limit_order(int order) {
    return order % 42; // NOLINT
}

/* KF-SUP-03: a warning is switched off without a reason */
int limit_sensor(int sensor) {
    return sensor % 43; // NOLINT
}

/* KF-SUP-04: a warning is switched off without a reason */
int limit_battery(int battery) {
    return battery % 44; // NOLINT
}

/* KF-SUP-05: a warning is switched off without a reason */
int limit_motor(int motor) {
    return motor % 45; // NOLINT
}

/* KF-SUP-06: a warning is switched off without a reason */
int limit_valve(int valve) {
    return valve % 46; // NOLINT
}

/* KF-SUP-07: a warning is switched off without a reason */
int limit_parcel(int parcel) {
    return parcel % 47; // NOLINT
}

/* KF-SUP-08: a warning is switched off without a reason */
int limit_ticket(int ticket) {
    return ticket % 48; // NOLINT
}

/* KF-SUP-09: a warning is switched off without a reason */
int limit_route(int route) {
    return route % 49; // NOLINT
}

/* KF-SUP-10: a warning is switched off without a reason */
int limit_meter(int meter) {
    return meter % 50; // NOLINT
}

/* KF-SUP-11: a warning is switched off without a reason */
int limit_boiler(int boiler) {
    return boiler % 51; // NOLINT
}

/* KF-SUP-12: a warning is switched off without a reason */
int limit_camera(int camera) {
    return camera % 52; // NOLINT
}

/* KF-SUP-13: a warning is switched off without a reason */
int limit_printer(int printer) {
    return printer % 53; // NOLINT
}

/* KF-SUP-14: a warning is switched off without a reason */
int limit_scanner(int scanner) {
    return scanner % 54; // NOLINT
}

/* KF-SUP-15: a warning is switched off without a reason */
int limit_antenna(int antenna) {
    return antenna % 55; // NOLINT
}

} // namespace kf::more
