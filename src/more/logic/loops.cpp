/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the loop is tested with 2 passes only, never with 0 or 1.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-LOP-01: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_invoice(int passes) {
    int invoice = 0;
    for (int step = 0; step < passes; ++step) {
        invoice += step + 1;
    }
    return invoice;
}

/* KF-LOP-02: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_order(int passes) {
    int order = 0;
    for (int step = 0; step < passes; ++step) {
        order += step + 2;
    }
    return order;
}

/* KF-LOP-03: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_sensor(int passes) {
    int sensor = 0;
    for (int step = 0; step < passes; ++step) {
        sensor += step + 3;
    }
    return sensor;
}

/* KF-LOP-04: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_battery(int passes) {
    int battery = 0;
    for (int step = 0; step < passes; ++step) {
        battery += step + 4;
    }
    return battery;
}

/* KF-LOP-05: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_motor(int passes) {
    int motor = 0;
    for (int step = 0; step < passes; ++step) {
        motor += step + 5;
    }
    return motor;
}

/* KF-LOP-06: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_valve(int passes) {
    int valve = 0;
    for (int step = 0; step < passes; ++step) {
        valve += step + 6;
    }
    return valve;
}

/* KF-LOP-07: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_parcel(int passes) {
    int parcel = 0;
    for (int step = 0; step < passes; ++step) {
        parcel += step + 7;
    }
    return parcel;
}

/* KF-LOP-08: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_ticket(int passes) {
    int ticket = 0;
    for (int step = 0; step < passes; ++step) {
        ticket += step + 8;
    }
    return ticket;
}

/* KF-LOP-09: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_route(int passes) {
    int route = 0;
    for (int step = 0; step < passes; ++step) {
        route += step + 9;
    }
    return route;
}

/* KF-LOP-10: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_meter(int passes) {
    int meter = 0;
    for (int step = 0; step < passes; ++step) {
        meter += step + 10;
    }
    return meter;
}

/* KF-LOP-11: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_boiler(int passes) {
    int boiler = 0;
    for (int step = 0; step < passes; ++step) {
        boiler += step + 11;
    }
    return boiler;
}

/* KF-LOP-12: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_camera(int passes) {
    int camera = 0;
    for (int step = 0; step < passes; ++step) {
        camera += step + 12;
    }
    return camera;
}

/* KF-LOP-13: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_printer(int passes) {
    int printer = 0;
    for (int step = 0; step < passes; ++step) {
        printer += step + 13;
    }
    return printer;
}

/* KF-LOP-14: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_scanner(int passes) {
    int scanner = 0;
    for (int step = 0; step < passes; ++step) {
        scanner += step + 14;
    }
    return scanner;
}

/* KF-LOP-15: the loop is tested with 2 passes only, never with 0 or 1 */
int loop_antenna(int passes) {
    int antenna = 0;
    for (int step = 0; step < passes; ++step) {
        antenna += step + 15;
    }
    return antenna;
}

} // namespace kf::more
