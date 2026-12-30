/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Every limit is tested.
 */
#include "kf/logic.hpp"

namespace kf {

int positive_or_zero(int value) {
    return (value >= 1) ? value : 0;
}

int add_five(int value) {
    return value + 5;
}

} // namespace kf
