/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 tests that run code but check nothing. The other tests leave known gaps.
 */
#include "../kf_test.hpp"
#include "kf/more/logic.hpp"

namespace {

/* KF-AST-01: this test checks nothing, so it cannot fail */
void run_invoice() {
    static_cast<void>(kf::more::path_invoice(0));
}

/* KF-AST-02: this test checks nothing, so it cannot fail */
void run_order() {
    static_cast<void>(kf::more::path_order(0));
}

/* KF-AST-03: this test checks nothing, so it cannot fail */
void run_sensor() {
    static_cast<void>(kf::more::path_sensor(0));
}

/* KF-AST-04: this test checks nothing, so it cannot fail */
void run_battery() {
    static_cast<void>(kf::more::path_battery(0));
}

/* KF-AST-05: this test checks nothing, so it cannot fail */
void run_motor() {
    static_cast<void>(kf::more::path_motor(0));
}

/* KF-AST-06: this test checks nothing, so it cannot fail */
void run_valve() {
    static_cast<void>(kf::more::path_valve(0));
}

/* KF-AST-07: this test checks nothing, so it cannot fail */
void run_parcel() {
    static_cast<void>(kf::more::path_parcel(0));
}

/* KF-AST-08: this test checks nothing, so it cannot fail */
void run_ticket() {
    static_cast<void>(kf::more::path_ticket(0));
}

/* KF-AST-09: this test checks nothing, so it cannot fail */
void run_route() {
    static_cast<void>(kf::more::path_route(0));
}

/* KF-AST-10: this test checks nothing, so it cannot fail */
void run_meter() {
    static_cast<void>(kf::more::path_meter(0));
}

/* KF-AST-11: this test checks nothing, so it cannot fail */
void run_boiler() {
    static_cast<void>(kf::more::path_boiler(0));
}

/* KF-AST-12: this test checks nothing, so it cannot fail */
void run_camera() {
    static_cast<void>(kf::more::path_camera(0));
}

/* KF-AST-13: this test checks nothing, so it cannot fail */
void run_printer() {
    static_cast<void>(kf::more::path_printer(0));
}

/* KF-AST-14: this test checks nothing, so it cannot fail */
void run_scanner() {
    static_cast<void>(kf::more::path_scanner(0));
}

/* KF-AST-15: this test checks nothing, so it cannot fail */
void run_antenna() {
    static_cast<void>(kf::more::path_antenna(0));
}

} // namespace

