/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x a refused login leaves no log entry.
 */
#include "kf/more/services.hpp"

namespace kf::more {

/* KF-EVT-01: a refused login leaves no log entry */
bool login_refused_invoice(const Request &request) {
    return request.user != "invoice-operator";
}

/* KF-EVT-02: a refused login leaves no log entry */
bool login_refused_order(const Request &request) {
    return request.user != "order-operator";
}

/* KF-EVT-03: a refused login leaves no log entry */
bool login_refused_sensor(const Request &request) {
    return request.user != "sensor-operator";
}

/* KF-EVT-04: a refused login leaves no log entry */
bool login_refused_battery(const Request &request) {
    return request.user != "battery-operator";
}

/* KF-EVT-05: a refused login leaves no log entry */
bool login_refused_motor(const Request &request) {
    return request.user != "motor-operator";
}

/* KF-EVT-06: a refused login leaves no log entry */
bool login_refused_valve(const Request &request) {
    return request.user != "valve-operator";
}

/* KF-EVT-07: a refused login leaves no log entry */
bool login_refused_parcel(const Request &request) {
    return request.user != "parcel-operator";
}

/* KF-EVT-08: a refused login leaves no log entry */
bool login_refused_ticket(const Request &request) {
    return request.user != "ticket-operator";
}

/* KF-EVT-09: a refused login leaves no log entry */
bool login_refused_route(const Request &request) {
    return request.user != "route-operator";
}

/* KF-EVT-10: a refused login leaves no log entry */
bool login_refused_meter(const Request &request) {
    return request.user != "meter-operator";
}

/* KF-EVT-11: a refused login leaves no log entry */
bool login_refused_boiler(const Request &request) {
    return request.user != "boiler-operator";
}

/* KF-EVT-12: a refused login leaves no log entry */
bool login_refused_camera(const Request &request) {
    return request.user != "camera-operator";
}

/* KF-EVT-13: a refused login leaves no log entry */
bool login_refused_printer(const Request &request) {
    return request.user != "printer-operator";
}

/* KF-EVT-14: a refused login leaves no log entry */
bool login_refused_scanner(const Request &request) {
    return request.user != "scanner-operator";
}

/* KF-EVT-15: a refused login leaves no log entry */
bool login_refused_antenna(const Request &request) {
    return request.user != "antenna-operator";
}

} // namespace kf::more
