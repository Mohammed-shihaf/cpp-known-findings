/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Functions of the files that a bug-fix commit changed.
 */
#ifndef KF_HISTORY_HPP
#define KF_HISTORY_HPP

namespace kf {

int fixed_invoice(int invoice);
int fixed_order(int order);
int fixed_sensor(int sensor);
int fixed_battery(int battery);
int fixed_motor(int motor);
int fixed_valve(int valve);
int fixed_parcel(int parcel);
int fixed_ticket(int ticket);
int fixed_route(int route);
int fixed_meter(int meter);
int fixed_boiler(int boiler);
int fixed_camera(int camera);
int fixed_printer(int printer);
int fixed_scanner(int scanner);
int fixed_antenna(int antenna);

} // namespace kf

#endif