int main() {
    Checks check;
    run_invoice();
    check.that(kf::more::start_invoice(true, true, false), "start invoice");
    check.that(kf::more::start_invoice(false, false, false) == false, "stop invoice");
    check.that(kf::more::path_invoice(0) == 1, "no step invoice");
    check.that(kf::more::path_invoice(99) == 9, "both steps invoice");
    check.that(kf::more::depth_invoice(0) == 0, "outside invoice");
    check.that(kf::more::depth_invoice(2) == 1, "first level invoice");
    check.that(kf::more::loop_invoice(2) == 3, "two passes invoice");
    check.that(kf::more::read_invoice("7") == 8, "number invoice");
    check.that(kf::more::first_invoice(1) == 2, "first invoice");
    check.that(kf::more::rate_invoice(true) == 42, "fast invoice");
    kf::more::set_invoice(41);
    check.that(kf::more::use_invoice(1) == 0, "made invoice");
    check.that(kf::more::pair_invoice(0) == 1, "low invoice");
    check.that(kf::more::pair_invoice(12) == 0, "high invoice");
    check.that(kf::more::pair_invoice(1) == 0, "middle invoice");
    check.that(kf::more::call_invoice(1) == 1, "no call invoice");
    run_order();
    check.that(kf::more::start_order(true, true, false), "start order");
    check.that(kf::more::start_order(false, false, false) == false, "stop order");
    check.that(kf::more::path_order(0) == 2, "no step order");
    check.that(kf::more::path_order(99) == 12, "both steps order");
    check.that(kf::more::depth_order(0) == 0, "outside order");
    check.that(kf::more::depth_order(3) == 1, "first level order");
    check.that(kf::more::loop_order(2) == 5, "two passes order");
    check.that(kf::more::read_order("7") == 9, "number order");
    check.that(kf::more::first_order(1) == 3, "first order");
    check.that(kf::more::rate_order(true) == 44, "fast order");
    kf::more::set_order(42);
    check.that(kf::more::use_order(1) == 0, "made order");
    check.that(kf::more::pair_order(1) == 2, "low order");
    check.that(kf::more::pair_order(13) == 0, "high order");
    check.that(kf::more::pair_order(2) == 0, "middle order");
    check.that(kf::more::call_order(1) == 1, "no call order");
    run_sensor();
    check.that(kf::more::start_sensor(true, true, false), "start sensor");
    check.that(kf::more::start_sensor(false, false, false) == false, "stop sensor");
    check.that(kf::more::path_sensor(0) == 3, "no step sensor");
    check.that(kf::more::path_sensor(99) == 15, "both steps sensor");
    check.that(kf::more::depth_sensor(0) == 0, "outside sensor");
    check.that(kf::more::depth_sensor(4) == 1, "first level sensor");
    check.that(kf::more::loop_sensor(2) == 7, "two passes sensor");
    check.that(kf::more::read_sensor("7") == 10, "number sensor");
    check.that(kf::more::first_sensor(1) == 4, "first sensor");
    check.that(kf::more::rate_sensor(true) == 46, "fast sensor");
    kf::more::set_sensor(43);
    check.that(kf::more::use_sensor(1) == 0, "made sensor");
    check.that(kf::more::pair_sensor(2) == 3, "low sensor");
    check.that(kf::more::pair_sensor(14) == 0, "high sensor");
    check.that(kf::more::pair_sensor(3) == 0, "middle sensor");
    check.that(kf::more::call_sensor(1) == 1, "no call sensor");
    run_battery();
    check.that(kf::more::start_battery(true, true, false), "start battery");
    check.that(kf::more::start_battery(false, false, false) == false, "stop battery");
    check.that(kf::more::path_battery(0) == 4, "no step battery");
    check.that(kf::more::path_battery(99) == 18, "both steps battery");
    check.that(kf::more::depth_battery(0) == 0, "outside battery");
    check.that(kf::more::depth_battery(5) == 1, "first level battery");
    check.that(kf::more::loop_battery(2) == 9, "two passes battery");
    check.that(kf::more::read_battery("7") == 11, "number battery");
    check.that(kf::more::first_battery(1) == 5, "first battery");
    check.that(kf::more::rate_battery(true) == 48, "fast battery");
    kf::more::set_battery(44);
    check.that(kf::more::use_battery(1) == 0, "made battery");
    check.that(kf::more::pair_battery(3) == 4, "low battery");
    check.that(kf::more::pair_battery(15) == 0, "high battery");
    check.that(kf::more::pair_battery(4) == 0, "middle battery");
    check.that(kf::more::call_battery(1) == 1, "no call battery");
    run_motor();
    check.that(kf::more::start_motor(true, true, false), "start motor");
    check.that(kf::more::start_motor(false, false, false) == false, "stop motor");
    check.that(kf::more::path_motor(0) == 5, "no step motor");
    check.that(kf::more::path_motor(99) == 21, "both steps motor");
    check.that(kf::more::depth_motor(0) == 0, "outside motor");
    check.that(kf::more::depth_motor(6) == 1, "first level motor");
    check.that(kf::more::loop_motor(2) == 11, "two passes motor");
    check.that(kf::more::read_motor("7") == 12, "number motor");
    check.that(kf::more::first_motor(1) == 6, "first motor");
    check.that(kf::more::rate_motor(true) == 50, "fast motor");
    kf::more::set_motor(45);
    check.that(kf::more::use_motor(1) == 0, "made motor");
    check.that(kf::more::pair_motor(4) == 5, "low motor");
    check.that(kf::more::pair_motor(16) == 0, "high motor");
    check.that(kf::more::pair_motor(5) == 0, "middle motor");
    check.that(kf::more::call_motor(1) == 1, "no call motor");
    run_valve();
    check.that(kf::more::start_valve(true, true, false), "start valve");
    check.that(kf::more::start_valve(false, false, false) == false, "stop valve");
    check.that(kf::more::path_valve(0) == 6, "no step valve");
    check.that(kf::more::path_valve(99) == 24, "both steps valve");
    check.that(kf::more::depth_valve(0) == 0, "outside valve");
    check.that(kf::more::depth_valve(7) == 1, "first level valve");
    check.that(kf::more::loop_valve(2) == 13, "two passes valve");
    check.that(kf::more::read_valve("7") == 13, "number valve");
    check.that(kf::more::first_valve(1) == 7, "first valve");
    check.that(kf::more::rate_valve(true) == 52, "fast valve");
    kf::more::set_valve(46);
    check.that(kf::more::use_valve(1) == 0, "made valve");
    check.that(kf::more::pair_valve(5) == 6, "low valve");
    check.that(kf::more::pair_valve(17) == 0, "high valve");
    check.that(kf::more::pair_valve(6) == 0, "middle valve");
    check.that(kf::more::call_valve(1) == 1, "no call valve");
    run_parcel();
    check.that(kf::more::start_parcel(true, true, false), "start parcel");
    check.that(kf::more::start_parcel(false, false, false) == false, "stop parcel");
    check.that(kf::more::path_parcel(0) == 7, "no step parcel");
    check.that(kf::more::path_parcel(99) == 27, "both steps parcel");
    check.that(kf::more::depth_parcel(0) == 0, "outside parcel");
    check.that(kf::more::depth_parcel(8) == 1, "first level parcel");
    check.that(kf::more::loop_parcel(2) == 15, "two passes parcel");
    check.that(kf::more::read_parcel("7") == 14, "number parcel");
    check.that(kf::more::first_parcel(1) == 8, "first parcel");
    check.that(kf::more::rate_parcel(true) == 54, "fast parcel");
    kf::more::set_parcel(47);
    check.that(kf::more::use_parcel(1) == 0, "made parcel");
    check.that(kf::more::pair_parcel(6) == 7, "low parcel");
    check.that(kf::more::pair_parcel(18) == 0, "high parcel");
    check.that(kf::more::pair_parcel(7) == 0, "middle parcel");
    check.that(kf::more::call_parcel(1) == 1, "no call parcel");
    run_ticket();
    check.that(kf::more::start_ticket(true, true, false), "start ticket");
    check.that(kf::more::start_ticket(false, false, false) == false, "stop ticket");
    check.that(kf::more::path_ticket(0) == 8, "no step ticket");
    check.that(kf::more::path_ticket(99) == 30, "both steps ticket");
    check.that(kf::more::depth_ticket(0) == 0, "outside ticket");
    check.that(kf::more::depth_ticket(9) == 1, "first level ticket");
    check.that(kf::more::loop_ticket(2) == 17, "two passes ticket");
    check.that(kf::more::read_ticket("7") == 15, "number ticket");
    check.that(kf::more::first_ticket(1) == 9, "first ticket");
    check.that(kf::more::rate_ticket(true) == 56, "fast ticket");
    kf::more::set_ticket(48);
    check.that(kf::more::use_ticket(1) == 0, "made ticket");
    check.that(kf::more::pair_ticket(7) == 8, "low ticket");
    check.that(kf::more::pair_ticket(19) == 0, "high ticket");
    check.that(kf::more::pair_ticket(8) == 0, "middle ticket");
    check.that(kf::more::call_ticket(1) == 1, "no call ticket");
    run_route();
    check.that(kf::more::start_route(true, true, false), "start route");
    check.that(kf::more::start_route(false, false, false) == false, "stop route");
    check.that(kf::more::path_route(0) == 9, "no step route");
    check.that(kf::more::path_route(99) == 33, "both steps route");
    check.that(kf::more::depth_route(0) == 0, "outside route");
    check.that(kf::more::depth_route(10) == 1, "first level route");
    check.that(kf::more::loop_route(2) == 19, "two passes route");
    check.that(kf::more::read_route("7") == 16, "number route");
    check.that(kf::more::first_route(1) == 10, "first route");
    check.that(kf::more::rate_route(true) == 58, "fast route");
    kf::more::set_route(49);
    check.that(kf::more::use_route(1) == 0, "made route");
    check.that(kf::more::pair_route(8) == 9, "low route");
    check.that(kf::more::pair_route(20) == 0, "high route");
    check.that(kf::more::pair_route(9) == 0, "middle route");
    check.that(kf::more::call_route(1) == 1, "no call route");
    run_meter();
    check.that(kf::more::start_meter(true, true, false), "start meter");
    check.that(kf::more::start_meter(false, false, false) == false, "stop meter");
    check.that(kf::more::path_meter(0) == 10, "no step meter");
    check.that(kf::more::path_meter(99) == 36, "both steps meter");
    check.that(kf::more::depth_meter(0) == 0, "outside meter");
    check.that(kf::more::depth_meter(11) == 1, "first level meter");
    check.that(kf::more::loop_meter(2) == 21, "two passes meter");
    check.that(kf::more::read_meter("7") == 17, "number meter");
    check.that(kf::more::first_meter(1) == 11, "first meter");
    check.that(kf::more::rate_meter(true) == 60, "fast meter");
    kf::more::set_meter(50);
    check.that(kf::more::use_meter(1) == 0, "made meter");
    check.that(kf::more::pair_meter(9) == 10, "low meter");
    check.that(kf::more::pair_meter(21) == 0, "high meter");
    check.that(kf::more::pair_meter(10) == 0, "middle meter");
    check.that(kf::more::call_meter(1) == 1, "no call meter");
    run_boiler();
    check.that(kf::more::start_boiler(true, true, false), "start boiler");
    check.that(kf::more::start_boiler(false, false, false) == false, "stop boiler");
    check.that(kf::more::path_boiler(0) == 11, "no step boiler");
    check.that(kf::more::path_boiler(99) == 39, "both steps boiler");
    check.that(kf::more::depth_boiler(0) == 0, "outside boiler");
    check.that(kf::more::depth_boiler(12) == 1, "first level boiler");
    check.that(kf::more::loop_boiler(2) == 23, "two passes boiler");
    check.that(kf::more::read_boiler("7") == 18, "number boiler");
    check.that(kf::more::first_boiler(1) == 12, "first boiler");
    check.that(kf::more::rate_boiler(true) == 62, "fast boiler");
    kf::more::set_boiler(51);
    check.that(kf::more::use_boiler(1) == 0, "made boiler");
    check.that(kf::more::pair_boiler(10) == 11, "low boiler");
    check.that(kf::more::pair_boiler(22) == 0, "high boiler");
    check.that(kf::more::pair_boiler(11) == 0, "middle boiler");
    check.that(kf::more::call_boiler(1) == 1, "no call boiler");
    run_camera();
    check.that(kf::more::start_camera(true, true, false), "start camera");
    check.that(kf::more::start_camera(false, false, false) == false, "stop camera");
    check.that(kf::more::path_camera(0) == 12, "no step camera");
    check.that(kf::more::path_camera(99) == 42, "both steps camera");
    check.that(kf::more::depth_camera(0) == 0, "outside camera");
    check.that(kf::more::depth_camera(13) == 1, "first level camera");
    check.that(kf::more::loop_camera(2) == 25, "two passes camera");
    check.that(kf::more::read_camera("7") == 19, "number camera");
    check.that(kf::more::first_camera(1) == 13, "first camera");
    check.that(kf::more::rate_camera(true) == 64, "fast camera");
    kf::more::set_camera(52);
    check.that(kf::more::use_camera(1) == 0, "made camera");
    check.that(kf::more::pair_camera(11) == 12, "low camera");
    check.that(kf::more::pair_camera(23) == 0, "high camera");
    check.that(kf::more::pair_camera(12) == 0, "middle camera");
    check.that(kf::more::call_camera(1) == 1, "no call camera");
    run_printer();
    check.that(kf::more::start_printer(true, true, false), "start printer");
    check.that(kf::more::start_printer(false, false, false) == false, "stop printer");
    check.that(kf::more::path_printer(0) == 13, "no step printer");
    check.that(kf::more::path_printer(99) == 45, "both steps printer");
    check.that(kf::more::depth_printer(0) == 0, "outside printer");
    check.that(kf::more::depth_printer(14) == 1, "first level printer");
    check.that(kf::more::loop_printer(2) == 27, "two passes printer");
    check.that(kf::more::read_printer("7") == 20, "number printer");
    check.that(kf::more::first_printer(1) == 14, "first printer");
    check.that(kf::more::rate_printer(true) == 66, "fast printer");
    kf::more::set_printer(53);
    check.that(kf::more::use_printer(1) == 0, "made printer");
    check.that(kf::more::pair_printer(12) == 13, "low printer");
    check.that(kf::more::pair_printer(24) == 0, "high printer");
    check.that(kf::more::pair_printer(13) == 0, "middle printer");
    check.that(kf::more::call_printer(1) == 1, "no call printer");
    run_scanner();
    check.that(kf::more::start_scanner(true, true, false), "start scanner");
    check.that(kf::more::start_scanner(false, false, false) == false, "stop scanner");
    check.that(kf::more::path_scanner(0) == 14, "no step scanner");
    check.that(kf::more::path_scanner(99) == 48, "both steps scanner");
    check.that(kf::more::depth_scanner(0) == 0, "outside scanner");
    check.that(kf::more::depth_scanner(15) == 1, "first level scanner");
    check.that(kf::more::loop_scanner(2) == 29, "two passes scanner");
    check.that(kf::more::read_scanner("7") == 21, "number scanner");
    check.that(kf::more::first_scanner(1) == 15, "first scanner");
    check.that(kf::more::rate_scanner(true) == 68, "fast scanner");
    kf::more::set_scanner(54);
    check.that(kf::more::use_scanner(1) == 0, "made scanner");
    check.that(kf::more::pair_scanner(13) == 14, "low scanner");
    check.that(kf::more::pair_scanner(25) == 0, "high scanner");
    check.that(kf::more::pair_scanner(14) == 0, "middle scanner");
    check.that(kf::more::call_scanner(1) == 1, "no call scanner");
    run_antenna();
    check.that(kf::more::start_antenna(true, true, false), "start antenna");
    check.that(kf::more::start_antenna(false, false, false) == false, "stop antenna");
    check.that(kf::more::path_antenna(0) == 15, "no step antenna");
    check.that(kf::more::path_antenna(99) == 51, "both steps antenna");
    check.that(kf::more::depth_antenna(0) == 0, "outside antenna");
    check.that(kf::more::depth_antenna(16) == 1, "first level antenna");
    check.that(kf::more::loop_antenna(2) == 31, "two passes antenna");
    check.that(kf::more::read_antenna("7") == 22, "number antenna");
    check.that(kf::more::first_antenna(1) == 16, "first antenna");
    check.that(kf::more::rate_antenna(true) == 70, "fast antenna");
    kf::more::set_antenna(55);
    check.that(kf::more::use_antenna(1) == 0, "made antenna");
    check.that(kf::more::pair_antenna(14) == 15, "low antenna");
    check.that(kf::more::pair_antenna(26) == 0, "high antenna");
    check.that(kf::more::pair_antenna(15) == 0, "middle antenna");
    check.that(kf::more::call_antenna(1) == 1, "no call antenna");
    check.that(kf::more::end_invoice(1) == 2, "end invoice");
    check.that(kf::more::end_order(1) == 3, "end order");
    check.that(kf::more::end_sensor(1) == 4, "end sensor");
    check.that(kf::more::end_battery(1) == 5, "end battery");
    check.that(kf::more::end_motor(1) == 6, "end motor");
    check.that(kf::more::end_valve(1) == 7, "end valve");
    check.that(kf::more::end_parcel(1) == 8, "end parcel");
    check.that(kf::more::end_ticket(1) == 9, "end ticket");
    check.that(kf::more::end_route(1) == 10, "end route");
    check.that(kf::more::end_meter(1) == 11, "end meter");
    check.that(kf::more::end_boiler(1) == 12, "end boiler");
    check.that(kf::more::end_camera(1) == 13, "end camera");
    check.that(kf::more::end_printer(1) == 14, "end printer");
    check.that(kf::more::end_scanner(1) == 15, "end scanner");
    check.that(kf::more::end_antenna(1) == 16, "end antenna");
    check.that(kf::more::all_names(1) == 135, "names");
    check.that(kf::more::all_false_alarms(1) == 15, "false alarms");
    return check.result();
}
