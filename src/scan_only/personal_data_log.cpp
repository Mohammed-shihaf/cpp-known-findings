/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 log statements that write a personal data field.
 */
#include <iostream>

namespace kf {

struct Person {
    const char *email;
    const char *password;
    const char *ssn;
    const char *date_of_birth;
    const char *student_id;
    const char *tax_id;
};

void log_info(const char *event, const char *value);
void log_error(const char *event, const char *value);
void log_debug(const char *event, const char *value);

/* KF-LOG-01: Field "email" written to the log */
void signup_invoice(const Person &person) {
    log_info("signup invoice", person.email);
}

/* KF-LOG-02: Field "password" written to the log */
void signup_order(const Person &person) {
    log_info("signup order", person.password);
}

/* KF-LOG-03: Field "ssn" written to the log */
void signup_sensor(const Person &person) {
    log_info("signup sensor", person.ssn);
}

/* KF-LOG-04: Field "date_of_birth" written to the log */
void signup_battery(const Person &person) {
    log_info("signup battery", person.date_of_birth);
}

/* KF-LOG-05: Field "student_id" written to the log */
void signup_motor(const Person &person) {
    log_info("signup motor", person.student_id);
}

/* KF-LOG-06: Field "tax_id" written to the log */
void signup_valve(const Person &person) {
    log_info("signup valve", person.tax_id);
}

/* KF-LOG-07: Field "email" written to the log */
void login_parcel(const Person &person) {
    std::cout << person.email;
}

/* KF-LOG-08: Field "password" written to the log */
void login_ticket(const Person &person) {
    std::cout << person.password;
}

/* KF-LOG-09: Field "ssn" written to the log */
void login_route(const Person &person) {
    std::cout << person.ssn;
}

/* KF-LOG-10: Field "date_of_birth" written to the log */
void login_meter(const Person &person) {
    std::cout << person.date_of_birth;
}

/* KF-LOG-11: Field "student_id" written to the log */
void login_boiler(const Person &person) {
    std::cout << person.student_id;
}

/* KF-LOG-12: Field "tax_id" written to the log */
void login_camera(const Person &person) {
    std::cout << person.tax_id;
}

/* KF-LOG-13: Field "email" written to the log */
void export_printer(const Person &person) {
    log_error("export printer", person.email);
}

/* KF-LOG-14: Field "password" written to the log */
void export_scanner(const Person &person) {
    log_error("export scanner", person.password);
}

/* KF-LOG-15: Field "ssn" written to the log */
void export_antenna(const Person &person) {
    log_error("export antenna", person.ssn);
}

/* KF-LOG-16: Field "date_of_birth" written to the log */
void export_payroll(const Person &person) {
    log_error("export payroll", person.date_of_birth);
}

/* KF-LOG-17: Field "student_id" written to the log */
void export_voucher(const Person &person) {
    log_error("export voucher", person.student_id);
}

/* KF-LOG-18: Field "tax_id" written to the log */
void export_booking(const Person &person) {
    log_error("export booking", person.tax_id);
}

/* KF-LOG-19: Field "email" written to the log */
void import_shelf(const Person &person) {
    std::cerr << person.email;
}

/* KF-LOG-20: Field "password" written to the log */
void import_crane(const Person &person) {
    std::cerr << person.password;
}

/* KF-LOG-21: Field "ssn" written to the log */
void import_pump(const Person &person) {
    std::cerr << person.ssn;
}

/* KF-LOG-22: Field "date_of_birth" written to the log */
void import_turbine(const Person &person) {
    std::cerr << person.date_of_birth;
}

/* KF-LOG-23: Field "student_id" written to the log */
void import_freezer(const Person &person) {
    std::cerr << person.student_id;
}

/* KF-LOG-24: Field "tax_id" written to the log */
void import_elevator(const Person &person) {
    std::cerr << person.tax_id;
}

/* KF-LOG-25: Field "email" written to the log */
void refund_conveyor(const Person &person) {
    log_debug("refund conveyor", person.email);
}

/* KF-LOG-26: Field "password" written to the log */
void refund_barrier(const Person &person) {
    log_debug("refund barrier", person.password);
}

/* KF-LOG-27: Field "ssn" written to the log */
void refund_locker(const Person &person) {
    log_debug("refund locker", person.ssn);
}

/* KF-LOG-28: Field "date_of_birth" written to the log */
void refund_beacon(const Person &person) {
    log_debug("refund beacon", person.date_of_birth);
}

/* KF-LOG-29: Field "student_id" written to the log */
void refund_tractor(const Person &person) {
    log_debug("refund tractor", person.student_id);
}

/* KF-LOG-30: Field "tax_id" written to the log */
void refund_harbour(const Person &person) {
    log_debug("refund harbour", person.tax_id);
}

} // namespace kf
