/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the function name breaks the rule lower_case (.clang-tidy).
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-NAM-01: the function name breaks the rule lower_case (.clang-tidy) */
int GetInvoice_VALUE(int invoice) {
    return invoice + 1;
}

/* KF-NAM-02: the function name breaks the rule lower_case (.clang-tidy) */
int GetOrder_VALUE(int order) {
    return order + 2;
}

/* KF-NAM-03: the function name breaks the rule lower_case (.clang-tidy) */
int GetSensor_VALUE(int sensor) {
    return sensor + 3;
}

/* KF-NAM-04: the function name breaks the rule lower_case (.clang-tidy) */
int GetBattery_VALUE(int battery) {
    return battery + 4;
}

/* KF-NAM-05: the function name breaks the rule lower_case (.clang-tidy) */
int GetMotor_VALUE(int motor) {
    return motor + 5;
}

/* KF-NAM-06: the function name breaks the rule lower_case (.clang-tidy) */
int GetValve_VALUE(int valve) {
    return valve + 6;
}

/* KF-NAM-07: the function name breaks the rule lower_case (.clang-tidy) */
int GetParcel_VALUE(int parcel) {
    return parcel + 7;
}

/* KF-NAM-08: the function name breaks the rule lower_case (.clang-tidy) */
int GetTicket_VALUE(int ticket) {
    return ticket + 8;
}

/* KF-NAM-09: the function name breaks the rule lower_case (.clang-tidy) */
int GetRoute_VALUE(int route) {
    return route + 9;
}

/* KF-NAM-10: the function name breaks the rule lower_case (.clang-tidy) */
int GetMeter_VALUE(int meter) {
    return meter + 10;
}

/* KF-NAM-11: the function name breaks the rule lower_case (.clang-tidy) */
int GetBoiler_VALUE(int boiler) {
    return boiler + 11;
}

/* KF-NAM-12: the function name breaks the rule lower_case (.clang-tidy) */
int GetCamera_VALUE(int camera) {
    return camera + 12;
}

/* KF-NAM-13: the function name breaks the rule lower_case (.clang-tidy) */
int GetPrinter_VALUE(int printer) {
    return printer + 13;
}

/* KF-NAM-14: the function name breaks the rule lower_case (.clang-tidy) */
int GetScanner_VALUE(int scanner) {
    return scanner + 14;
}

/* KF-NAM-15: the function name breaks the rule lower_case (.clang-tidy) */
int GetAntenna_VALUE(int antenna) {
    return antenna + 15;
}

int all_names(int value) {
    int total = 0;
    total += GetInvoice_VALUE(value);
    total += GetOrder_VALUE(value);
    total += GetSensor_VALUE(value);
    total += GetBattery_VALUE(value);
    total += GetMotor_VALUE(value);
    total += GetValve_VALUE(value);
    total += GetParcel_VALUE(value);
    total += GetTicket_VALUE(value);
    total += GetRoute_VALUE(value);
    total += GetMeter_VALUE(value);
    total += GetBoiler_VALUE(value);
    total += GetCamera_VALUE(value);
    total += GetPrinter_VALUE(value);
    total += GetScanner_VALUE(value);
    total += GetAntenna_VALUE(value);
    return total;
}

} // namespace kf::more
