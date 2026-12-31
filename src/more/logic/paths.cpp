/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x 2 of the 4 paths are never tested.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-PTH-01: 2 of the 4 paths are never tested */
int path_invoice(int left, int right) {
    int invoice = 1;
    if (left > 1) {
        invoice += 2;
    }
    if (right > 4) {
        invoice *= 3;
    }
    return invoice;
}

/* KF-PTH-02: 2 of the 4 paths are never tested */
int path_order(int left, int right) {
    int order = 2;
    if (left > 2) {
        order += 2;
    }
    if (right > 5) {
        order *= 3;
    }
    return order;
}

/* KF-PTH-03: 2 of the 4 paths are never tested */
int path_sensor(int left, int right) {
    int sensor = 3;
    if (left > 3) {
        sensor += 2;
    }
    if (right > 6) {
        sensor *= 3;
    }
    return sensor;
}

/* KF-PTH-04: 2 of the 4 paths are never tested */
int path_battery(int left, int right) {
    int battery = 4;
    if (left > 4) {
        battery += 2;
    }
    if (right > 7) {
        battery *= 3;
    }
    return battery;
}

/* KF-PTH-05: 2 of the 4 paths are never tested */
int path_motor(int left, int right) {
    int motor = 5;
    if (left > 5) {
        motor += 2;
    }
    if (right > 8) {
        motor *= 3;
    }
    return motor;
}

/* KF-PTH-06: 2 of the 4 paths are never tested */
int path_valve(int left, int right) {
    int valve = 6;
    if (left > 6) {
        valve += 2;
    }
    if (right > 9) {
        valve *= 3;
    }
    return valve;
}

/* KF-PTH-07: 2 of the 4 paths are never tested */
int path_parcel(int left, int right) {
    int parcel = 7;
    if (left > 7) {
        parcel += 2;
    }
    if (right > 10) {
        parcel *= 3;
    }
    return parcel;
}

/* KF-PTH-08: 2 of the 4 paths are never tested */
int path_ticket(int left, int right) {
    int ticket = 8;
    if (left > 8) {
        ticket += 2;
    }
    if (right > 11) {
        ticket *= 3;
    }
    return ticket;
}

/* KF-PTH-09: 2 of the 4 paths are never tested */
int path_route(int left, int right) {
    int route = 9;
    if (left > 9) {
        route += 2;
    }
    if (right > 12) {
        route *= 3;
    }
    return route;
}

/* KF-PTH-10: 2 of the 4 paths are never tested */
int path_meter(int left, int right) {
    int meter = 10;
    if (left > 10) {
        meter += 2;
    }
    if (right > 13) {
        meter *= 3;
    }
    return meter;
}

/* KF-PTH-11: 2 of the 4 paths are never tested */
int path_boiler(int left, int right) {
    int boiler = 11;
    if (left > 11) {
        boiler += 2;
    }
    if (right > 14) {
        boiler *= 3;
    }
    return boiler;
}

/* KF-PTH-12: 2 of the 4 paths are never tested */
int path_camera(int left, int right) {
    int camera = 12;
    if (left > 12) {
        camera += 2;
    }
    if (right > 15) {
        camera *= 3;
    }
    return camera;
}

/* KF-PTH-13: 2 of the 4 paths are never tested */
int path_printer(int left, int right) {
    int printer = 13;
    if (left > 13) {
        printer += 2;
    }
    if (right > 16) {
        printer *= 3;
    }
    return printer;
}

/* KF-PTH-14: 2 of the 4 paths are never tested */
int path_scanner(int left, int right) {
    int scanner = 14;
    if (left > 14) {
        scanner += 2;
    }
    if (right > 17) {
        scanner *= 3;
    }
    return scanner;
}

/* KF-PTH-15: 2 of the 4 paths are never tested */
int path_antenna(int left, int right) {
    int antenna = 15;
    if (left > 15) {
        antenna += 2;
    }
    if (right > 18) {
        antenna *= 3;
    }
    return antenna;
}

} // namespace kf::more
