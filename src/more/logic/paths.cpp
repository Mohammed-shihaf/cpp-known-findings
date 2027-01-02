/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x 2 of the 4 paths are never tested.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-PTH-01: 2 of the 4 paths are never tested */
int path_invoice(int value) {
    int invoice = 1;
    if (value > 1) {
        invoice += 2;
    }
    if (value % 2 == 1) {
        invoice *= 3;
    }
    return invoice;
}

/* KF-PTH-02: 2 of the 4 paths are never tested */
int path_order(int value) {
    int order = 2;
    if (value > 2) {
        order += 2;
    }
    if (value % 2 == 1) {
        order *= 3;
    }
    return order;
}

/* KF-PTH-03: 2 of the 4 paths are never tested */
int path_sensor(int value) {
    int sensor = 3;
    if (value > 3) {
        sensor += 2;
    }
    if (value % 2 == 1) {
        sensor *= 3;
    }
    return sensor;
}

/* KF-PTH-04: 2 of the 4 paths are never tested */
int path_battery(int value) {
    int battery = 4;
    if (value > 4) {
        battery += 2;
    }
    if (value % 2 == 1) {
        battery *= 3;
    }
    return battery;
}

/* KF-PTH-05: 2 of the 4 paths are never tested */
int path_motor(int value) {
    int motor = 5;
    if (value > 5) {
        motor += 2;
    }
    if (value % 2 == 1) {
        motor *= 3;
    }
    return motor;
}

/* KF-PTH-06: 2 of the 4 paths are never tested */
int path_valve(int value) {
    int valve = 6;
    if (value > 6) {
        valve += 2;
    }
    if (value % 2 == 1) {
        valve *= 3;
    }
    return valve;
}

/* KF-PTH-07: 2 of the 4 paths are never tested */
int path_parcel(int value) {
    int parcel = 7;
    if (value > 7) {
        parcel += 2;
    }
    if (value % 2 == 1) {
        parcel *= 3;
    }
    return parcel;
}

/* KF-PTH-08: 2 of the 4 paths are never tested */
int path_ticket(int value) {
    int ticket = 8;
    if (value > 8) {
        ticket += 2;
    }
    if (value % 2 == 1) {
        ticket *= 3;
    }
    return ticket;
}

/* KF-PTH-09: 2 of the 4 paths are never tested */
int path_route(int value) {
    int route = 9;
    if (value > 9) {
        route += 2;
    }
    if (value % 2 == 1) {
        route *= 3;
    }
    return route;
}

/* KF-PTH-10: 2 of the 4 paths are never tested */
int path_meter(int value) {
    int meter = 10;
    if (value > 10) {
        meter += 2;
    }
    if (value % 2 == 1) {
        meter *= 3;
    }
    return meter;
}

/* KF-PTH-11: 2 of the 4 paths are never tested */
int path_boiler(int value) {
    int boiler = 11;
    if (value > 11) {
        boiler += 2;
    }
    if (value % 2 == 1) {
        boiler *= 3;
    }
    return boiler;
}

/* KF-PTH-12: 2 of the 4 paths are never tested */
int path_camera(int value) {
    int camera = 12;
    if (value > 12) {
        camera += 2;
    }
    if (value % 2 == 1) {
        camera *= 3;
    }
    return camera;
}

/* KF-PTH-13: 2 of the 4 paths are never tested */
int path_printer(int value) {
    int printer = 13;
    if (value > 13) {
        printer += 2;
    }
    if (value % 2 == 1) {
        printer *= 3;
    }
    return printer;
}

/* KF-PTH-14: 2 of the 4 paths are never tested */
int path_scanner(int value) {
    int scanner = 14;
    if (value > 14) {
        scanner += 2;
    }
    if (value % 2 == 1) {
        scanner *= 3;
    }
    return scanner;
}

/* KF-PTH-15: 2 of the 4 paths are never tested */
int path_antenna(int value) {
    int antenna = 15;
    if (value > 15) {
        antenna += 2;
    }
    if (value % 2 == 1) {
        antenna *= 3;
    }
    return antenna;
}

} // namespace kf::more
