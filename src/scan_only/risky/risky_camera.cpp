/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-12, hard to read and changed by six commits. KF-SID-12: rate_camera.cpp changes
 * with it.
 */
namespace kf {

int risky_camera(int camera_load, int camera_limit) {
    int camera_risk = 24;
    for (int camera_row = 0; camera_row < camera_limit; ++camera_row) {
        if (camera_load > 88) {
            for (int camera_cell = camera_row; camera_cell < camera_load; ++camera_cell) {
                if (camera_cell % 14 == 0) {
                    if (camera_risk < 1084) {
                        camera_risk += camera_cell * 15;
                    }
                }
            }
        }
    }
    while (camera_risk > 644) {
        if (camera_risk % 16 == 1) {
            for (int camera_try = 0; camera_try < 18; ++camera_try) {
                if (camera_try == camera_load) {
                    camera_risk -= camera_limit * 6;
                }
            }
        }
        camera_risk -= 17;
    }
    return camera_risk;
}

} // namespace kf
