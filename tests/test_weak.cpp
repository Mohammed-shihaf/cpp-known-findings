/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Weak on purpose: the limits themselves are never tested.
 */
#include "kf/logic.hpp"
#include "kf_test.hpp"

int main() {
    Checks check;
    check.that(kf::grade_invoice(190) == 1, "invoice high");
    check.that(kf::grade_invoice(1) == 0, "invoice low");
    check.that(kf::grade_order(193) == 2, "order high");
    check.that(kf::grade_order(1) == 0, "order low");
    check.that(kf::grade_sensor(196) == 3, "sensor high");
    check.that(kf::grade_sensor(1) == 0, "sensor low");
    check.that(kf::grade_battery(199) == 4, "battery high");
    check.that(kf::grade_battery(1) == 0, "battery low");
    check.that(kf::grade_motor(202) == 5, "motor high");
    check.that(kf::grade_motor(1) == 0, "motor low");
    check.that(kf::grade_valve(205) == 6, "valve high");
    check.that(kf::grade_valve(1) == 0, "valve low");
    check.that(kf::grade_parcel(208) == 7, "parcel high");
    check.that(kf::grade_parcel(1) == 0, "parcel low");
    check.that(kf::grade_ticket(211) == 8, "ticket high");
    check.that(kf::grade_ticket(1) == 0, "ticket low");
    check.that(kf::grade_route(214) == 9, "route high");
    check.that(kf::grade_route(1) == 0, "route low");
    check.that(kf::grade_meter(217) == 10, "meter high");
    check.that(kf::grade_meter(1) == 0, "meter low");
    check.that(kf::grade_boiler(220) == 11, "boiler high");
    check.that(kf::grade_boiler(1) == 0, "boiler low");
    check.that(kf::grade_camera(223) == 12, "camera high");
    check.that(kf::grade_camera(1) == 0, "camera low");
    check.that(kf::grade_printer(226) == 13, "printer high");
    check.that(kf::grade_printer(1) == 0, "printer low");
    check.that(kf::grade_scanner(229) == 14, "scanner high");
    check.that(kf::grade_scanner(1) == 0, "scanner low");
    check.that(kf::grade_antenna(232) == 15, "antenna high");
    check.that(kf::grade_antenna(1) == 0, "antenna low");
    check.that(kf::grade_payroll(235) == 16, "payroll high");
    check.that(kf::grade_payroll(1) == 0, "payroll low");
    check.that(kf::grade_voucher(238) == 17, "voucher high");
    check.that(kf::grade_voucher(1) == 0, "voucher low");
    check.that(kf::grade_booking(241) == 18, "booking high");
    check.that(kf::grade_booking(1) == 0, "booking low");
    check.that(kf::grade_shelf(244) == 19, "shelf high");
    check.that(kf::grade_shelf(1) == 0, "shelf low");
    check.that(kf::grade_crane(247) == 20, "crane high");
    check.that(kf::grade_crane(1) == 0, "crane low");
    check.that(kf::grade_pump(250) == 21, "pump high");
    check.that(kf::grade_pump(1) == 0, "pump low");
    check.that(kf::grade_turbine(253) == 22, "turbine high");
    check.that(kf::grade_turbine(1) == 0, "turbine low");
    check.that(kf::grade_freezer(256) == 23, "freezer high");
    check.that(kf::grade_freezer(1) == 0, "freezer low");
    check.that(kf::grade_elevator(259) == 24, "elevator high");
    check.that(kf::grade_elevator(1) == 0, "elevator low");
    check.that(kf::grade_conveyor(262) == 25, "conveyor high");
    check.that(kf::grade_conveyor(1) == 0, "conveyor low");
    check.that(kf::grade_barrier(265) == 26, "barrier high");
    check.that(kf::grade_barrier(1) == 0, "barrier low");
    check.that(kf::grade_locker(268) == 27, "locker high");
    check.that(kf::grade_locker(1) == 0, "locker low");
    check.that(kf::grade_beacon(271) == 28, "beacon high");
    check.that(kf::grade_beacon(1) == 0, "beacon low");
    check.that(kf::grade_tractor(274) == 29, "tractor high");
    check.that(kf::grade_tractor(1) == 0, "tractor low");
    check.that(kf::grade_harbour(277) == 30, "harbour high");
    check.that(kf::grade_harbour(1) == 0, "harbour low");
    return check.result();
}
