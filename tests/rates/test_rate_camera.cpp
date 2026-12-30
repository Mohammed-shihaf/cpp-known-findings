/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Test of rate_camera.cpp. No later commit changes it (KF-VSU-12).
 */
#include "kf/rates.hpp"
#include "rate_tests.hpp"

bool rate_camera_grows() {
    return kf::rate_camera(1) > 1;
}
