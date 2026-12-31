/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x this address is open without a login.
 */
#include "kf/more/services.hpp"

namespace kf::more {

/* KF-SUR-01: this address is open without a login */
static int show_invoice(const Request &request) {
    return request.id + 1;
}
void publish_invoice(Router &router) {
    router.open_to_all("/debug/invoice", show_invoice);
}

/* KF-SUR-02: this address is open without a login */
static int show_order(const Request &request) {
    return request.id + 2;
}
void publish_order(Router &router) {
    router.open_to_all("/debug/order", show_order);
}

/* KF-SUR-03: this address is open without a login */
static int show_sensor(const Request &request) {
    return request.id + 3;
}
void publish_sensor(Router &router) {
    router.open_to_all("/debug/sensor", show_sensor);
}

/* KF-SUR-04: this address is open without a login */
static int show_battery(const Request &request) {
    return request.id + 4;
}
void publish_battery(Router &router) {
    router.open_to_all("/debug/battery", show_battery);
}

/* KF-SUR-05: this address is open without a login */
static int show_motor(const Request &request) {
    return request.id + 5;
}
void publish_motor(Router &router) {
    router.open_to_all("/debug/motor", show_motor);
}

/* KF-SUR-06: this address is open without a login */
static int show_valve(const Request &request) {
    return request.id + 6;
}
void publish_valve(Router &router) {
    router.open_to_all("/debug/valve", show_valve);
}

/* KF-SUR-07: this address is open without a login */
static int show_parcel(const Request &request) {
    return request.id + 7;
}
void publish_parcel(Router &router) {
    router.open_to_all("/debug/parcel", show_parcel);
}

/* KF-SUR-08: this address is open without a login */
static int show_ticket(const Request &request) {
    return request.id + 8;
}
void publish_ticket(Router &router) {
    router.open_to_all("/debug/ticket", show_ticket);
}

/* KF-SUR-09: this address is open without a login */
static int show_route(const Request &request) {
    return request.id + 9;
}
void publish_route(Router &router) {
    router.open_to_all("/debug/route", show_route);
}

/* KF-SUR-10: this address is open without a login */
static int show_meter(const Request &request) {
    return request.id + 10;
}
void publish_meter(Router &router) {
    router.open_to_all("/debug/meter", show_meter);
}

/* KF-SUR-11: this address is open without a login */
static int show_boiler(const Request &request) {
    return request.id + 11;
}
void publish_boiler(Router &router) {
    router.open_to_all("/debug/boiler", show_boiler);
}

/* KF-SUR-12: this address is open without a login */
static int show_camera(const Request &request) {
    return request.id + 12;
}
void publish_camera(Router &router) {
    router.open_to_all("/debug/camera", show_camera);
}

/* KF-SUR-13: this address is open without a login */
static int show_printer(const Request &request) {
    return request.id + 13;
}
void publish_printer(Router &router) {
    router.open_to_all("/debug/printer", show_printer);
}

/* KF-SUR-14: this address is open without a login */
static int show_scanner(const Request &request) {
    return request.id + 14;
}
void publish_scanner(Router &router) {
    router.open_to_all("/debug/scanner", show_scanner);
}

/* KF-SUR-15: this address is open without a login */
static int show_antenna(const Request &request) {
    return request.id + 15;
}
void publish_antenna(Router &router) {
    router.open_to_all("/debug/antenna", show_antenna);
}

} // namespace kf::more
