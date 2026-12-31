/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x only 2 of the 8 combinations of this decision are tested.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-CMB-01: only 2 of the 8 combinations of this decision are tested */
bool start_invoice(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-02: only 2 of the 8 combinations of this decision are tested */
bool start_order(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-03: only 2 of the 8 combinations of this decision are tested */
bool start_sensor(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-04: only 2 of the 8 combinations of this decision are tested */
bool start_battery(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-05: only 2 of the 8 combinations of this decision are tested */
bool start_motor(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-06: only 2 of the 8 combinations of this decision are tested */
bool start_valve(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-07: only 2 of the 8 combinations of this decision are tested */
bool start_parcel(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-08: only 2 of the 8 combinations of this decision are tested */
bool start_ticket(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-09: only 2 of the 8 combinations of this decision are tested */
bool start_route(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-10: only 2 of the 8 combinations of this decision are tested */
bool start_meter(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-11: only 2 of the 8 combinations of this decision are tested */
bool start_boiler(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-12: only 2 of the 8 combinations of this decision are tested */
bool start_camera(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-13: only 2 of the 8 combinations of this decision are tested */
bool start_printer(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-14: only 2 of the 8 combinations of this decision are tested */
bool start_scanner(bool power, bool door, bool key) {
    return power && (door || key);
}

/* KF-CMB-15: only 2 of the 8 combinations of this decision are tested */
bool start_antenna(bool power, bool door, bool key) {
    return power && (door || key);
}

} // namespace kf::more
