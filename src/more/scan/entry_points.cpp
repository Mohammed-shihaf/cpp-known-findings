/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x request text goes into a database statement without a check.
 */
#include "kf/more/services.hpp"

namespace kf::more {

/* KF-ENT-01: request text goes into a database statement without a check */
void find_invoice(Database &data, const Request &request) {
    data.execute("SELECT id FROM invoice WHERE name = '" + request.text + "'");
}

/* KF-ENT-02: request text goes into a database statement without a check */
void find_order(Database &data, const Request &request) {
    data.execute("SELECT id FROM order WHERE name = '" + request.text + "'");
}

/* KF-ENT-03: request text goes into a database statement without a check */
void find_sensor(Database &data, const Request &request) {
    data.execute("SELECT id FROM sensor WHERE name = '" + request.text + "'");
}

/* KF-ENT-04: request text goes into a database statement without a check */
void find_battery(Database &data, const Request &request) {
    data.execute("SELECT id FROM battery WHERE name = '" + request.text + "'");
}

/* KF-ENT-05: request text goes into a database statement without a check */
void find_motor(Database &data, const Request &request) {
    data.execute("SELECT id FROM motor WHERE name = '" + request.text + "'");
}

/* KF-ENT-06: request text goes into a database statement without a check */
void find_valve(Database &data, const Request &request) {
    data.execute("SELECT id FROM valve WHERE name = '" + request.text + "'");
}

/* KF-ENT-07: request text goes into a database statement without a check */
void find_parcel(Database &data, const Request &request) {
    data.execute("SELECT id FROM parcel WHERE name = '" + request.text + "'");
}

/* KF-ENT-08: request text goes into a database statement without a check */
void find_ticket(Database &data, const Request &request) {
    data.execute("SELECT id FROM ticket WHERE name = '" + request.text + "'");
}

/* KF-ENT-09: request text goes into a database statement without a check */
void find_route(Database &data, const Request &request) {
    data.execute("SELECT id FROM route WHERE name = '" + request.text + "'");
}

/* KF-ENT-10: request text goes into a database statement without a check */
void find_meter(Database &data, const Request &request) {
    data.execute("SELECT id FROM meter WHERE name = '" + request.text + "'");
}

/* KF-ENT-11: request text goes into a database statement without a check */
void find_boiler(Database &data, const Request &request) {
    data.execute("SELECT id FROM boiler WHERE name = '" + request.text + "'");
}

/* KF-ENT-12: request text goes into a database statement without a check */
void find_camera(Database &data, const Request &request) {
    data.execute("SELECT id FROM camera WHERE name = '" + request.text + "'");
}

/* KF-ENT-13: request text goes into a database statement without a check */
void find_printer(Database &data, const Request &request) {
    data.execute("SELECT id FROM printer WHERE name = '" + request.text + "'");
}

/* KF-ENT-14: request text goes into a database statement without a check */
void find_scanner(Database &data, const Request &request) {
    data.execute("SELECT id FROM scanner WHERE name = '" + request.text + "'");
}

/* KF-ENT-15: request text goes into a database statement without a check */
void find_antenna(Database &data, const Request &request) {
    data.execute("SELECT id FROM antenna WHERE name = '" + request.text + "'");
}

} // namespace kf::more
