/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x records are deleted without a check of the user.
 */
#include "kf/more/services.hpp"

namespace kf::more {

/* KF-ACL-01: records are deleted without a check of the user */
void delete_invoice(Database &data, const Request &request) {
    data.execute("DELETE FROM invoice WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-02: records are deleted without a check of the user */
void delete_order(Database &data, const Request &request) {
    data.execute("DELETE FROM order WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-03: records are deleted without a check of the user */
void delete_sensor(Database &data, const Request &request) {
    data.execute("DELETE FROM sensor WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-04: records are deleted without a check of the user */
void delete_battery(Database &data, const Request &request) {
    data.execute("DELETE FROM battery WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-05: records are deleted without a check of the user */
void delete_motor(Database &data, const Request &request) {
    data.execute("DELETE FROM motor WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-06: records are deleted without a check of the user */
void delete_valve(Database &data, const Request &request) {
    data.execute("DELETE FROM valve WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-07: records are deleted without a check of the user */
void delete_parcel(Database &data, const Request &request) {
    data.execute("DELETE FROM parcel WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-08: records are deleted without a check of the user */
void delete_ticket(Database &data, const Request &request) {
    data.execute("DELETE FROM ticket WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-09: records are deleted without a check of the user */
void delete_route(Database &data, const Request &request) {
    data.execute("DELETE FROM route WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-10: records are deleted without a check of the user */
void delete_meter(Database &data, const Request &request) {
    data.execute("DELETE FROM meter WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-11: records are deleted without a check of the user */
void delete_boiler(Database &data, const Request &request) {
    data.execute("DELETE FROM boiler WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-12: records are deleted without a check of the user */
void delete_camera(Database &data, const Request &request) {
    data.execute("DELETE FROM camera WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-13: records are deleted without a check of the user */
void delete_printer(Database &data, const Request &request) {
    data.execute("DELETE FROM printer WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-14: records are deleted without a check of the user */
void delete_scanner(Database &data, const Request &request) {
    data.execute("DELETE FROM scanner WHERE id = " + std::to_string(request.id));
}

/* KF-ACL-15: records are deleted without a check of the user */
void delete_antenna(Database &data, const Request &request) {
    data.execute("DELETE FROM antenna WHERE id = " + std::to_string(request.id));
}

} // namespace kf::more
