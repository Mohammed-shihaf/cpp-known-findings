/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Measured value: 4096 bytes of zeroed RAM and 1024 bytes of initialised RAM.
 */
#include "kf/planted.hpp"

namespace kf {

static int zeroed[1024];
static int initialised[256] = {1};

int run_memory_size(int index) {
    zeroed[index & 1023] += index;
    initialised[index & 255] += index;
    return zeroed[index & 1023] + initialised[index & 255];
}

} // namespace kf
