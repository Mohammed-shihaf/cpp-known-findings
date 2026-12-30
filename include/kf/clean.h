/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Functions without findings.
 */
#ifndef KF_CLEAN_H
#define KF_CLEAN_H

#ifdef __cplusplus
extern "C" {
#endif

int kf_c_format(int value);
int kf_c_complexity(int kind);
int kf_c_in_bounds(void);
int kf_c_checked_pointer(const int *value);
int kf_c_used_store(int value);
int kf_c_unique(int value);
char kf_c_first(const char *source);
unsigned long kf_c_include(const char *text);
int kf_c_misra(int value);
int kf_c_size(int index);
int kf_c_small_frame(int seed);

#ifdef __cplusplus
}
#endif

#endif
