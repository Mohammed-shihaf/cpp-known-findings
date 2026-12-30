/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Tests the new functions, but never a value above the limit.
 */
#include "kf/fresh.hpp"
#include "kf_test.hpp"

int main() {
    Checks check;
    check.that(kf::limit_invoice(20) == 20, "invoice");
    check.that(kf::limit_order(24) == 24, "order");
    check.that(kf::limit_sensor(28) == 28, "sensor");
    check.that(kf::limit_battery(32) == 32, "battery");
    check.that(kf::limit_motor(36) == 36, "motor");
    check.that(kf::limit_valve(40) == 40, "valve");
    check.that(kf::limit_parcel(44) == 44, "parcel");
    check.that(kf::limit_ticket(48) == 48, "ticket");
    check.that(kf::limit_route(52) == 52, "route");
    check.that(kf::limit_meter(56) == 56, "meter");
    check.that(kf::limit_boiler(60) == 60, "boiler");
    check.that(kf::limit_camera(64) == 64, "camera");
    check.that(kf::limit_printer(68) == 68, "printer");
    check.that(kf::limit_scanner(72) == 72, "scanner");
    check.that(kf::limit_antenna(76) == 76, "antenna");
    check.that(kf::limit_payroll(80) == 80, "payroll");
    check.that(kf::limit_voucher(84) == 84, "voucher");
    check.that(kf::limit_booking(88) == 88, "booking");
    check.that(kf::limit_shelf(92) == 92, "shelf");
    check.that(kf::limit_crane(96) == 96, "crane");
    check.that(kf::limit_pump(100) == 100, "pump");
    check.that(kf::limit_turbine(104) == 104, "turbine");
    check.that(kf::limit_freezer(108) == 108, "freezer");
    check.that(kf::limit_elevator(112) == 112, "elevator");
    check.that(kf::limit_conveyor(116) == 116, "conveyor");
    check.that(kf::limit_barrier(120) == 120, "barrier");
    check.that(kf::limit_locker(124) == 124, "locker");
    check.that(kf::limit_beacon(128) == 128, "beacon");
    check.that(kf::limit_tractor(132) == 132, "tractor");
    check.that(kf::limit_harbour(136) == 136, "harbour");
    return check.result();
}
