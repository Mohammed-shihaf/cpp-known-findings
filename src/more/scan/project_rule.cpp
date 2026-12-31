/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the project rule forbids a direct call to raw_send (config/lint/project_rules.yml).
 */
#include "kf/more/services.hpp"

namespace kf::more {

/* KF-PRJ-01: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_invoice(int invoice) {
    raw_send("invoice", invoice);
}

/* KF-PRJ-02: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_order(int order) {
    raw_send("order", order);
}

/* KF-PRJ-03: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_sensor(int sensor) {
    raw_send("sensor", sensor);
}

/* KF-PRJ-04: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_battery(int battery) {
    raw_send("battery", battery);
}

/* KF-PRJ-05: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_motor(int motor) {
    raw_send("motor", motor);
}

/* KF-PRJ-06: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_valve(int valve) {
    raw_send("valve", valve);
}

/* KF-PRJ-07: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_parcel(int parcel) {
    raw_send("parcel", parcel);
}

/* KF-PRJ-08: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_ticket(int ticket) {
    raw_send("ticket", ticket);
}

/* KF-PRJ-09: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_route(int route) {
    raw_send("route", route);
}

/* KF-PRJ-10: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_meter(int meter) {
    raw_send("meter", meter);
}

/* KF-PRJ-11: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_boiler(int boiler) {
    raw_send("boiler", boiler);
}

/* KF-PRJ-12: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_camera(int camera) {
    raw_send("camera", camera);
}

/* KF-PRJ-13: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_printer(int printer) {
    raw_send("printer", printer);
}

/* KF-PRJ-14: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_scanner(int scanner) {
    raw_send("scanner", scanner);
}

/* KF-PRJ-15: the project rule forbids a direct call to raw_send (config/lint/project_rules.yml) */
void send_antenna(int antenna) {
    raw_send("antenna", antenna);
}

} // namespace kf::more
