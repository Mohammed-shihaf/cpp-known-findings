/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Functions with planted MISRA violations.
 */
#ifndef KF_MISRA_RULES_H
#define KF_MISRA_RULES_H

int kf_invoice_macro(int value);
int kf_order_macro(int value);
int kf_sensor_macro(int value);
int kf_battery_return(int value);
int kf_motor_return(int value);
int kf_valve_return(int value);
int kf_parcel_condition(int value);
int kf_ticket_condition(int value);
int kf_route_condition(int value);
int kf_meter_sign(int value);
int kf_boiler_sign(int value);
int kf_camera_sign(int value);
int kf_printer_ignored(int value);
int kf_scanner_ignored(int value);
int kf_antenna_ignored(int value);
int kf_payroll_goto(int value);
int kf_voucher_goto(int value);
int kf_booking_goto(int value);
int kf_shelf_braces(int value);
int kf_crane_braces(int value);
int kf_pump_braces(int value);
int kf_turbine_pointer(int value);
int kf_freezer_pointer(int value);
int kf_elevator_pointer(int value);
int kf_conveyor_order(int value);
int kf_barrier_order(int value);
int kf_locker_order(int value);
int kf_beacon_octal(int value);
int kf_tractor_octal(int value);

#endif
