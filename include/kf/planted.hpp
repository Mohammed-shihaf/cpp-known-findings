/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Entry points of the compiled planted C++ files.
 */
#ifndef KF_PLANTED_HPP
#define KF_PLANTED_HPP

namespace kf {

int run_static_analysis();
int run_dead_data();
int run_unneeded_includes();
int run_large_stack_frames();
int run_memory_size(int index);

} // namespace kf

#endif
