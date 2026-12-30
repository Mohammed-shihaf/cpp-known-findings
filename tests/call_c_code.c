/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Runs every C function once.
 */
#include "call_c_code.h"
#include "kf/clean.h"
#include "kf/misra_rules.h"

#include <stddef.h>

/* KF-MIS-30: Function is visible outside this file, but no other C file uses it (rule 8.7). */
int kf_call_c_code(void) {
    const int one = 1;
    const int same_length = (kf_c_include("ab cd") == kf_c_include("ef gh")) ? 1 : 0;
    const int same_letter = (kf_c_first("a") == kf_c_first("ab")) ? 1 : 0;
    return same_length + same_letter + kf_c_format(1) + kf_c_complexity(1) + kf_c_in_bounds() +
           kf_c_checked_pointer(&one) + kf_c_used_store(2) + kf_c_unique(4) + kf_c_misra(1) +
           kf_c_misra(2) + kf_c_misra(3) + kf_c_size(1) + kf_c_small_frame(2) +
           kf_c_checked_pointer(NULL) + kf_invoice_macro(1) + kf_order_macro(1) +
           kf_sensor_macro(1) + kf_battery_return(1) + kf_motor_return(1) + kf_valve_return(1) +
           kf_parcel_condition(1) + kf_ticket_condition(1) + kf_route_condition(1) +
           kf_meter_sign(1) + kf_boiler_sign(1) + kf_camera_sign(1) + kf_printer_ignored(1) +
           kf_scanner_ignored(1) + kf_antenna_ignored(1) + kf_payroll_goto(1) + kf_voucher_goto(1) +
           kf_booking_goto(1) + kf_shelf_braces(1) + kf_crane_braces(1) + kf_pump_braces(1) +
           kf_turbine_pointer(1) + kf_freezer_pointer(1) + kf_elevator_pointer(1) +
           kf_conveyor_order(1) + kf_barrier_order(1) + kf_locker_order(1) + kf_beacon_octal(1) +
           kf_tractor_octal(1) + kf_battery_return(3) + kf_motor_return(4) + kf_valve_return(5) +
           kf_parcel_condition(0) + kf_ticket_condition(0) + kf_route_condition(0) +
           kf_payroll_goto(5) + kf_voucher_goto(6) + kf_booking_goto(7) + kf_shelf_braces(2) +
           kf_crane_braces(3) + kf_pump_braces(4);
}
