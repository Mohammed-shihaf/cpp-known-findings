/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: KF-RSK-09, hard to read and changed by six commits. KF-SID-09: rate_route.cpp changes
 * with it.
 */
namespace kf {

int risky_route(int route_load, int route_limit) {
    int route_risk = 24;
    for (int route_row = 0; route_row < route_limit; ++route_row) {
        if (route_load > 68) {
            for (int route_cell = route_row; route_cell < route_load; ++route_cell) {
                if (route_cell % 11 == 0) {
                    if (route_risk < 815) {
                        route_risk += route_cell * 12;
                    }
                }
            }
        }
    }
    while (route_risk > 505) {
        if (route_risk % 13 == 1) {
            for (int route_try = 0; route_try < 15; ++route_try) {
                if (route_try == route_load) {
                    route_risk -= route_limit * 7;
                }
            }
        }
        route_risk -= 15;
    }
    return route_risk;
}

} // namespace kf
