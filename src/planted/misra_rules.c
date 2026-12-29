/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 29 of the 30 MISRA C:2012 violations. The last one is in tests/call_c_code.c.
 */
#include "kf/misra_rules.h"
#include "kf/clean.h"

/* KF-MIS-01: Macro is defined but not used (rule 2.5). */
int kf_invoice_macro(int value) {
#define KF_INVOICE_LIMIT 10
    return value + 1;
}

/* KF-MIS-02: Macro is defined but not used (rule 2.5). */
int kf_order_macro(int value) {
#define KF_ORDER_LIMIT 11
    return value + 2;
}

/* KF-MIS-03: Macro is defined but not used (rule 2.5). */
int kf_sensor_macro(int value) {
#define KF_SENSOR_LIMIT 12
    return value + 3;
}

/* KF-MIS-04: More than one return statement (rule 15.5). */
int kf_battery_return(int value) {
    if (value == 3) {
        return 50;
    }
    return value;
}

/* KF-MIS-05: More than one return statement (rule 15.5). */
int kf_motor_return(int value) {
    if (value == 4) {
        return 51;
    }
    return value;
}

/* KF-MIS-06: More than one return statement (rule 15.5). */
int kf_valve_return(int value) {
    if (value == 5) {
        return 52;
    }
    return value;
}

/* KF-MIS-07: Condition is a number, not true or false (rule 14.4). */
int kf_parcel_condition(int value) {
    int result[1] = {3};
    if (value) {
        result[0] = 8;
    }
    return result[0];
}

/* KF-MIS-08: Condition is a number, not true or false (rule 14.4). */
int kf_ticket_condition(int value) {
    int result[1] = {4};
    if (value) {
        result[0] = 9;
    }
    return result[0];
}

/* KF-MIS-09: Condition is a number, not true or false (rule 14.4). */
int kf_route_condition(int value) {
    int result[1] = {5};
    if (value) {
        result[0] = 10;
    }
    return result[0];
}

/* KF-MIS-10: Signed and unsigned values are mixed (rule 10.4). */
int kf_meter_sign(int value) {
    const unsigned int step = 2U;
    return (int)(value + step);
}

/* KF-MIS-11: Signed and unsigned values are mixed (rule 10.4). */
int kf_boiler_sign(int value) {
    const unsigned int step = 3U;
    return (int)(value + step);
}

/* KF-MIS-12: Signed and unsigned values are mixed (rule 10.4). */
int kf_camera_sign(int value) {
    const unsigned int step = 4U;
    return (int)(value + step);
}

/* KF-MIS-13: Return value of a function is ignored (rule 17.7). */
int kf_printer_ignored(int value) {
    kf_c_size(value);
    return value + 30;
}

/* KF-MIS-14: Return value of a function is ignored (rule 17.7). */
int kf_scanner_ignored(int value) {
    kf_c_size(value);
    return value + 31;
}

/* KF-MIS-15: Return value of a function is ignored (rule 17.7). */
int kf_antenna_ignored(int value) {
    kf_c_size(value);
    return value + 32;
}

/* KF-MIS-16: goto statement (rule 15.1). */
int kf_payroll_goto(int value) {
    int result[1] = {1};
    if (value == 5) {
        goto payroll_done;
    }
    result[0] = 12;
payroll_done:
    return result[0];
}

/* KF-MIS-17: goto statement (rule 15.1). */
int kf_voucher_goto(int value) {
    int result[1] = {2};
    if (value == 6) {
        goto voucher_done;
    }
    result[0] = 13;
voucher_done:
    return result[0];
}

/* KF-MIS-18: goto statement (rule 15.1). */
int kf_booking_goto(int value) {
    int result[1] = {3};
    if (value == 7) {
        goto booking_done;
    }
    result[0] = 14;
booking_done:
    return result[0];
}

/* KF-MIS-19: if body without braces (rule 15.6). */
int kf_shelf_braces(int value) {
    int result[1] = {4};
    if (value == 2)
        result[0] = 30;
    return result[0];
}

/* KF-MIS-20: if body without braces (rule 15.6). */
int kf_crane_braces(int value) {
    int result[1] = {5};
    if (value == 3)
        result[0] = 31;
    return result[0];
}

/* KF-MIS-21: if body without braces (rule 15.6). */
int kf_pump_braces(int value) {
    int result[1] = {6};
    if (value == 4)
        result[0] = 32;
    return result[0];
}

/* KF-MIS-22: Pointer is moved with + (rule 18.4). */
int kf_turbine_pointer(int value) {
    const int table[4] = {0, 1, 2, 3};
    const int *entry = table;
    return value + *(entry + 1);
}

/* KF-MIS-23: Pointer is moved with + (rule 18.4). */
int kf_freezer_pointer(int value) {
    const int table[4] = {1, 1, 2, 3};
    const int *entry = table;
    return value + *(entry + 2);
}

/* KF-MIS-24: Pointer is moved with + (rule 18.4). */
int kf_elevator_pointer(int value) {
    const int table[4] = {2, 1, 2, 3};
    const int *entry = table;
    return value + *(entry + 3);
}

/* KF-MIS-25: Operator order is not made clear (rule 12.1). */
int kf_conveyor_order(int value) {
    return value + value * 3;
}

/* KF-MIS-26: Operator order is not made clear (rule 12.1). */
int kf_barrier_order(int value) {
    return value + value * 4;
}

/* KF-MIS-27: Operator order is not made clear (rule 12.1). */
int kf_locker_order(int value) {
    return value + value * 5;
}

/* KF-MIS-28: Octal constant (rule 7.1). */
int kf_beacon_octal(int value) {
    return value + 010;
}

/* KF-MIS-29: Octal constant (rule 7.1). */
int kf_tractor_octal(int value) {
    return value + 017;
}
