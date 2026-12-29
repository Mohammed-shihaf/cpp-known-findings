/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 30 security weaknesses. Never call this code.
 */
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace kf {

/* KF-VUL-01: Unbounded copy into a caller buffer (CWE-120) */
void copy_name(char *target, const char *name) {
    strcpy(target, name);
}

/* KF-VUL-02: Unbounded copy into a caller buffer (CWE-120) */
void copy_title(char *target, const char *title) {
    strcpy(target, title);
}

/* KF-VUL-03: Unbounded copy into a caller buffer (CWE-120) */
void copy_label(char *target, const char *label) {
    strcpy(target, label);
}

/* KF-VUL-04: Unbounded append to a caller buffer (CWE-120) */
void append_suffix(char *target, const char *suffix) {
    strcat(target, suffix);
}

/* KF-VUL-05: Unbounded append to a caller buffer (CWE-120) */
void append_comment(char *target, const char *comment) {
    strcat(target, comment);
}

/* KF-VUL-06: Unbounded formatted write (CWE-120) */
void format_customer(char *target, const char *customer) {
    sprintf(target, "customer=%s", customer);
}

/* KF-VUL-07: Unbounded formatted write (CWE-120) */
void format_product(char *target, const char *product) {
    sprintf(target, "product=%s", product);
}

/* KF-VUL-08: Unbounded formatted write (CWE-120) */
void format_address(char *target, const char *address) {
    sprintf(target, "address=%s", address);
}

/* KF-VUL-09: Unbounded formatted write (CWE-120) */
void format_country(char *target, const char *country) {
    sprintf(target, "country=%s", country);
}

/* KF-VUL-10: Copy length is not checked against the target (CWE-120) */
void store_header(void *target, const void *header, std::size_t size) {
    memcpy(target, header, size);
}

/* KF-VUL-11: Copy length is not checked against the target (CWE-120) */
void store_payload(void *target, const void *payload, std::size_t size) {
    memcpy(target, payload, size);
}

/* KF-VUL-12: Copy length is not checked against the target (CWE-120) */
void store_trailer(void *target, const void *trailer, std::size_t size) {
    memcpy(target, trailer, size);
}

/* KF-VUL-13: Text length read without an end check (CWE-126) */
std::size_t length_reply(const char *reply) {
    return strlen(reply);
}

/* KF-VUL-14: Text length read without an end check (CWE-126) */
std::size_t length_request(const char *request) {
    return strlen(request);
}

/* KF-VUL-15: Text length read without an end check (CWE-126) */
std::size_t length_banner(const char *banner) {
    return strlen(banner);
}

/* KF-VUL-16: Format string comes from the caller (CWE-134) */
void print_warning(const char *warning) {
    printf(warning);
}

/* KF-VUL-17: Format string comes from the caller (CWE-134) */
void print_greeting(const char *greeting) {
    printf(greeting);
}

/* KF-VUL-18: Format string comes from the caller (CWE-134) */
void print_notice(const char *notice) {
    printf(notice);
}

/* KF-VUL-19: Fixed-size text buffer (CWE-119/CWE-120) */
char last_city[32];

/* KF-VUL-20: Fixed-size text buffer (CWE-119/CWE-120) */
char last_street[32];

/* KF-VUL-21: File opened without a check on the path (CWE-362) */
FILE *open_journal(const char *journal_path) {
    return fopen(journal_path, "r");
}

/* KF-VUL-22: File opened without a check on the path (CWE-362) */
FILE *open_ledger(const char *ledger_path) {
    return fopen(ledger_path, "r");
}

/* KF-VUL-23: File data read without a size check (CWE-120/CWE-20) */
std::size_t read_block(char *block, FILE *file) {
    return fread(block, 1, 64, file);
}

/* KF-VUL-24: Shell command built from caller text (CWE-78) */
int run_backup(const char *backup_command) {
    return system(backup_command);
}

/* KF-VUL-25: Shell command built from caller text (CWE-78) */
int run_report(const char *report_command) {
    return system(report_command);
}

/* KF-VUL-26: Shell command built from caller text (CWE-78) */
int run_restart(const char *restart_command) {
    return system(restart_command);
}

/* KF-VUL-27: Shell command built from caller text (CWE-78) */
int run_cleanup(const char *cleanup_command) {
    return system(cleanup_command);
}

/* KF-VUL-28: Predictable random number used for a security value (CWE-327) */
long new_token() {
    return random();
}

/* KF-VUL-29: Predictable random number used for a security value (CWE-327) */
long new_voucher() {
    return random();
}

/* KF-VUL-30: Predictable random number used for a security value (CWE-327) */
long new_pin() {
    return random();
}

} // namespace kf
