/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Functions that the unit tests check.
 */
#ifndef KF_LOGIC_HPP
#define KF_LOGIC_HPP

namespace kf {

int grade_invoice(int invoice);
int grade_order(int order);
int grade_sensor(int sensor);
int grade_battery(int battery);
int grade_motor(int motor);
int grade_valve(int valve);
int grade_parcel(int parcel);
int grade_ticket(int ticket);
int grade_route(int route);
int grade_meter(int meter);
int grade_boiler(int boiler);
int grade_camera(int camera);
int grade_printer(int printer);
int grade_scanner(int scanner);
int grade_antenna(int antenna);
int grade_payroll(int payroll);
int grade_voucher(int voucher);
int grade_booking(int booking);
int grade_shelf(int shelf);
int grade_crane(int crane);
int grade_pump(int pump);
int grade_turbine(int turbine);
int grade_freezer(int freezer);
int grade_elevator(int elevator);
int grade_conveyor(int conveyor);
int grade_barrier(int barrier);
int grade_locker(int locker);
int grade_beacon(int beacon);
int grade_tractor(int tractor);
int grade_harbour(int harbour);
int positive_or_zero(int value);
int add_five(int value);

} // namespace kf

#endif
