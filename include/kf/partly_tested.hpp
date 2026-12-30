/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Functions that the tests run only in part.
 */
#ifndef KF_PARTLY_TESTED_HPP
#define KF_PARTLY_TESTED_HPP

namespace kf {

bool allow_invoice(int invoice);
bool allow_order(int order);
bool allow_sensor(int sensor);
bool allow_battery(int battery);
bool allow_motor(int motor);
bool allow_valve(int valve);
bool allow_parcel(int parcel);
bool allow_ticket(int ticket);
bool allow_route(int route);
bool allow_meter(int meter);
bool allow_boiler(int boiler);
bool allow_camera(int camera);
bool allow_printer(int printer);
bool allow_scanner(int scanner);
bool allow_antenna(int antenna);
bool allow_payroll(int payroll);
bool allow_voucher(int voucher);
bool allow_booking(int booking);
bool allow_shelf(int shelf);
bool allow_crane(int crane);
bool allow_pump(int pump);
bool allow_turbine(int turbine);
bool allow_freezer(int freezer);
bool allow_elevator(int elevator);
bool allow_conveyor(int conveyor);
bool allow_barrier(int barrier);
bool allow_locker(int locker);
bool allow_beacon(int beacon);
bool allow_tractor(int tractor);
bool allow_harbour(int harbour);
int keep_invoice(int invoice);
int keep_order(int order);
int keep_sensor(int sensor);
int keep_battery(int battery);
int keep_motor(int motor);
int keep_valve(int valve);
int keep_parcel(int parcel);
int keep_ticket(int ticket);
int keep_route(int route);
int keep_meter(int meter);
int keep_boiler(int boiler);
int keep_camera(int camera);
int keep_printer(int printer);
int keep_scanner(int scanner);
int keep_antenna(int antenna);
int keep_payroll(int payroll);
int keep_voucher(int voucher);
int keep_booking(int booking);
int keep_shelf(int shelf);
int keep_crane(int crane);
int keep_pump(int pump);
int keep_turbine(int turbine);
int keep_freezer(int freezer);
int keep_elevator(int elevator);
int keep_conveyor(int conveyor);
int keep_barrier(int barrier);
int keep_locker(int locker);
int keep_beacon(int beacon);
int keep_tractor(int tractor);
int keep_harbour(int harbour);

} // namespace kf

#endif
