/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-HOT-12, a performance-critical file that is newer than 30 days.
 */
namespace kf {

int fast_camera(int camera_ticks) {
    return camera_ticks * 13;
}

} // namespace kf
