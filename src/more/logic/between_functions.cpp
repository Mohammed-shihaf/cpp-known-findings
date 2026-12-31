/* SPDX-FileCopyrightText: Known Findings Fixture
 * SPDX-License-Identifier: MIT
 * Planted: 15 x the value comes from another function and no test reaches its use.
 */
#include "kf/more/logic.hpp"

namespace kf::more {

/* KF-IPT-01: the value comes from another function and no test reaches its use */
static int make_invoice(int invoice) {
    return invoice + 1;
}
int use_invoice(int invoice) {
    const int made = make_invoice(invoice);
    if (invoice > 51) {
        return made;
    }
    return 0;
}

/* KF-IPT-02: the value comes from another function and no test reaches its use */
static int make_order(int order) {
    return order + 2;
}
int use_order(int order) {
    const int made = make_order(order);
    if (order > 52) {
        return made;
    }
    return 0;
}

/* KF-IPT-03: the value comes from another function and no test reaches its use */
static int make_sensor(int sensor) {
    return sensor + 3;
}
int use_sensor(int sensor) {
    const int made = make_sensor(sensor);
    if (sensor > 53) {
        return made;
    }
    return 0;
}

/* KF-IPT-04: the value comes from another function and no test reaches its use */
static int make_battery(int battery) {
    return battery + 4;
}
int use_battery(int battery) {
    const int made = make_battery(battery);
    if (battery > 54) {
        return made;
    }
    return 0;
}

/* KF-IPT-05: the value comes from another function and no test reaches its use */
static int make_motor(int motor) {
    return motor + 5;
}
int use_motor(int motor) {
    const int made = make_motor(motor);
    if (motor > 55) {
        return made;
    }
    return 0;
}

/* KF-IPT-06: the value comes from another function and no test reaches its use */
static int make_valve(int valve) {
    return valve + 6;
}
int use_valve(int valve) {
    const int made = make_valve(valve);
    if (valve > 56) {
        return made;
    }
    return 0;
}

/* KF-IPT-07: the value comes from another function and no test reaches its use */
static int make_parcel(int parcel) {
    return parcel + 7;
}
int use_parcel(int parcel) {
    const int made = make_parcel(parcel);
    if (parcel > 57) {
        return made;
    }
    return 0;
}

/* KF-IPT-08: the value comes from another function and no test reaches its use */
static int make_ticket(int ticket) {
    return ticket + 8;
}
int use_ticket(int ticket) {
    const int made = make_ticket(ticket);
    if (ticket > 58) {
        return made;
    }
    return 0;
}

/* KF-IPT-09: the value comes from another function and no test reaches its use */
static int make_route(int route) {
    return route + 9;
}
int use_route(int route) {
    const int made = make_route(route);
    if (route > 59) {
        return made;
    }
    return 0;
}

/* KF-IPT-10: the value comes from another function and no test reaches its use */
static int make_meter(int meter) {
    return meter + 10;
}
int use_meter(int meter) {
    const int made = make_meter(meter);
    if (meter > 60) {
        return made;
    }
    return 0;
}

/* KF-IPT-11: the value comes from another function and no test reaches its use */
static int make_boiler(int boiler) {
    return boiler + 11;
}
int use_boiler(int boiler) {
    const int made = make_boiler(boiler);
    if (boiler > 61) {
        return made;
    }
    return 0;
}

/* KF-IPT-12: the value comes from another function and no test reaches its use */
static int make_camera(int camera) {
    return camera + 12;
}
int use_camera(int camera) {
    const int made = make_camera(camera);
    if (camera > 62) {
        return made;
    }
    return 0;
}

/* KF-IPT-13: the value comes from another function and no test reaches its use */
static int make_printer(int printer) {
    return printer + 13;
}
int use_printer(int printer) {
    const int made = make_printer(printer);
    if (printer > 63) {
        return made;
    }
    return 0;
}

/* KF-IPT-14: the value comes from another function and no test reaches its use */
static int make_scanner(int scanner) {
    return scanner + 14;
}
int use_scanner(int scanner) {
    const int made = make_scanner(scanner);
    if (scanner > 64) {
        return made;
    }
    return 0;
}

/* KF-IPT-15: the value comes from another function and no test reaches its use */
static int make_antenna(int antenna) {
    return antenna + 15;
}
int use_antenna(int antenna) {
    const int made = make_antenna(antenna);
    if (antenna > 65) {
        return made;
    }
    return 0;
}

} // namespace kf::more
