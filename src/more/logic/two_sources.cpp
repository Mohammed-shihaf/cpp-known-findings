/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the value has two sources and only one is tested.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-AMB-01: the value has two sources and only one is tested */
int rate_invoice(bool fast) {
    int invoice = 1;
    if (fast) {
        invoice = 21;
    }
    return invoice * 2;
}

/* KF-AMB-02: the value has two sources and only one is tested */
int rate_order(bool fast) {
    int order = 2;
    if (fast) {
        order = 22;
    }
    return order * 2;
}

/* KF-AMB-03: the value has two sources and only one is tested */
int rate_sensor(bool fast) {
    int sensor = 3;
    if (fast) {
        sensor = 23;
    }
    return sensor * 2;
}

/* KF-AMB-04: the value has two sources and only one is tested */
int rate_battery(bool fast) {
    int battery = 4;
    if (fast) {
        battery = 24;
    }
    return battery * 2;
}

/* KF-AMB-05: the value has two sources and only one is tested */
int rate_motor(bool fast) {
    int motor = 5;
    if (fast) {
        motor = 25;
    }
    return motor * 2;
}

/* KF-AMB-06: the value has two sources and only one is tested */
int rate_valve(bool fast) {
    int valve = 6;
    if (fast) {
        valve = 26;
    }
    return valve * 2;
}

/* KF-AMB-07: the value has two sources and only one is tested */
int rate_parcel(bool fast) {
    int parcel = 7;
    if (fast) {
        parcel = 27;
    }
    return parcel * 2;
}

/* KF-AMB-08: the value has two sources and only one is tested */
int rate_ticket(bool fast) {
    int ticket = 8;
    if (fast) {
        ticket = 28;
    }
    return ticket * 2;
}

/* KF-AMB-09: the value has two sources and only one is tested */
int rate_route(bool fast) {
    int route = 9;
    if (fast) {
        route = 29;
    }
    return route * 2;
}

/* KF-AMB-10: the value has two sources and only one is tested */
int rate_meter(bool fast) {
    int meter = 10;
    if (fast) {
        meter = 30;
    }
    return meter * 2;
}

/* KF-AMB-11: the value has two sources and only one is tested */
int rate_boiler(bool fast) {
    int boiler = 11;
    if (fast) {
        boiler = 31;
    }
    return boiler * 2;
}

/* KF-AMB-12: the value has two sources and only one is tested */
int rate_camera(bool fast) {
    int camera = 12;
    if (fast) {
        camera = 32;
    }
    return camera * 2;
}

/* KF-AMB-13: the value has two sources and only one is tested */
int rate_printer(bool fast) {
    int printer = 13;
    if (fast) {
        printer = 33;
    }
    return printer * 2;
}

/* KF-AMB-14: the value has two sources and only one is tested */
int rate_scanner(bool fast) {
    int scanner = 14;
    if (fast) {
        scanner = 34;
    }
    return scanner * 2;
}

/* KF-AMB-15: the value has two sources and only one is tested */
int rate_antenna(bool fast) {
    int antenna = 15;
    if (fast) {
        antenna = 35;
    }
    return antenna * 2;
}

} // namespace kf::more
