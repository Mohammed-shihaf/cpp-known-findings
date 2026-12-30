/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-VSU-12, two commits changed this file but not its test. KF-SID-12: risky_camera.cpp
 * changes with it.
 */
#include "kf/rates.hpp"

namespace kf {

int rate_camera(int camera) {
    return camera + 14;
}

} // namespace kf
