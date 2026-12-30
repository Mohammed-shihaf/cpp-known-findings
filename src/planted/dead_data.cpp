/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 stored values that nothing reads.
 */
#include "kf/planted.hpp"

namespace kf {

/* KF-DED-01: The first value of invoice_sum is never read */
int dead_invoice(int invoice) {
    int invoice_sum = 0;
    invoice_sum = invoice * 2;
    return invoice_sum;
}

/* KF-DED-02: The first value of order_sum is never read */
int dead_order(int order) {
    int order_sum = 0;
    order_sum = order * 3;
    return order_sum;
}

/* KF-DED-03: The first value of sensor_sum is never read */
int dead_sensor(int sensor) {
    int sensor_sum = 0;
    sensor_sum = sensor * 4;
    return sensor_sum;
}

/* KF-DED-04: The first value of battery_sum is never read */
int dead_battery(int battery) {
    int battery_sum = 0;
    battery_sum = battery * 5;
    return battery_sum;
}

/* KF-DED-05: The first value of motor_sum is never read */
int dead_motor(int motor) {
    int motor_sum = 0;
    motor_sum = motor * 6;
    return motor_sum;
}

/* KF-DED-06: The first value of valve_sum is never read */
int dead_valve(int valve) {
    int valve_sum = 0;
    valve_sum = valve * 7;
    return valve_sum;
}

/* KF-DED-07: The first value of parcel_sum is never read */
int dead_parcel(int parcel) {
    int parcel_sum = 0;
    parcel_sum = parcel * 8;
    return parcel_sum;
}

/* KF-DED-08: The first value of ticket_sum is never read */
int dead_ticket(int ticket) {
    int ticket_sum = 0;
    ticket_sum = ticket * 9;
    return ticket_sum;
}

/* KF-DED-09: The first value of route_sum is never read */
int dead_route(int route) {
    int route_sum = 0;
    route_sum = route * 10;
    return route_sum;
}

/* KF-DED-10: The first value of meter_sum is never read */
int dead_meter(int meter) {
    int meter_sum = 0;
    meter_sum = meter * 11;
    return meter_sum;
}

/* KF-DED-11: The first value of boiler_sum is never read */
int dead_boiler(int boiler) {
    int boiler_sum = 0;
    boiler_sum = boiler * 12;
    return boiler_sum;
}

/* KF-DED-12: The first value of camera_sum is never read */
int dead_camera(int camera) {
    int camera_sum = 0;
    camera_sum = camera * 13;
    return camera_sum;
}

/* KF-DED-13: The first value of printer_sum is never read */
int dead_printer(int printer) {
    int printer_sum = 0;
    printer_sum = printer * 14;
    return printer_sum;
}

/* KF-DED-14: The first value of scanner_sum is never read */
int dead_scanner(int scanner) {
    int scanner_sum = 0;
    scanner_sum = scanner * 15;
    return scanner_sum;
}

/* KF-DED-15: The first value of antenna_sum is never read */
int dead_antenna(int antenna) {
    int antenna_sum = 0;
    antenna_sum = antenna * 16;
    return antenna_sum;
}

/* KF-DED-16: The first value of payroll_sum is never read */
int dead_payroll(int payroll) {
    int payroll_sum = 0;
    payroll_sum = payroll * 17;
    return payroll_sum;
}

/* KF-DED-17: The first value of voucher_sum is never read */
int dead_voucher(int voucher) {
    int voucher_sum = 0;
    voucher_sum = voucher * 18;
    return voucher_sum;
}

/* KF-DED-18: The first value of booking_sum is never read */
int dead_booking(int booking) {
    int booking_sum = 0;
    booking_sum = booking * 19;
    return booking_sum;
}

/* KF-DED-19: The first value of shelf_sum is never read */
int dead_shelf(int shelf) {
    int shelf_sum = 0;
    shelf_sum = shelf * 20;
    return shelf_sum;
}

/* KF-DED-20: The first value of crane_sum is never read */
int dead_crane(int crane) {
    int crane_sum = 0;
    crane_sum = crane * 21;
    return crane_sum;
}

/* KF-DED-21: The first value of pump_sum is never read */
int dead_pump(int pump) {
    int pump_sum = 0;
    pump_sum = pump * 22;
    return pump_sum;
}

/* KF-DED-22: The first value of turbine_sum is never read */
int dead_turbine(int turbine) {
    int turbine_sum = 0;
    turbine_sum = turbine * 23;
    return turbine_sum;
}

/* KF-DED-23: The first value of freezer_sum is never read */
int dead_freezer(int freezer) {
    int freezer_sum = 0;
    freezer_sum = freezer * 24;
    return freezer_sum;
}

/* KF-DED-24: The first value of elevator_sum is never read */
int dead_elevator(int elevator) {
    int elevator_sum = 0;
    elevator_sum = elevator * 25;
    return elevator_sum;
}

/* KF-DED-25: The first value of conveyor_sum is never read */
int dead_conveyor(int conveyor) {
    int conveyor_sum = 0;
    conveyor_sum = conveyor * 26;
    return conveyor_sum;
}

/* KF-DED-26: The first value of barrier_sum is never read */
int dead_barrier(int barrier) {
    int barrier_sum = 0;
    barrier_sum = barrier * 27;
    return barrier_sum;
}

/* KF-DED-27: The first value of locker_sum is never read */
int dead_locker(int locker) {
    int locker_sum = 0;
    locker_sum = locker * 28;
    return locker_sum;
}

/* KF-DED-28: The first value of beacon_sum is never read */
int dead_beacon(int beacon) {
    int beacon_sum = 0;
    beacon_sum = beacon * 29;
    return beacon_sum;
}

/* KF-DED-29: The first value of tractor_sum is never read */
int dead_tractor(int tractor) {
    int tractor_sum = 0;
    tractor_sum = tractor * 30;
    return tractor_sum;
}

/* KF-DED-30: The first value of harbour_sum is never read */
int dead_harbour(int harbour) {
    int harbour_sum = 0;
    harbour_sum = harbour * 31;
    return harbour_sum;
}

int run_dead_data() {
    return dead_invoice(1) + dead_order(1) + dead_sensor(1) + dead_battery(1) + dead_motor(1) +
           dead_valve(1) + dead_parcel(1) + dead_ticket(1) + dead_route(1) + dead_meter(1) +
           dead_boiler(1) + dead_camera(1) + dead_printer(1) + dead_scanner(1) + dead_antenna(1) +
           dead_payroll(1) + dead_voucher(1) + dead_booking(1) + dead_shelf(1) + dead_crane(1) +
           dead_pump(1) + dead_turbine(1) + dead_freezer(1) + dead_elevator(1) + dead_conveyor(1) +
           dead_barrier(1) + dead_locker(1) + dead_beacon(1) + dead_tractor(1) + dead_harbour(1);
}

} // namespace kf
